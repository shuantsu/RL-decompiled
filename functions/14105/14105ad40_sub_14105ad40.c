/* sub_14105ad40 @ 0x14105ad40
 * 27 bytes, 3 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14105ad40(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14105ad40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct class_3497 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105ad40_0) == 24, "");

struct class_141f1f8d8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x14105ad40 sub_14105ad40 (27 bytes)
// likely: that there is no result (heuristic)
void sub_14105ad40(struct s_14105ad40_0 *a1, struct class_141f1f8d8 *a2)
{
    uint64_t v1;

    v1 = a1->f0x10_64;
    if (v1 != 0) {
        a2->f0x8_64 = v1;
        a1->f0x10_64 = (uint64_t)a2;
        return;
    }
    a1->f0x10_64 = (uint64_t)a2;
    a2->f0x8_64 = v1;
    return;
}
