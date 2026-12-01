/* sub_1418a47a0 @ 0x1418a47a0
 * 77 bytes, 6 blocks, 24 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1418a47a0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418a47a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1418a47a0_32 * */
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a47a0_32) == 18, "");

// 0x1418a47a0 sub_1418a47a0 (77 bytes)
// likely: that there is no result (heuristic)
void sub_1418a47a0(void *a1, void *a2)
{
    struct s_1418a47a0_32 *v1, *v2, *v3;

    v1 = *(ptr_u *)(a1 + ((uint64_t)(*(uint32_u *)(a2 == NULL ? 144 : (uint64_t)a2 + 16) & 0x7f) << 3));
    if (v1 == NULL) {
        v1->f0x10_16 = v1->f0x10_16 - 1;
        return;
    }
    v2 = (struct s_1418a47a0_32 *)v1->f0x8_64;
    if (v2 != NULL) {
        for (;;) {
            if (v1->f0x0_64 == (uint64_t)a2) {
                v1->f0x10_16 = v1->f0x10_16 - 1;
                return;
            }
            v3 = (struct s_1418a47a0_32 *)v2->f0x8_64;
            if (v3 != NULL) {
                v1 = v2;
                v2 = v3;
            } else {
                break;
            }
        }
        v2->f0x10_16 = v2->f0x10_16 - 1;
        return;
    }
    v1->f0x10_16 = v1->f0x10_16 - 1;
    return;
}
