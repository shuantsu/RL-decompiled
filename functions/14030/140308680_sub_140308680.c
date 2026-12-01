/* sub_140308680 @ 0x140308680
 * 194 bytes, 3 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140308690 sub_1403078b0
 *   0x1403086ad sub_1403ada40
 *   0x1403086d9 sub_1403b9410
 *   0x14030872a sub_1403016d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: i64@rax sub_140308680(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403078b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1403016d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

// 0x140308680 sub_140308680 (194 bytes)
// likely: the result (heuristic)
void *sub_140308680(struct s_1403016d0_0 *a1, struct s_1403078b0_1 *a2)
{
    uint64_t v1;
    struct s_1403b9410_1 *v2;
    uint128_t v3;
    uint8_t local_28[16];
    uint8_t local_18[16];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = sub_1403078b0(a1, a2);
    if (v1 == 0) {
        shadow_2 = 0;
        v2 = (struct s_1403b9410_1 *)sub_1403ada40();
        v1 = sub_1403b9410(a2, v2, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        *(uint32_u *)&local_18[8] = 1;
        *(uint64_u *)local_28 = 0;
        *(uint32_u *)&local_28[8] = 0;
        v3 = *(uint128_u *)local_28;
        shadow_2 = v1;
        *(ptr_u *)local_18 = &shadow_2;
        *(uint128_u *)local_18 = *(uint128_u *)local_18;
        *(uint128_u *)local_28 = v3;
        sub_1403016d0(a1, local_18, local_28);
    }
    return (void *)v1;
}
