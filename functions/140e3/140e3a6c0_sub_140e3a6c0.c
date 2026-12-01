/* sub_140e3a6c0 @ 0x140e3a6c0
 * 170 bytes, 4 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3a6ef sub_140303d60
 *   0x140e3a6fc sub_140e3a4d0
 *   0x140e3a70f sub_14030ad50
 *   0x140e3a728 sub_140303d60
 *   0x140e3a735 sub_140e364d0
 *   0x140e3a740 sub_14030ad50
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e3a6c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e364d0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140303d60_1; /* likely: accessed elsewhere (types.h) */

struct s_140e364d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e3a6c0 sub_140e3a6c0 (170 bytes)
// likely: that there is no result (heuristic)
void sub_140e3a6c0(struct s_140e364d0_0 *a1, struct s_140303d60_1 *a2)
{
    uint128_t v1;
    uint8_t local_48[16];
    uint32_t local_38;
    uint64_t local_30;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_38 = 0;
    local_30 = 0;
    sub_140303d60(local_48, a2);
    sub_140e3a4d0(a1, local_48, /*out xmm0*/ &v1);
    if (!(0.0f >= as_f32((uint32_t)v1))) {
        local_38 = 0;
        local_30 = 0;
        sub_140303d60(local_48, a2);
        sub_140e364d0(a1, local_48);
        sub_14030ad50(a2);
    } else {
        sub_14030ad50(a2);
    }
    return;
}
