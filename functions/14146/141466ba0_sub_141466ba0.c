/* sub_141466ba0 @ 0x141466ba0
 * 150 bytes, 9 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141466bcf sub_14135f700
 *   0x141466bec (indirect)
 *   0x141466bf8 sub_14135f700
 *   0x141466c1c (indirect)
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142015930 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141466ba0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142015930; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x28_64, f0x30_64, f0x38_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141466ba0 sub_141466ba0 (150 bytes)
// likely: that there is no result (heuristic)
void sub_141466ba0(struct class_142015930 *this)
{
    uint64_t v1;
    void *v2, *v4, *v6, *v7, *v9;
    struct s_14135f700_0 *v3;
    struct s_14135f700_0 *v5;
    uint32_t v8;

    v1 = this->f0x38_64;
    v2 = (void *)(this->f0x30_64 + ((v1 - 1) << 3));
    while (v1 != 0) {
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            sub_14135f700(v3);
        }
        v2 = v2 - 8;
        v1 = v1 - 1;
    }
    v4 = *(ptr_u *)&g_14251f348;
    VCALL(v4, 12)(v4, this->f0x30_64) /* likely */;
    v5 = (struct s_14135f700_0 *)this->f0x28_64;
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    v6 = (void *)(this->f0x10_64 & 0xfffffffffffffffc);
    v7 = v6 + 8;
    v8 = *(uint32_u *)v7;
    *(uint32_u *)v7 = v8 - 1;
    if (v8 == 1) {
        v9 = *(ptr_u *)&g_14251f348;
        VCALL(v9, 12)(v9, v6) /* likely */;
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
