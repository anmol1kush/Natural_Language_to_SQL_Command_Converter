
const DB_SCHEMA = {
  Student: { cols: { name: 'VARCHAR(50)', roll: 'INT PK', cpi: 'FLOAT', age: 'INT', dept: 'VARCHAR(30)', email: 'VARCHAR(100)' } },
  Course: { cols: { course_id: 'INT PK', title: 'VARCHAR(100)', credits: 'INT', dept: 'VARCHAR(30)' } },
  Enrollment: { cols: { roll: 'INT FK', course_id: 'INT FK', grade: 'VARCHAR(2)', semester: 'VARCHAR(10)' } },
  Faculty: { cols: { faculty_id: 'INT PK', name: 'VARCHAR(50)', dept: 'VARCHAR(30)', salary: 'FLOAT' } },
  Department: { cols: { dept: 'VARCHAR(30) PK', hod: 'VARCHAR(50)', building: 'VARCHAR(50)' } },
};


const COL_SYN = {
  'roll numbers': 'roll', 'roll number': 'roll', 'roll nos': 'roll', 'roll no': 'roll', 'roll': 'roll',
  'name': 'name', 'names': 'name',
  'cpi': 'cpi', 'cgpa': 'cpi', 'gpa': 'cpi', 'grade point': 'cpi',
  'age': 'age', 'ages': 'age',
  'email': 'email', 'mail': 'email',
  'branch': 'dept', 'department': 'dept', 'dept': 'dept',
  'salary': 'salary', 'pay': 'salary',
  'credits': 'credits', 'credit': 'credits',
  'title': 'title', 'course name': 'title',
  'grade': 'grade', 'marks': 'grade',
  'semester': 'semester', 'sem': 'semester',
  'hod': 'hod', 'head': 'hod',
  'building': 'building', 'block': 'building',
  'faculty id': 'faculty_id', 'course id': 'course_id',
};


const TBL_SYN = {
  'students': 'Student', 'student': 'Student',
  'courses': 'Course', 'course': 'Course', 'subjects': 'Course', 'subject': 'Course',
  'enrollments': 'Enrollment', 'enrollment': 'Enrollment', 'registrations': 'Enrollment',
  'faculty': 'Faculty', 'teachers': 'Faculty', 'teacher': 'Faculty',
  'professors': 'Faculty', 'professor': 'Faculty',
  'departments': 'Department', 'department': 'Department',
};


const OP_MAP = [
 
  ['is greater than or equal to', '>='], ['is less than or equal to', '<='],
  ['is not equal to', '!='], ['is greater than', '>'], ['is more than', '>'],
  ['is less than', '<'], ['is equal to', '='],
  ['greater than or equal to', '>='], ['less than or equal to', '<='],
  ['not equal to', '!='], ['greater than', '>'], ['more than', '>'],
  ['above', '>'], ['exceeds', '>'], ['higher than', '>'],
  ['less than', '<'], ['below', '<'], ['lower than', '<'], ['smaller than', '<'],
  ['at least', '>='], ['at most', '<='], ['no less than', '>='], ['no more than', '<='],
  ['equal to', '='], ['equals', '='], ['not equal', '!='], ['different from', '!='],
  ['is not', '!='], ['is', '='],
  ['>=', '>='], ['<=', '<='], ['!=', '!='], ['=', '='], ['<', '<'], ['>', '>'],
];


const EXAMPLES = [
  { label: 'SELECT *', q: 'Please give me all the information of the students.' },
  { label: 'SELECT specific', q: 'Please give me the roll numbers of the students.' },
  { label: 'SELECT with WHERE', q: 'Please show the name and roll number of the students whose cpi is more than 7.' },
  { label: 'Multi-condition', q: 'Show name and email of students where cpi is greater than 8 and age is less than 22.' },
  { label: 'UPDATE record', q: 'Please update the cpi of the student having roll no 201 to 9.' },
  { label: 'DELETE record', q: 'Please delete the student whose roll number is 303.' },
  { label: 'COUNT query', q: 'Please give me the count of all students.' },
  { label: 'Faculty SELECT', q: 'Show the name and salary of all faculty.' },
  { label: 'ORDER BY', q: 'Give me name and cpi of all students ordered by cpi descending.' },
  { label: 'SELECT with LIMIT', q: 'Show name and cpi of students where cpi > 7 limit 5.' },
];


let db = null;

async function initDB() {
  const SQL = await initSqlJs({
    locateFile: file => `https://cdnjs.cloudflare.com/ajax/libs/sql.js/1.10.3/${file}`
  });
  db = new SQL.Database();

  db.run(`
    CREATE TABLE Student (
      roll  INTEGER PRIMARY KEY,
      name  TEXT,
      cpi   REAL,
      age   INTEGER,
      dept  TEXT,
      email TEXT
    );
    INSERT INTO Student VALUES
      (101, 'Aarav Sharma',   8.5, 20, 'CSE', 'aarav@college.in'),
      (102, 'Priya Patel',    7.2, 21, 'ECE', 'priya@college.in'),
      (103, 'Rohan Mehta',    6.8, 22, 'ME',  'rohan@college.in'),
      (104, 'Sneha Gupta',    9.1, 20, 'CSE', 'sneha@college.in'),
      (105, 'Arjun Singh',    7.8, 21, 'IT',  'arjun@college.in'),
      (201, 'Kavya Nair',     8.0, 22, 'CSE', 'kavya@college.in'),
      (202, 'Vikram Reddy',   5.9, 23, 'ME',  'vikram@college.in'),
      (203, 'Ananya Das',     8.8, 20, 'ECE', 'ananya@college.in'),
      (303, 'Siddharth Jain', 7.5, 21, 'IT',  'sid@college.in'),
      (304, 'Isha Verma',     9.3, 19, 'CSE', 'isha@college.in');

    CREATE TABLE Course (
      course_id INTEGER PRIMARY KEY,
      title     TEXT,
      credits   INTEGER,
      dept      TEXT
    );
    INSERT INTO Course VALUES
      (1001, 'Compiler Design',       4, 'CSE'),
      (1002, 'Data Structures',       4, 'CSE'),
      (1003, 'Digital Electronics',   3, 'ECE'),
      (1004, 'Thermodynamics',        3, 'ME'),
      (1005, 'Operating Systems',     4, 'IT');

    CREATE TABLE Enrollment (
      roll      INTEGER,
      course_id INTEGER,
      grade     TEXT,
      semester  TEXT
    );
    INSERT INTO Enrollment VALUES
      (101, 1001, 'A',  'Sem5'),
      (101, 1002, 'A+', 'Sem3'),
      (102, 1003, 'B',  'Sem4'),
      (103, 1004, 'B+', 'Sem4'),
      (104, 1001, 'A+', 'Sem5'),
      (201, 1005, 'A',  'Sem5'),
      (202, 1004, 'C',  'Sem4'),
      (203, 1003, 'A',  'Sem4');

    CREATE TABLE Faculty (
      faculty_id INTEGER PRIMARY KEY,
      name       TEXT,
      dept       TEXT,
      salary     REAL
    );
    INSERT INTO Faculty VALUES
      (1, 'Dr. R. Kumar',    'CSE', 85000.0),
      (2, 'Prof. S. Mehta',  'ECE', 72000.0),
      (3, 'Dr. A. Joshi',    'ME',  68000.0),
      (4, 'Prof. P. Sharma', 'IT',  75000.0),
      (5, 'Dr. M. Gupta',    'CSE', 91000.0);

    CREATE TABLE Department (
      dept     TEXT PRIMARY KEY,
      hod      TEXT,
      building TEXT
    );
    INSERT INTO Department VALUES
      ('CSE', 'Dr. R. Kumar',   'Block A'),
      ('ECE', 'Prof. S. Mehta', 'Block B'),
      ('ME',  'Dr. A. Joshi',   'Block C'),
      ('IT',  'Prof. P. Sharma','Block D'),
      ('EEE', 'Dr. N. Singh',   'Block E');
  `);

  console.log('✅ Local SQLite database ready with 5 tables.');
}


function lexer(raw) {
  const tokens = [];
  let text = raw.trim().toLowerCase().replace(/[?.!;]+$/, '');

  const emit = (type, value, len) => {
    tokens.push({ type, value });
    text = text.slice(len).trimStart();
  };

  const LITERALS = [
    ['please', 'PLEASE'], ['kindly', 'PLEASE'], ['could you', 'PLEASE'],
    ['can you', 'PLEASE'], ['would you', 'PLEASE'],
    ['give me', 'SHOW_VERB'], ['show me', 'SHOW_VERB'], ['tell me', 'SHOW_VERB'],
    ['show', 'SHOW_VERB'], ['give', 'SHOW_VERB'], ['get', 'SHOW_VERB'],
    ['fetch', 'SHOW_VERB'], ['retrieve', 'SHOW_VERB'], ['display', 'SHOW_VERB'],
    ['list', 'SHOW_VERB'], ['find', 'SHOW_VERB'], ['provide', 'SHOW_VERB'],
    ['update', 'UPDATE_VERB'], ['change', 'UPDATE_VERB'], ['modify', 'UPDATE_VERB'], ['alter', 'UPDATE_VERB'],
    ['delete', 'DELETE_VERB'], ['remove', 'DELETE_VERB'], ['erase', 'DELETE_VERB'],
    ['insert', 'INSERT_VERB'], ['add', 'INSERT_VERB'],
    ['how many', 'COUNT_VERB'], ['count', 'COUNT_VERB'],
    ['all information', 'ALL_INFO'], ['all the information', 'ALL_INFO'],
    ['all details', 'ALL_INFO'], ['all data', 'ALL_INFO'], ['everything', 'ALL_INFO'],
    ['all', 'ALL'], ['every', 'ALL'], ['each', 'ALL'], ['entire', 'ALL'], ['complete', 'ALL'],
    ...OP_MAP.map(([k, v]) => [k, 'OP:' + v]),
    ['where', 'WHERE'], ['whose', 'WHERE'], ['with', 'WHERE'], ['having', 'WHERE'],
    ['which', 'WHERE'], ['that', 'WHERE'],
    ['order by', 'ORDER_BY'], ['ordered by', 'ORDER_BY'],
    ['sort by', 'ORDER_BY'], ['sorted by', 'ORDER_BY'],
    ['ascending', 'ASC'], ['asc', 'ASC'], ['descending', 'DESC'], ['desc', 'DESC'],
    ['limit', 'LIMIT'],
    ['and', 'AND'], ['also', 'AND'], ['or', 'OR'],
    ['of', 'OF'], ['from', 'FROM_PREP'], ['in', 'FROM_PREP'], ['into', 'INTO'],
    ['to', 'TO'], ['set', 'SET_KW'], ['values', 'VALUES_KW'],
    ...Object.entries(COL_SYN)
      .sort((a, b) => b[0].length - a[0].length)
      .map(([k, v]) => [k, 'COL:' + v]),
    ...Object.entries(TBL_SYN).map(([k, v]) => [k, 'TBL:' + v]),
    ['the', 'STOP'], ['a ', 'STOP'], ['an ', 'STOP'],
    ['information', 'STOP'], ['details', 'STOP'], ['data', 'STOP'],
    ['record', 'STOP'], ['records', 'STOP'], ['number', 'STOP'],
    ['having', 'WHERE'],
  ];

  outer: while (text.length > 0) {
    for (const [pat, tok] of LITERALS) {
      if (text.startsWith(pat)) {
        const afterPat = text.slice(pat.length);
        const nextCh = afterPat[0];
        if (nextCh !== undefined && /[a-z0-9_]/.test(nextCh) && /[a-z0-9_]$/.test(pat)) {
          continue;
        }
        if (tok === 'STOP') { text = afterPat.trimStart(); continue outer; }
        if (tok.startsWith('OP:')) { emit('OP', tok.slice(3), pat.length); continue outer; }
        if (tok.startsWith('COL:')) { emit('COL', tok.slice(4), pat.length); continue outer; }
        if (tok.startsWith('TBL:')) { emit('TBL', tok.slice(4), pat.length); continue outer; }
        emit(tok, tok, pat.length);
        continue outer;
      }
    }
    const numM = text.match(/^-?\d+(\.\d+)?/);
    if (numM) { emit('NUM', numM[0], numM[0].length); continue; }
    const qM = text.match(/^(['"])(.*?)\1/);
    if (qM) { emit('STR', qM[2], qM[0].length); continue; }
    const idM = text.match(/^[a-zA-Z_]\w*/);
    if (idM) { emit('IDENT', idM[0], idM[0].length); continue; }
    // Comma → emit as token
    if (text[0] === ',') { emit('COMMA', ',', 1); continue; }
    text = text.slice(1).trimStart();
  }

  return tokens;
}


class Parser {
  constructor(tokens) {
    this.toks = tokens;
    this.pos = 0;
  }
  peek() { return this.toks[this.pos]; }
  advance() { return this.toks[this.pos++]; }
  atEnd() { return this.pos >= this.toks.length; }

  expect(type) {
    const t = this.peek();
    if (!t || t.type !== type)
      throw new Error(`Expected ${type} but got ${t ? t.type + '(' + t.value + ')' : 'EOF'}`);
    return this.advance();
  }

  parse() {
    if (this.peek()?.type === 'PLEASE') { this.advance(); }
    return this.queryBody();
  }

  queryBody() {
    const t = this.peek();
    if (!t) throw new Error('Empty input');
    if (t.type === 'SHOW_VERB') return this.selectStmt();
    if (t.type === 'UPDATE_VERB') return this.updateStmt();
    if (t.type === 'DELETE_VERB') return this.deleteStmt();
    if (t.type === 'INSERT_VERB') return this.insertStmt();
    if (t.type === 'COUNT_VERB') return this.countStmt();
    throw new Error(`Unknown query type starting with "${t.value}"`);
  }

  selectStmt() {
    this.advance();
    let cols, table, where = '', order = '', limit = '';
    const t = this.peek();
    if (!t) throw new Error('Expected column list or ALL after verb');

    // Fix: "give me the count of X" — SHOW_VERB followed by COUNT_VERB
    if (t.type === 'COUNT_VERB') {
      this.advance();
      if (this.peek()?.type === 'ALL') this.advance();
      table = this.fromClause();
      if (this.peek()?.type === 'WHERE') where = ' ' + this.whereClause();
      return `SELECT COUNT(*) FROM ${table}${where}`;
    }

    if (t.type === 'ALL_INFO') { this.advance(); cols = '*'; }
    else if (t.type === 'ALL') {
      this.advance();
      cols = this.peek()?.type === 'COL' ? this.colList() : '*';
    } else {
      cols = this.colList();
    }
    table = this.fromClause();
    if (this.peek()?.type === 'WHERE') where = ' ' + this.whereClause();
    if (this.peek()?.type === 'ORDER_BY') order = ' ' + this.orderClause();
    if (this.peek()?.type === 'LIMIT') {
      this.advance();
      const n = this.expect('NUM');
      limit = ` LIMIT ${n.value}`;
    }
    return `SELECT ${cols} FROM ${table}${where}${order}${limit}`;
  }

  colList() {
    let parts = [this.colItem()];
    while (true) {
      const nt = this.peek()?.type;
      if (nt === 'AND' || nt === 'COMMA') {
        this.advance(); // consume separator
        parts.push(this.colItem());
      } else if (nt === 'COL') {
        // Allow consecutive columns without separator (natural language)
        parts.push(this.colItem());
      } else {
        break;
      }
    }
    return parts.join(', ');
  }

  colItem() {
    const t = this.peek();
    if (!t) throw new Error('Expected column name');
    if (t.type === 'COL') { this.advance(); return t.value; }
    if (t.type === 'IDENT') { this.advance(); return t.value; }
    throw new Error(`Expected column name, got "${t.value}"`);
  }

  fromClause() {
    const t = this.peek();
    if (t?.type === 'OF' || t?.type === 'FROM_PREP') this.advance();
    if (this.peek()?.type === 'ALL') this.advance(); // consume optional "all" before table
    return this.tableRef();
  }

  tableRef() {
    const t = this.peek();
    if (!t) throw new Error('Expected table name');
    if (t.type === 'TBL') { this.advance(); return t.value; }
    if (t.type === 'IDENT') { this.advance(); return t.value; }
    throw new Error(`Expected table name, got "${t.value}"`);
  }

  whereClause() {
    this.advance();
    return `WHERE ${this.condList()}`;
  }

  condList() {
    let result = this.condition();
    while (this.peek()?.type === 'AND' || this.peek()?.type === 'OR') {
      const conn = this.advance().type;
      result += ` ${conn} ${this.condition()}`;
    }
    return result;
  }

  condition() {
    const col = this.colItem();
    const op = this.operator();
    const val = this.value();
    return `${col} ${op} ${val}`;
  }

  operator() {
    const t = this.peek();
    if (!t) throw new Error('Expected operator');
    if (t.type === 'OP') { this.advance(); return t.value; }
    if (t.type === 'SET_KW') { this.advance(); return '='; }
    // Implicit '=' when value follows column directly (e.g. "roll no 201")
    if (t.type === 'NUM' || t.type === 'STR' || t.type === 'IDENT' || t.type === 'COL') return '=';
    throw new Error(`Expected comparison operator, got "${t.value}"`);
  }

  value() {
    const t = this.peek();
    if (!t) throw new Error('Expected value');
    if (t.type === 'NUM') { this.advance(); return t.value; }
    if (t.type === 'STR') { this.advance(); return `'${t.value}'`; }
    if (t.type === 'COL') { this.advance(); return t.value; }
    if (t.type === 'IDENT') { this.advance(); return isNaN(t.value) ? `'${t.value}'` : t.value; }
    throw new Error(`Expected value, got "${t.value}"`);
  }

  orderClause() {
    this.advance();
    const col = this.colItem();
    let dir = 'ASC';
    if (this.peek()?.type === 'DESC') { this.advance(); dir = 'DESC'; }
    else if (this.peek()?.type === 'ASC') { this.advance(); dir = 'ASC'; }
    return `ORDER BY ${col} ${dir}`;
  }

  updateStmt() {
    this.advance();
    const next = this.peek();
    if (next?.type === 'COL') {
      const col = this.colItem();
      if (this.peek()?.type === 'OF') this.advance();
      const table = this.tableRef();
      let where = '';
      // Fix: handle WHERE *before* TO: "update cpi of student having roll=201 to 9"
      if (this.peek()?.type === 'WHERE') where = ' ' + this.whereClause();
      if (this.peek()?.type === 'TO') this.advance();
      const val = this.value();
      // Also handle WHERE *after* TO: "update cpi of student to 9 where roll=201"
      if (!where && this.peek()?.type === 'WHERE') where = ' ' + this.whereClause();
      return `UPDATE ${table} SET ${col} = ${val}${where}`;
    } else {
      const table = this.tableRef();
      if (this.peek()?.type === 'SET_KW') this.advance();
      const sets = this.setList();
      let where = '';
      if (this.peek()?.type === 'WHERE') where = ' ' + this.whereClause();
      return `UPDATE ${table} SET ${sets}${where}`;
    }
  }

  setList() {
    let parts = [this.setItem()];
    while (this.peek()?.type === ',') { this.advance(); parts.push(this.setItem()); }
    return parts.join(', ');
  }

  setItem() {
    const col = this.colItem();
    if (this.peek()?.type === 'OP' || this.peek()?.type === 'SET_KW') this.advance();
    else if (this.peek()?.type === 'TO') this.advance();
    const val = this.value();
    return `${col} = ${val}`;
  }

  deleteStmt() {
    this.advance();
    if (this.peek()?.type === 'FROM_PREP') this.advance();
    const table = this.tableRef();
    if (!this.peek() || this.peek()?.type !== 'WHERE')
      throw new Error('DELETE without WHERE is too dangerous. Please add a condition.');
    const where = this.whereClause();
    return `DELETE FROM ${table} ${where}`;
  }

  insertStmt() {
    this.advance();
    if (this.peek()?.type === 'INTO') this.advance();
    const table = this.tableRef();
    const cols = [], vals = [];
    if (this.peek()?.value === '(') this.advance();
    while (!this.atEnd() && this.peek()?.value !== ')' && this.peek()?.type !== 'VALUES_KW') {
      cols.push(this.colItem());
      if (this.peek()?.type === ',') this.advance();
    }
    if (this.peek()?.value === ')') this.advance();
    if (this.peek()?.type === 'VALUES_KW') this.advance();
    if (this.peek()?.value === '(') this.advance();
    while (!this.atEnd() && this.peek()?.value !== ')') {
      vals.push(this.value());
      if (this.peek()?.type === ',') this.advance();
    }
    return `INSERT INTO ${table} (${cols.join(', ')}) VALUES (${vals.join(', ')})`;
  }

  countStmt() {
    this.advance();
    if (this.peek()?.type === 'ALL') this.advance();
    const table = this.fromClause();
    let where = '';
    if (this.peek()?.type === 'WHERE') where = ' ' + this.whereClause();
    return `SELECT COUNT(*) FROM ${table}${where}`;
  }
}


let _lastSQL = null;

function parseQuery() {
  const input = document.getElementById('nlInput').value.trim();
  if (!input) return;

  let sql = null, error = null;
  try {
    const tokens = lexer(input);
    const p = new Parser(tokens);
    sql = p.parse();
  } catch (e) {
    error = 'PARSE ERROR: ' + e.message;
  }

  _lastSQL = sql;
  renderOutput(sql, error);
}

function renderOutput(sql, error) {
  const box = document.getElementById('sqlBox');
  const code = document.getElementById('sqlText');
  const dot = document.getElementById('statusDot');
  const status = document.getElementById('statusText');
  const copyBtn = document.getElementById('copyBtn');
  const runBtn = document.getElementById('runBtn');

  // Hide previous results
  document.getElementById('card-results').style.display = 'none';

  if (error) {
    box.className = 'sql-box is-error fade-in';
    code.innerHTML = error;
    code.className = '';
    dot.className = 'status-dot err';
    status.textContent = 'Parse failed — please rephrase';
    copyBtn.hidden = true;
    runBtn.hidden = true;
  } else {
    box.className = 'sql-box fade-in';
    code.textContent = sql;
    code.className = '';
    dot.className = 'status-dot ok';
    status.textContent = 'SQL generated successfully';
    copyBtn.hidden = false;
    runBtn.hidden = !db;
  }
}


function runQuery() {
  if (!db || !_lastSQL) return;

  const resultsCard = document.getElementById('card-results');
  const resultsBody = document.getElementById('resultsBody');
  const runBtn = document.getElementById('runBtn');

  runBtn.textContent = '⏳ Running…';
  runBtn.disabled = true;

  try {
    const results = db.exec(_lastSQL);
    resultsCard.style.display = 'block';
    resultsCard.scrollIntoView({ behavior: 'smooth', block: 'start' });

    if (!results || results.length === 0) {
      // INSERT / UPDATE / DELETE — show affected info
      resultsBody.innerHTML = `
        <div class="result-success">
          <span class="result-icon">✅</span>
          <span>Query executed successfully. (No rows returned — ${_lastSQL.trim().split(' ')[0]} statement)</span>
        </div>`;
    } else {
      const { columns, values } = results[0];
      const rowCount = values.length;

      let html = `<div class="result-meta">${rowCount} row${rowCount !== 1 ? 's' : ''} returned</div>`;
      html += '<div class="table-scroll"><table class="result-table"><thead><tr>';
      columns.forEach(c => { html += `<th>${c}</th>`; });
      html += '</tr></thead><tbody>';
      values.forEach(row => {
        html += '<tr>';
        row.forEach(cell => { html += `<td>${cell === null ? '<em>NULL</em>' : cell}</td>`; });
        html += '</tr>';
      });
      html += '</tbody></table></div>';
      resultsBody.innerHTML = html;
    }
  } catch (e) {
    resultsCard.style.display = 'block';
    resultsBody.innerHTML = `
      <div class="result-error">
        <span class="result-icon">❌</span>
        <span>SQL Error: ${e.message}</span>
      </div>`;
  }

  runBtn.textContent = '▶ Run Query';
  runBtn.disabled = false;
}

function exportDB() {
  if (!db) return;
  const data = db.export();
  const blob = new Blob([data], { type: 'application/x-sqlite3' });
  const url = URL.createObjectURL(blob);
  const a = document.createElement('a');
  a.href = url;
  a.download = 'university.sqlite';
  document.body.appendChild(a);
  a.click();
  document.body.removeChild(a);
  URL.revokeObjectURL(url);
}

function copySQL() {
  const text = document.getElementById('sqlText').textContent;
  navigator.clipboard.writeText(text).catch(() => { });
  const btn = document.getElementById('copyBtn');
  btn.textContent = 'COPIED!';
  setTimeout(() => btn.textContent = 'COPY', 1500);
}


function initUI() {
  // Schema
  const sb = document.getElementById('schemaBody');
  const sg = document.createElement('div');
  sg.className = 'schema-grid';
  for (const [tbl, def] of Object.entries(DB_SCHEMA)) {
    const rows = Object.entries(def.cols).map(([c, t]) =>
      `<div class="schema-row"><span>${c}</span><span class="schema-type">${t.split(' ')[0]}</span></div>`
    ).join('');
    sg.innerHTML += `
      <div class="schema-tbl">
        <div class="schema-tbl-name">${tbl}</div>
        <div>${rows}</div>
      </div>`;
  }
  sb.appendChild(sg);

  // Examples
  const eg = document.getElementById('examplesGrid');
  eg.innerHTML = EXAMPLES.map(e =>
    `<div class="ex-chip" onclick="loadExample('${e.q.replace(/'/g, "\\'")}')">
       <strong>${e.label}</strong>${e.q}
     </div>`
  ).join('');

  // Keyboard shortcut
  document.getElementById('nlInput').addEventListener('keydown', e => {
    if ((e.ctrlKey || e.metaKey) && e.key === 'Enter') parseQuery();
  });
}

function loadExample(q) {
  document.getElementById('nlInput').value = q;
  parseQuery();
}

document.addEventListener('DOMContentLoaded', () => {
  initUI();
  initDB().then(() => {
    // Show Run button if a SQL is already displayed
    if (_lastSQL) document.getElementById('runBtn').hidden = false;
    document.getElementById('statusText').textContent = 'Database ready — type a query above';
  }).catch(err => {
    console.error('DB init failed:', err);
  });
});
