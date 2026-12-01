/* sub_1417c1000 @ 0x1417c1000
 * 94 bytes, 6 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c1014 (indirect)
 *   0x1417c1033 (indirect)
 *   0x1417c103c (indirect)
 *   0x1417c104b sub_1417c1070
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142078720 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_1417c1000(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142078720; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_1417c1000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c1000_32) == 40, "");

// 0x1417c1000 sub_1417c1000 (94 bytes)
// likely: the result; parameter a2 (heuristic)
int8_t sub_1417c1000(struct class_142078720 *this, uint64_t a2)
{
    void *v1, *v4;
    uint64_t v2;
    struct s_1417c1000_32 *v3;

    v1 = (void *)this->f0x10_64;
    v2 = VCALL(v1, 7)(v1, a2) /* likely */;
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = *(ptr_u *)&g_1425578c8;
    if (v3 == NULL) {
        __trap("bp");
    }
    v4 = (void *)VCALL(&v3->f0x20_64, 6)((void *)v3 + 32) /* likely */;
    if ((uint8_t)VCALL(v4, 3)(v4) /* likely */ != 0) {
        sub_1417c1070(this, 0, 0);
    }
    return v2;
}
