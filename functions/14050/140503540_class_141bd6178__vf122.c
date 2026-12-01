/* class_141bd6178::vf122 @ 0x140503540
 * name: class_141bd6178::vf122 (vtable); C name class_141bd6178__vf122
 * 751 bytes, 36 blocks, 209 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405035bb (indirect)
 *   0x14050372a (indirect)
 *   0x14050374d sub_1404c8d40
 *   0x140503765 sub_1404c8ac0
 *   0x140503778 sub_1402d86e0
 *   0x140503794 sub_140324820
 *   0x1405037bc sub_140324c10
 *   0x1405037dd sub_1402dae00
 *   0x1405037ec sub_140324820
 *   0x140503802 sub_140324820
 *   0x140503816 __security_check_cookie
 * structure: 16 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141bd6178 (slot 122, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 122 of 0x141bd6178 vtable_141bd6178 [code]
 *   slot 122 of 0x141bd65c8 vtable_141bd65c8 [code]
 *   slot 122 of 0x141bd6a58 vtable_141bd6a58 [code]
 *   slot 122 of 0x141d5a040 vtable_141d5a040 [code]
 * interface:
 *   signature: i32@rax class_141bd6178__vf122(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404c8ac0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404c8d40_0; /* likely: accessed elsewhere (types.h) */

struct class_141bd6178; /* likely: a class, its layout is in types.h; fields used here: f0x280_64 */

// 0x140503540 class_141bd6178__vf122 (751 bytes)
// likely: the result (heuristic)
int32_t class_141bd6178__vf122(struct class_141bd6178 *this, uint64_t a2, struct s_1404c8d40_0 *a3, struct s_1404c8ac0_0 *a4, uint64_t a5)
{
    uint64_t v1, v7, v8, v11, v22, v26, v27, v28, v29;
    void *v2, *v23, *v25;
    uint32_t v3, v4, v5, v10, v12, v14, v16, v17, v18, v19;
    int32_t v6, v9, v13, v15, v20, v24;
    uint128_t v21;
    uint64_t local_138;
    uint8_t local_130[16];
    uint8_t local_120[16];
    uint32_t local_110;
    uint8_t local_10c[4];
    uint8_t local_108[8];
    uint8_t local_100[16];
    uint8_t local_f0[16];
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[40];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint8_t local_98[16];
    uint64_t local_88;
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint64_t local_68;
    uint32_t local_60;

    v1 = a5;
    v2 = (void *)this->f0x280_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        local_138 = (uint64_t)&local_a8;
        local_a8 = 0;
        *(uint64_u *)local_a0 = 0;
        local_88 = 0;
        *(uint64_u *)local_80 = 0;
        *(uint64_u *)local_78 = 0;
        local_68 = 0;
        local_60 = 0;
        v4 = (uint32_t)VCALL(v2, 122)(v2, a2, a3, &local_a8, v1) /* likely */;
        local_110 = v4;
        if ((int32_t)(*(uint32_u *)local_a0 - *(uint32_u *)&local_78[4]) < 1) {
            v5 = v4;
        } else {
            *(uint32_u *)local_130 = 0;
            *(uint32_u *)&local_130[4] = 1;
            *(ptr_u *)&local_130[8] = local_98;
            *(uint32_u *)local_120 = 0xffffffff;
            *(uint64_u *)&local_120[4] = 0;
            v6 = *(uint32_u *)local_80;
            if (v6 != 0) {
                v7 = local_88;
                v8 = (v7 != 0 ? 0 : (uint64_t)local_98) | v7;
                v9 = (v6 - 1) / 32;
                v10 = *(uint32_u *)v8;
                if (v10 != 0) {
                    v11 = v10;
                    v12 = 0;
                } else {
                    v13 = 0;
                    v14 = 0;
                    do {
                        v15 = v13 + 1;
                        *(uint32_u *)local_130 = v15;
                        v16 = v14 + 32;
                        *(uint32_u *)&local_120[8] = v16;
                        if (v15 > v9) {
                            *(uint32_u *)&local_120[4] = v6;
                            goto L_b11;
                        }
                        v17 = *(uint32_u *)(v8 + ((int64_t)v13 << 2) + 4);
                        *(uint32_u *)local_120 = 0xffffffff;
                        v13 = v15;
                        v14 = v16;
                    } while (v17 == 0);
                    v11 = v17;
                    v12 = v16;
                }
                v18 = ~(uint32_t)(v11 - 1) & (uint32_t)v11;
                *(uint32_u *)&local_130[4] = v18;
                if (v18 != 0) {
                    v19 = 31 - (uint32_t)(v18 == 0 ? (uint64_t)v18 : (uint64_t)(31 - clz32(v18)));
                } else {
                    v19 = 32;
                }
                v20 = v12 - v19 + 31;
                *(uint32_u *)&local_120[4] = v20 > v6 ? v6 : v20;
            }
        L_b11:
            *(ptr_u *)local_d0 = &local_a8;
            *(uint128_u *)&local_d0[8] = *(uint128_u *)local_130;
            v21 = *(uint128_u *)local_120;
            *(uint128_u *)&local_d0[24] = v21;
            *(uint128_u *)local_100 = *(uint128_u *)local_d0;
            *(uint128_u *)local_f0 = *(uint128_u *)&local_d0[16];
            local_e0 = v_shuffle64x2(v21, v21, 1, 3);
            local_d8 = (uint64_t)&local_a8;
            *(uint32_u *)local_120 = (uint32_t)0xffffffff << ((uint8_t)v6 & 0x1f);
            *(uint32_u *)&local_120[4] = v6;
            v22 = *(uint64_u *)local_120;
            for (;;) {
                v23 = *(ptr_u *)local_100;
                v24 = *(uint32_u *)&local_f0[12];
                if ((uint32_t)v24 == (uint32_t)(v22 >> 32) && *(uint64_u *)local_f0 == (uint64_t)local_98 && (void *)v23 == &local_a8) break;
                v25 = (void *)(((int64_t)v24 << 4) + *(uint64_u *)v23);
                local_138 = 0;
                if ((uint32_t)this->vt->vf86_Bytes(this, *(uint64_u *)v25, &local_138) /* likely */ == 1 && local_138 != 0) {
                    sub_1404c8d40(a3, local_10c, &local_138, 0);
                }
                if (a4 != NULL) {
                    sub_1404c8ac0(a4, local_108, v25, 0);
                }
                *(uint32_u *)&local_f0[8] = *(uint32_u *)&local_f0[8] & ~*(uint32_u *)&local_100[12];
                sub_1402d86e0(&local_100[8]);
            }
            v5 = local_110;
        }
        local_60 = 0;
        v26 = local_68;
        if (v26 != 0) {
            sub_140324820(v26) /* likely */;
            local_68 = 0;
        }
        *(uint32_u *)local_a0 = 0;
        if (*(uint32_u *)&local_a0[4] != 0) {
            *(uint32_u *)&local_a0[4] = 0;
            v27 = local_a8;
            if (v27 != 0) {
                local_a8 = sub_140324c10(v27, 0, 8) /* likely */;
            }
        }
        *(uint64_u *)local_78 = 0;
        *(uint32_u *)local_80 = 0;
        if (*(uint32_u *)&local_80[4] != 0) {
            *(uint32_u *)&local_80[4] = 0;
            sub_1402dae00(local_98, 0);
        }
        v28 = local_88;
        if (v28 != 0) {
            sub_140324820(v28) /* likely */;
            local_88 = 0;
        }
        *(uint64_u *)local_a0 = 0;
        v29 = local_a8;
        if (v29 != 0) {
            sub_140324820(v29) /* likely */;
        }
        v3 = v5;
    }
    return v3;
}
