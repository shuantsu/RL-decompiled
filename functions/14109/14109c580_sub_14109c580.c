/* sub_14109c580 @ 0x14109c580
 * 90 bytes, 9 blocks, 28 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14109c580(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14109c580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_3542 * */
    uint64_t f0x10_64; /* struct class_3542 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109c580_0) == 24, "");

struct class_141f22288; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32 */

// 0x14109c580 sub_14109c580 (90 bytes)
// likely: that there is no result (heuristic)
void sub_14109c580(struct s_14109c580_0 *a1, struct class_141f22288 *a2)
{
    int32_t v1;
    uint64_t v2;
    struct class_141f22288 *v3, *v4;

    v1 = a2->f0x10_32;
    v2 = a1->f0x10_64;
    v3 = NULL;
    for (; v2 != 0; v2 = v3->f0x8_64) {
        v4 = v3;
        v3 = (struct class_141f22288 *)v2;
        if (v1 >= (int32_t)v3->f0x10_32) continue;
        a2->f0x8_64 = (uint64_t)v3;
        if (v4 != NULL) {
            v4->f0x8_64 = (uint64_t)a2;
            return;
        }
        a1->f0x10_64 = (uint64_t)a2;
        return;
    }
    a2->f0x8_64 = 0;
    if (a1->f0x10_64 != 0) {
        *(ptr_u *)(a1->f0x8_64 + 8) = a2;
        a1->f0x8_64 = (uint64_t)a2;
        return;
    }
    a1->f0x10_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)a2;
    return;
}
