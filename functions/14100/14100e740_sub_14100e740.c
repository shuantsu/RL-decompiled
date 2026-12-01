/* sub_14100e740 @ 0x14100e740
 * 157 bytes, 13 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100e78b sub_140fdbed0
 *   0x14100e79f sub_140fdbed0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14100e740(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100e740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64; /* pointer */
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100e740_0) == 404, "");

struct s_140fdbed0_0; /* likely: accessed elsewhere (types.h) */

// 0x14100e740 sub_14100e740 (157 bytes)
// likely: the result (heuristic)
void *sub_14100e740(struct s_14100e740_0 *a1, struct s_140fdbed0_0 *a2, uint32_t a3, uint32_t a4)
{
    void *v1;
    uint64_t v2, v4;
    uint32_t v3;

    v1 = (void *)a1->f0x188_64;
    v2 = (uint64_t)a1->f0x190_32 * 136 + (uint64_t)v1;
    if ((uint64_t)v1 == v2) {
        return NULL;
    }
    v3 = a4;
    do {
        v4 = *(uint64_u *)(v1 + 112);
        if (a3 != 0) {
            if (a3 != 1) goto continue_b9;
            if (sub_140fdbed0(a2, v4) != 0) goto continue_b9;
        } else if (sub_140fdbed0(a2, v4) == 0) goto continue_b9;
        if (v3 == 0) {
            return v1;
        }
        v3 = v3 - 1;
    continue_b9:
        v1 = v1 + 136;
    } while ((uint64_t)v1 != v2);
    return NULL;
}
