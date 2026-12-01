/* sub_141287380 @ 0x141287380
 * 152 bytes, 9 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141287390 __chkstk
 *   0x1412873b0 EVP_CIPHER_CTX_ctrl
 *   0x1412873e1 sub_1411f30c0
 * tail calls:
 *   sub_141248360
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141287380(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_1411f30c0_0; /* likely: accessed elsewhere (types.h) */

// 0x141287380 sub_141287380 (152 bytes)
// likely: the result (heuristic)
int32_t sub_141287380(struct s_1411f30c0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    if (a2 == 0) {
        return 0;
    }
    if ((int32_t)EVP_CIPHER_CTX_ctrl(a1, 2, 0, &shadow_1) < 1) {
        return sub_141248360(a2, 0, (void *)a1 + 24, (uint32_t)sub_1411f30c0(a1));
    }
    v1 = shadow_1;
    if (v1 != 128) {
        if (v1 != 64) {
            v2 = v1 == 40 ? (uint32_t)160 : 0;
        } else {
            v2 = v1 + 56;
        }
    } else {
        v2 = v1 - 70;
    }
    return sub_141248360(a2, v2, (void *)a1 + 24, (uint32_t)sub_1411f30c0(a1));
}
