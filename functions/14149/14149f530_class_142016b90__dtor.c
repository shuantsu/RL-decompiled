/* class_142016b90::~class_142016b90 @ 0x14149f530
 * name: class_142016b90::~class_142016b90 (vtable); C name class_142016b90__dtor
 * 150 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149f55d sub_1414158c0
 *   0x14149f57f sub_14135f700
 *   0x14149f59c (indirect)
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142016b80 g_142016b80 stored
 *   0x142016b90 g_142016b90 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_142016b90 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142016b90__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016b90; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14149f530 class_142016b90__dtor (150 bytes)
// likely: that there is no result (heuristic)
void class_142016b90__dtor(struct class_142016b90 *this)
{
    uint64_t v1;
    void *v2, *v4;
    struct s_14135f700_0 *v3;

    this->vt = (void *)&g_142016b90;
    sub_1414158c0((void *)this + 24, (void *)this + 24, 0);
    v1 = this->f0x20_64;
    v2 = (void *)(this->f0x18_64 + ((v1 - 1) << 3));
    while (v1 != 0) {
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            sub_14135f700(v3);
        }
        v2 = v2 - 8;
        v1 = v1 - 1;
    }
    v4 = *(ptr_u *)&g_14251f348;
    VCALL(v4, 12)(v4, this->f0x18_64) /* likely */;
    this->vt = (void *)&g_142016b80;
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
