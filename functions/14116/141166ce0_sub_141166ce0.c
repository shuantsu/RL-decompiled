/* sub_141166ce0 @ 0x141166ce0
 * 208 bytes, 10 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141166d46 sub_141166dc0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141166ce0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141166ce0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141166ce0_0) == 56, "");

// 0x141166ce0 sub_141166ce0 (208 bytes)
// likely: the result (heuristic)
int32_t sub_141166ce0(struct s_141166ce0_0 *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v3, v4;
    int64_t v2;

    if ((uint64_t)a2 > a1->f0x20_64) {
        return 0;
    }
    v1 = a1->f0x0_64;
    if (v1 < (uint64_t)a2 + 256) {
        v2 = sub_141166dc0(a1->f0x28_64, a1->f0x8_32, a2, a3, a4, a1->f0x30_64);
        v3 = a1->f0x0_64;
        v4 = (int32_t)v2;
        if (v3 > v4 + (uint64_t)a2) {
            *(uint64_u *)a4 = a1->f0x10_64;
            v4 = v3 - (uint64_t)a2;
        }
        a1->f0x0_64 = v4 + (uint64_t)a2;
        a1->f0x10_64 = *(uint64_u *)a4;
    } else {
        *(uint64_u *)a4 = a1->f0x10_64;
        v4 = v1 - (uint64_t)a2;
    }
    if ((uint64_t)a2 < a1->f0x20_64) {
        a1->f0x8_32 = (a1->f0x8_32 - *(uint8_t *)a2 * a1->f0xc_32) * 0x2c2c57ed + *(uint8_t *)(a2 + (int32_t)a1->f0x18_32);
    }
    return v4;
}
