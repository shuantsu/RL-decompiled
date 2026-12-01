/* sub_141259df0 @ 0x141259df0
 * 135 bytes, 4 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141259dfb __chkstk
 *   0x141259e09 ossl_rand_pool_bytes_needed
 *   0x141259e17 ossl_rand_pool_add_begin
 *   0x141259e34 BCryptGenRandom (import)
 *   0x141259e4d sub_1412598f0
 *   0x141259e55 sub_141259a90
 *   0x141259e67 sub_141259a90
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141259df0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_141259840_0; /* likely: accessed elsewhere (types.h) */

// 0x141259df0 sub_141259df0 (135 bytes)
// likely: the result (heuristic)
uint64_t sub_141259df0(struct s_141259840_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    __chkstk();
    v1 = ossl_rand_pool_bytes_needed(a1, 1);
    v2 = ossl_rand_pool_add_begin(a1, v1);
    if (v2 != 0) {
        v3 = (uint32_t)BCryptGenRandom(0, v2, (uint32_t)v1, 2) /* likely */ == 0 ? v1 : 0;
        sub_1412598f0(a1, v3, v3 << 3);
        v4 = sub_141259a90(a1);
        if (v4 != 0) {
            return v4;
        }
    }
    v4 = sub_141259a90(a1);
    return v4;
}
