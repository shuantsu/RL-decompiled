/* sub_1412e5110 @ 0x1412e5110
 * 501 bytes, 20 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412e5118 __chkstk
 *   0x1412e5168 sub_1412e5390
 *   0x1412e51ab sub_14127ffa0
 *   0x1412e51c0 sub_14127fdc0
 *   0x1412e51dc sub_1412802f0
 *   0x1412e51f2 sub_1412800e0
 *   0x1412e5202 sub_14127ff30
 *   0x1412e5213 sub_141280270
 *   0x1412e522c sub_1412e5390
 *   0x1412e526f sub_14127ffa0
 *   0x1412e5286 sub_14127ffa0
 *   0x1412e529e sub_1412802f0
 *   0x1412e52b6 sub_1412802f0
 *   0x1412e52c9 sub_14000b700
 *   0x1412e52d8 sub_14000b700
 *   0x1412e52f6 __security_check_cookie
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1412e5110(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r12, r13, r14, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, gs_base}; writes {rax, rbp, r12, r13, xmm0, xmm6, xmm7, xmm8, xmm9, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14003e8cd_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14127fdc0_1; /* likely: accessed elsewhere (types.h) */

// 0x1412e5110 sub_1412e5110 (501 bytes)
// likely: the result (heuristic)
int32_t sub_1412e5110(struct s_14127fdc0_1 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    void *v1;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[16];
    uint8_t local_38[24];

    __chkstk();
    if (a2 == 29) {
        if (a1 == NULL || a3 != 48) {
            return 0;
        }
        if ((int32_t)sub_1412e5390(a1, a4, 48) < 1) {
            return 0;
        }
        local_78 = 0x3636363636363636;
        local_70 = 0x3636363636363636;
        local_68 = 0x3636363636363636;
        local_60 = 0x3636363636363636;
        local_58 = 0x3636363636363636;
        local_50 = 0x3636363636363636;
        if ((uint32_t)sub_14127ffa0(a1, &local_78, 48) == 0) {
            return 0;
        }
        if ((uint32_t)sub_14127fdc0(local_48, a1) == 0) {
            return 0;
        }
        v1 = (void *)a1 + 92;
        if ((uint32_t)sub_1412802f0(v1, &local_78, 40) == 0) {
            return 0;
        }
        if ((uint32_t)sub_1412800e0(local_38, v1) == 0) {
            return 0;
        }
        if ((uint32_t)sub_14127ff30(a1) != 0) {
            if ((uint32_t)sub_141280270(v1) != 0) {
                if ((int32_t)sub_1412e5390(a1, a4, 48) >= 1) {
                    local_78 = 0x5c5c5c5c5c5c5c5c;
                    local_70 = 0x5c5c5c5c5c5c5c5c;
                    local_68 = 0x5c5c5c5c5c5c5c5c;
                    local_60 = 0x5c5c5c5c5c5c5c5c;
                    local_58 = 0x5c5c5c5c5c5c5c5c;
                    local_50 = 0x5c5c5c5c5c5c5c5c;
                    if ((uint32_t)sub_14127ffa0(a1, &local_78, 48) != 0) {
                        if ((uint32_t)sub_14127ffa0(a1, local_48, 16) != 0) {
                            if ((uint32_t)sub_1412802f0(v1, &local_78, 40) != 0) {
                                if ((uint32_t)sub_1412802f0(v1, local_38, 20) != 0) {
                                    sub_14000b700(local_48, 16);
                                    sub_14000b700(local_38, 20);
                                    return 1;
                                }
                            }
                        }
                    }
                }
            }
        }
        return 0;
    }
    return 0xfffffffe;
}
