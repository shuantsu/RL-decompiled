/* sub_1412dcd00 @ 0x1412dcd00
 * 346 bytes, 16 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412dcd0a __chkstk
 *   0x1412dcd67 (indirect)
 *   0x1412dcd87 sub_14000b700
 *   0x1412dcda1 sub_1412dd1f0
 *   0x1412dcdc9 sub_14000b770
 *   0x1412dce20 sub_14000b770
 *   0x1412dce39 __security_check_cookie
 *   0x1412dce4d sub_14000b700
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141fc8f68 g_141fc8f68 addr
 *   0x14251aa70 g_14251aa70 arg
 * interface:
 *   signature: i64@rax sub_1412dcd00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14128a8c0_32 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14000b770_1; /* likely: accessed elsewhere (types.h) */

// 0x1412dcd00 sub_1412dcd00 (346 bytes)
// likely: the result (heuristic)
uint64_t sub_1412dcd00(void *a1, struct s_14000b770_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v4, v5;
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;

    __chkstk();
    v1 = a5;
    v2 = a6;
    if (((uint8_t)v1 & 7) == 0 && v1 - 16 <= 0x7fffffef) {
        if (v1 != 16) {
            v3 = v1 - 8;
            if (v3 != sub_1412dd1f0(a1, local_48, a3, a4, v1, v2)) {
                sub_14000b700(a3, v1);
                return 0;
            }
        } else {
            ((fn_t)v2)(a4, &local_40, a1) /* likely */;
            *(uint64_u *)local_48 = local_40;
            *(uint64_u *)a3 = local_38;
            sub_14000b700(&local_40, v1);
            v3 = (uint32_t)(v1 - 8);
        }
        if (a2 == NULL) {
            a2 = (struct s_14000b770_1 *)&g_141fc8f68;
        }
        if ((uint32_t)sub_14000b770(local_48, a2, 4) != 0) {
            sub_14000b700(a3, v1);
            return 0;
        }
        v4 = v1 & 0xfffffffffffffff8;
        v5 = ((((((uint32_t)*(uint8_t *)&local_48[4] << 8) | *(uint8_t *)&local_48[5]) << 8) | *(uint8_t *)&local_48[6]) << 8) | (uint64_t)*(uint8_t *)&local_48[7];
        if (v4 - 16 >= v5 || v5 > v4 - 8) {
            sub_14000b700(a3, v1);
            return 0;
        }
        if ((uint32_t)sub_14000b770(a3 + v5, &g_14251aa70, v3 - v5) != 0) {
            sub_14000b700(a3, v1);
            return 0;
        }
        return v5;
    }
    return 0;
}
