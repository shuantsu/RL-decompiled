/* sub_14100e680 @ 0x14100e680
 * 160 bytes, 10 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100e6cb sub_140fdbed0
 *   0x14100e712 sub_140fdbed0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14100e680(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100e680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64; /* pointer */
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100e680_0) == 404, "");

struct s_140fdbed0_0; /* likely: accessed elsewhere (types.h) */

// 0x14100e680 sub_14100e680 (160 bytes)
// likely: the result (heuristic)
int32_t sub_14100e680(struct s_14100e680_0 *a1, struct s_140fdbed0_0 *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6;

    v1 = (void *)a1->f0x188_64;
    v2 = a1->f0x190_32;
    v3 = v2 * 136 + (uint64_t)v1;
    if ((uint64_t)v1 == v3) {
        return 0;
    }
    v4 = 0;
    do {
        v5 = *(uint64_u *)(v1 + 112);
        if (a3 != 0) {
            if (a3 != 1) {
                v2 = (v2 & 0xffffffffffffff00) | 0;
                goto continue_b5;
            }
            v6 = sub_140fdbed0(a2, v5);
            if (v6 != 0) {
                v2 = (v6 & 0xffffffffffffff00) | 0;
                goto continue_b5;
            }
        } else {
            v6 = sub_140fdbed0(a2, v5);
            if (v6 == 0) {
                v2 = (v6 & 0xffffffffffffff00) | 0;
                goto continue_b5;
            }
        }
        v2 = (v6 & 0xffffffffffffff00) | 1;
    continue_b5:
        v1 = v1 + 136;
        v4 = (uint8_t)v2 == 0 ? (uint32_t)v4 : (uint32_t)(v4 + 1);
    } while ((uint64_t)v1 != v3);
    return v4;
}
