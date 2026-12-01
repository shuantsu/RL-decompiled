/* sub_14105b1a0 @ 0x14105b1a0
 * 53 bytes, 9 blocks, 20 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14105b1a0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14105b1a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct class_3497 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105b1a0_0) == 24, "");

struct class_141f1f8d8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x14105b1a0 sub_14105b1a0 (53 bytes)
// likely: that there is no result (heuristic)
void sub_14105b1a0(struct s_14105b1a0_0 *a1, struct class_141f1f8d8 *a2)
{
    struct class_141f1f8d8 *v1, *v2, *v3, *v4;
    uint64_t v5;

    v1 = (struct class_141f1f8d8 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1;
    v3 = NULL;
    while ((void *)v2 != a2) {
        v4 = (struct class_141f1f8d8 *)v2->f0x8_64;
        if (v4 == NULL) {
            return;
        }
        v3 = v2;
        v2 = v4;
    }
    v5 = v2->f0x8_64;
    if (v2 == v1) {
        a1->f0x10_64 = v5;
        return;
    }
    v3->f0x8_64 = v5;
    return;
}
