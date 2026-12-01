/* sub_141491da0 @ 0x141491da0
 * 93 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141491dc3 sub_1414525c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141491da0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141491da0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414525c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141491da0_0) == 24, "");

struct s_1414525c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141491da0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141491da0_32) == 12, "");

// 0x141491da0 sub_141491da0 (93 bytes)
// likely: the result (heuristic)
uint64_t sub_141491da0(struct s_141491da0_0 *a1, uint64_t a2)
{
    struct s_1414525c0_0 *v1;
    struct s_141491da0_32 *v2;
    int64_t v3;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1414525c0_0 *)a1->f0x10_64;
    shadow_0 = 0xffffffffffffffff;
    sub_1414525c0(v1, &local_18, a2, &shadow_0);
    v2 = (struct s_141491da0_32 *)local_18;
    if (v2 != NULL) {
        v3 = local_10;
        if (v3 >= 0 && v3 < (int32_t)v2->f0x8_32) {
            return a2 - shadow_0;
        }
    }
    return 0xffffffffffffffff;
}
