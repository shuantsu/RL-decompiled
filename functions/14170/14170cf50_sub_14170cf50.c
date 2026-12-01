/* sub_14170cf50 @ 0x14170cf50
 * 100 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170cf77 sub_14170ca00
 *   0x14170cf8f sub_1417117f0
 *   0x14170cfae sub_141711240
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206b5f0 "extreme cHRM chunk cannot be converted to tristimulus values"
 *   0x14206b630 "internal error in png_XYZ_from_xy"
 * interface:
 *   signature: i32@rax sub_14170cf50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141711240_0; /* likely: accessed elsewhere (types.h) */

// 0x14170cf50 sub_14170cf50 (100 bytes)
// likely: the result (heuristic)
int32_t sub_14170cf50(struct s_141711240_0 *a1, void *a2, void *a3)
{
    uint128_t v1;
    uint32_t v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_u *)(a3 + 16);
    local_28 = *(uint128_u *)a3;
    local_18 = v1;
    v2 = (uint32_t)sub_14170ca00(a2, &local_28);
    if (v2 == 0) {
        return 1;
    }
    if (v2 != 1) {
        sub_141711240(a1, "internal error in png_XYZ_from_xy") /* likely */;
        __trap("bp");
    }
    sub_1417117f0(a1, "extreme cHRM chunk cannot be converted to tristimulus values");
    return 0;
}
