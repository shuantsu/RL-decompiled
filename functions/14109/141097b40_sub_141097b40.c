/* sub_141097b40 @ 0x141097b40
 * 137 bytes, 14 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141097bbc sub_141098180
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141097b40(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141097b40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141097b40_0) == 292, "");

struct s_141097b40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141097b40_1) == 22, "");

// 0x141097b40 sub_141097b40 (137 bytes)
// likely: that there is no result (heuristic)
void sub_141097b40(struct s_141097b40_0 *a1, struct s_141097b40_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint32_t v3;
    uint16_t v4, v5;
    uint64_t v6;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a4;
    *(uint32_u *)v2 = a3;
    *(uint32_u *)v1 = 0;
    if (a1->f0x120_32 == 0) {
        return;
    }
    v4 = a2->f0x14_16;
    v5 = v4 & 0x38;
    if (v5 != 0) {
        if (v5 != 16) {
            if (v5 != 24) {
                return;
            }
            if ((int8_t)v4 >= 0) {
                v3 = a2->f0xc_32;
            }
            v6 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        } else {
            if ((int8_t)v4 >= 0) {
                v3 = a2->f0xc_32;
            }
            v6 = 0;
        }
        *(uint32_u *)v2 = (uint32_t)sub_141098180(a1, *(uint32_u *)v2, v3, v6, v1);
    } else if (a3 == 0) {
        *(uint32_u *)v1 = *(uint32_u *)a1->f0x118_64;
        return;
    }
    return;
}
