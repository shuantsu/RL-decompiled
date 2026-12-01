/* sub_1412b2fc0 @ 0x1412b2fc0
 * 593 bytes, 18 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b2fcf __chkstk
 *   0x1412b3067 sub_1412b43e0
 *   0x1412b3080 sub_1412b43e0
 *   0x1412b3096 sub_1411f8690
 *   0x1412b30d0 sub_1412b29f0
 *   0x1412b30e9 sub_1411f7dd0
 *   0x1412b3102 sub_1411f7dd0
 *   0x1412b311d sub_1411f7dd0
 *   0x1412b313b EVP_DigestFinalXOF
 *   0x1412b314b sub_1411f85e0
 *   0x1412b3163 sub_1412f3cb0
 *   0x1412b3175 sub_14000b700
 *   0x1412b318b sub_1412f4100
 *   0x1412b319f sub_1412f3cb0
 *   0x1412b31be sub_1412b4060
 *   0x1412b31d3 sub_1412b46b0
 *   0x1412b31eb __security_check_cookie
 *   0x1412b3204 sub_1411f85e0
 * structure: 12 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141fc2a00 g_141fc2a00 read|addr|arg|indexed 1
 *   0x141fd4a78 g_141fd4a78 arg
 * interface:
 *   signature: i32@rax sub_1412b2fc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30, i64 a6@stack+0x38, i8 a7@stack+0x40, i64 a8@stack+0x48)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412b43e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1411f79c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412b2fc0 sub_1412b2fc0 (593 bytes)
// likely: the result (heuristic)
int32_t sub_1412b2fc0(uint64_t a1, struct s_1412b43e0_1 *a2, struct s_1412b43e0_1 *a3, uint64_t a4, uint64_t a5, uint8_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    uint64_t v1, v2, v5, v8;
    int64_t v3;
    int32_t v4;
    uint8_t v6, v7;
    struct s_1411f79c0_0 *v9;
    uint8_t local_338[56];
    uint8_t local_300[56];
    uint8_t local_2c8[256];
    uint8_t local_1c8[256];
    uint8_t local_c8[128];

    __chkstk();
    v1 = a7;
    v2 = a9;
    v3 = 56;
    v4 = 56;
    for (;;) {
        v5 = v3 + (uint64_t)g_141fc2a00;
        v6 = *(uint8_t *)v5;
        v7 = *(uint8_t *)((uint64_t)a2 + 0xfffffffebe03d5c8 + v5 + 113);
        if (v7 > v6) {
            return 0;
        }
        if (v7 >= v6) goto continue_1412b304a;
    L_b4:
        if (v4 < 0) {
            return 0;
        }
        v8 = sub_1412b43e0(local_2c8, a3);
        if ((uint32_t)v8 != -1) break;
        v8 = sub_1412b43e0(local_1c8, a2);
        if ((uint32_t)v8 != -1) break;
        v9 = (struct s_1411f79c0_0 *)sub_1411f8690();
        if (v9 == NULL) {
            sub_1411f85e0(v9);
            return 0;
        }
        if ((uint32_t)sub_1412b29f0(a1, v9, a6, 0, v1, a8, v2) == 0) {
            sub_1411f85e0(v9);
            return 0;
        }
        if ((uint32_t)sub_1411f7dd0(v9, a2, 57) == 0) {
            sub_1411f85e0(v9);
            return 0;
        }
        if ((uint32_t)sub_1411f7dd0(v9, a3, 57) != 0) {
            if ((uint32_t)sub_1411f7dd0(v9, a4, a5) != 0) {
                if ((uint32_t)EVP_DigestFinalXOF(v9, local_c8, 114) != 0) {
                    sub_1411f85e0(v9);
                    sub_1412f3cb0(local_338, local_c8, 114);
                    sub_14000b700(local_c8, 114);
                    sub_1412f4100(local_338, &g_141fd4a78, local_338);
                    sub_1412f3cb0(local_300, (void *)a2 + 57, 57);
                    sub_1412b4060(local_2c8, local_300, local_2c8, local_338);
                    v8 = sub_1412b46b0(local_2c8, local_1c8);
                    return v8;
                }
            }
        }
        sub_1411f85e0(v9);
        return 0;
    continue_1412b304a:
        v4 = v4 - 1;
        v3 = v3 - 1;
        if (v3 <= -1) goto L_b4;
    }
    return v8;
}
