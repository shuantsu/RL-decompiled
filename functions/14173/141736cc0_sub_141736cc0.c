/* sub_141736cc0 @ 0x141736cc0
 * 198 bytes, 8 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141736d28 sub_141736670
 *   0x141736d57 sub_14173ad50
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141736cc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14173a800_0; /* likely: accessed elsewhere (types.h) */

struct s_141736cc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141736cc0_0) == 40, "");

struct s_141736cc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141736cc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141736cc0_32) == 32, "");

// 0x141736cc0 sub_141736cc0 (198 bytes)
// likely: the result (heuristic)
int8_t sub_141736cc0(struct s_141736cc0_0 *a1, struct s_14173a800_0 *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    struct s_141736cc0_32 *v1, *v4, *v5;
    uint32_t v2;
    uint128_t v3;
    uint8_t local_48[16];
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint128_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    if (a1->f0x8_64 == 0 || (int64_t)(a4 - a1->f0x10_64) <= (int64_t)a1->f0x20_64) {
        v1 = NULL;
    } else {
        local_30 = 0;
        *(ptr_u *)local_48 = &shadow_0;
        v2 = a5;
        *(uint64_u *)&local_48[8] = a4;
        v3 = *(uint128_u *)local_48;
        local_28 = 3;
        local_20 = v3;
        local_38 = 0;
        sub_141736670(a1, &local_38, a2, a3, v2, 1) /* likely */;
        v1 = (struct s_141736cc0_32 *)shadow_0;
    }
    v4 = v1;
    while (v4 != NULL) {
        v5 = (struct s_141736cc0_32 *)v4->f0x18_64;
        sub_14173ad50(a2, v4);
        shadow_0 = (uint64_t)v5;
        v4 = v5;
    }
    return v1 != NULL;
}
