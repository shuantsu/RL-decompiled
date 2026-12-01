/* sub_140febe80 @ 0x140febe80
 * 871 bytes, 33 blocks, 230 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140febead sub_140fe45e0
 *   0x140febecc sub_140fa5080
 *   0x140febf17 sub_140fe45e0
 *   0x140febf5b sub_140fec6f0
 *   0x140febf7c sub_140fe6040
 *   0x140febf9a sub_140fe4a60
 *   0x140febfb8 sub_140fe6f10
 *   0x140febfd6 sub_140fe7220
 *   0x140febff4 sub_140fe6c00
 *   0x140fec012 sub_140fe4e30
 *   0x140fec033 sub_140feca40
 *   0x140fec054 sub_140fe5720
 *   0x140fec075 sub_140fe5140
 *   0x140fec096 sub_140fe6910
 *   0x140fec0b7 sub_140fe5d50
 *   0x140fec0d8 sub_140fe7530
 *   0x140fec0f9 sub_140fe5a60
 *   0x140fec11a sub_140fe6620
 *   0x140fec13b sub_140fe5430
 *   0x140fec159 sub_140fe6330
 *   0x140fec17d (indirect)
 *   0x140fec195 sub_140fe4960
 *   0x140fec1d1 sub_140fb2730
 * structure: 9 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bb8 g_142517bb8 read 8
 *   0x142517c30 g_142517c30 read 8
 *   0x142517c74 g_142517c74 arg
 * interface:
 *   signature: i32@rax sub_140febe80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe4a60_2; /* likely: accessed elsewhere (types.h) */

struct s_140fb2730_0; /* likely: accessed elsewhere (types.h) */

// 0x140febe80 sub_140febe80 (871 bytes)
// likely: the result (heuristic)
int32_t sub_140febe80(void *a1, struct s_140fe4a60_2 *a2)
{
    void *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13;
    uint64_t v9;
    uint8_t local_58[4];
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_4c;
    uint32_t local_4b;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1 + 8;
    local_54 = 0;
    v2 = (uint32_t)sub_140fe45e0(v1, &local_54, 4);
    v3 = local_54;
    if (v2 != 1 || v3 == 0) {
        v4 = v3;
        v5 = v2;
    } else {
        v5 = (uint8_t)sub_140fa5080((void *)a2 + 72, v3) != 0 ? (uint32_t)1 : 52;
        v4 = local_54;
    }
    shadow_0 = 0;
    if (v4 == 0) {
        return v5;
    }
    v6 = 0;
    while (v5 == 1) {
        v7 = (uint32_t)sub_140fe45e0(v1, &local_4c, 5);
        if (v7 != 1) {
            v5 = v7;
            goto continue_b29;
        }
        v8 = (uint32_t)local_4c - 2;
        shadow_3 = 13;
        if (v8 <= 20) {
            switch ((int64_t)(int32_t)v8) {
            case 0:
                shadow_3 = 0;
                v5 = (uint32_t)sub_140fe4a60(a1, &local_4c, a2, local_58);
                goto continue_b29;
            case 1:
                v5 = (uint32_t)sub_140fec6f0(a1, &local_4c, a2);
                goto continue_b29;
            case 2:
                shadow_3 = 2;
                v5 = (uint32_t)sub_140fe6040(a1, &local_4c, a2, local_58);
                goto continue_b29;
            case 3:
                shadow_3 = 0;
                v5 = (uint32_t)sub_140fe6f10(a1, &local_4c, a2, local_58);
                goto continue_b29;
            case 4:
                shadow_3 = 0;
                v5 = (uint32_t)sub_140fe7220(a1, &local_4c, a2, local_58);
                goto continue_b29;
            case 5:
                shadow_3 = 0;
                v5 = (uint32_t)sub_140fe4e30(a1, &local_4c, a2, local_58);
                goto continue_b29;
            case 6:
                shadow_3 = 1;
                v5 = (uint32_t)sub_140feca40(a1, &local_4c, a2, &shadow_0);
                goto continue_b29;
            case 7:
                shadow_3 = 0;
                v5 = (uint32_t)sub_140fe6c00(a1, &local_4c, a2, local_58);
                goto continue_b29;
            case 8: case 9: case 10: case 11:
                break;
            case 12:
                shadow_3 = 5;
                v5 = (uint32_t)sub_140fe5140(a1, &local_4c, a2, local_58);
                goto continue_b29;
            case 13:
                shadow_3 = 8;
                v5 = (uint32_t)sub_140fe5a60(a1, &local_4c, a2, local_58);
                goto continue_b29;
            case 14:
                shadow_3 = 10;
                v5 = (uint32_t)sub_140fe6620(a1, &local_4c, a2, local_58);
                goto continue_b29;
            case 15:
                shadow_3 = 9;
                v5 = (uint32_t)sub_140fe6330(a1, &local_4c, a2, local_58);
                goto continue_b29;
            case 16:
                shadow_3 = 1;
                v5 = (uint32_t)sub_140fe5720(a1, &local_4c, a2, local_58);
                goto continue_b29;
            case 17:
                shadow_3 = 6;
                v5 = (uint32_t)sub_140fe6910(a1, &local_4c, a2, local_58);
                goto continue_b29;
            case 18:
                shadow_3 = 6;
                v5 = (uint32_t)sub_140fe5d50(a1, &local_4c, a2, local_58);
                goto continue_b29;
            case 19:
                shadow_3 = 11;
                v5 = (uint32_t)sub_140fe5430(a1, &local_4c, a2, local_58);
                goto continue_b29;
            case 20:
                shadow_3 = 6;
                v5 = (uint32_t)sub_140fe7530(a1, &local_4c, a2, local_58);
                goto continue_b29;
            default:
                __unreachable();
            }
        }
        v9 = *(uint64_u *)&g_142517bb8;
        if (v9 == 0) {
            v10 = v7;
        } else {
            v11 = (uint32_t)((fn_t)v9)(&local_4c, a2, &shadow_3, local_58, 0) /* likely */;
            if (v11 != 3) {
                v5 = v11;
                goto continue_b29;
            }
            v10 = v11;
        }
        v12 = local_4b;
        local_50 = 0;
        sub_140fe4960(v1, v12, &local_50);
        v5 = local_50 != local_4b ? 7 : v10;
    continue_b29:
        v13 = v6 + 1;
        if (v13 >= local_54) break;
        v6 = v13;
    }
    if (shadow_0 != 0) {
        sub_140fb2730(*(uint64_u *)&g_142517c30, &g_142517c74);
    }
    return v5;
}
