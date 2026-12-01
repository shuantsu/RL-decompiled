/* sub_1414717a0 @ 0x1414717a0
 * 160 bytes, 9 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414717f7 sub_141472720
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414717a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414717a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141472720_2 * */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414717a0_1) == 16, "");

struct s_1414717a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_141472720_0 * */
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414717a0_32) == 32, "");

struct s_141472720_2; /* likely: accessed elsewhere (types.h) */

struct s_141472720_0; /* likely: accessed elsewhere (types.h) */

// 0x1414717a0 sub_1414717a0 (160 bytes)
// likely: the result (heuristic)
uint64_t sub_1414717a0(void *a1, struct s_1414717a0_1 *a2, uint64_t a3)
{
    struct s_1414717a0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1414717a0_32 *)(*(uint64_u *)a1 + 16 + (a3 << 5));
    if (v1->f0x0_64 == -2 || v1->f0x8_64 != a3) {
        return 0xffffffffffffffff;
    }
    v2 = a3;
    for (;;) {
        if (v1->f0x8_64 == a3) {
            if ((uint8_t)sub_141472720(v1->f0x10_64, v1->f0x1c_32, a2->f0x0_64, a2->f0xc_32) != 0) {
                return v2;
            }
        }
        v2 = v1->f0x0_64;
        if (v2 == -1) break;
        v1 = (struct s_1414717a0_32 *)(*(uint64_u *)a1 + 16 + (v2 << 5));
    }
    return 0xffffffffffffffff;
}
