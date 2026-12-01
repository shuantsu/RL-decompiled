/* sub_1412a9430 @ 0x1412a9430
 * 204 bytes, 6 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a943b __chkstk
 *   0x1412a945f sub_1412830e0
 *   0x1412a9486 sub_1411f0f80
 *   0x1412a94a1 sub_14028ee20
 *   0x1412a94ae sub_14119d490
 *   0x1412a94d9 ossl_ecx_key_op
 *   0x1412a94e4 sub_1411f0cf0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412a9430(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14028ee20_0; /* likely: accessed elsewhere (types.h) */

struct s_1412a9630_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a9430 sub_1412a9430 (204 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1412a9430(uint64_t a1, uint64_t a2, uint64_t a3)
{
    struct s_14028ee20_0 *v1;
    uint64_t v2, v3;
    struct s_1412a9630_0 *v4;
    void *v5;
    uint64_t local_18;
    uint64_t local_10;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    if ((uint32_t)sub_1412830e0(0, &local_18, &shadow_3, &local_10, a1) == 0) {
        return NULL;
    }
    v1 = (struct s_14028ee20_0 *)sub_1411f0f80(0, &local_18, shadow_3);
    if (v1 != NULL) {
        local_18 = sub_14028ee20(v1);
        v2 = sub_14119d490(v1);
        v3 = local_18;
    } else {
        local_18 = 0;
        v2 = 0;
        v3 = 0;
    }
    v4 = (struct s_1412a9630_0 *)local_10;
    shadow_3 = v2;
    v5 = (void *)ossl_ecx_key_op(v4, v3, (uint32_t)v2, 0, 1, a2, a3);
    sub_1411f0cf0(v1);
    return v5;
}
