/* class_141d0da40::vf80 @ 0x1409dea40
 * name: class_141d0da40::vf80 (vtable); C name class_141d0da40__vf80
 * 744 bytes, 35 blocks, 195 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409deba3 sub_1409c6fb0
 *   0x1409debb8 sub_1409cac50
 *   0x1409debcb sub_140324820
 *   0x1409debd8 sub_1402d3ad0
 *   0x1409dec01 sub_140324820
 *   0x1409dec2d sub_140324c10
 *   0x1409dec53 sub_1402dae00
 *   0x1409dec63 sub_140324820
 *   0x1409dec7c sub_140324820
 *   0x1409deca8 sub_1402e4f10
 *   0x1409dece0 sub_1403a9c70
 *   0x1409decf3 (indirect)
 *   0x1409decfc __security_check_cookie
 * structure: 19 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fc4b0 g_1424fc4b0 read 8
 * class: class_141d0da40 (slot 80, overrides class_141d0b870::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141d0da40 vtable_141d0da40 [code]
 * interface:
 *   signature: void class_141d0da40__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d0da40; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64, f0xb0_32, f0xb8_64, f0xf8_64, f0x100_32, f0x108_32 */

struct s_1409dea40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409dea40_32) == 1900, "");

struct s_1402e4f10_0; /* likely: accessed elsewhere (types.h) */

// 0x1409dea40 class_141d0da40__vf80 (744 bytes)
// likely: that there is no result (heuristic)
void class_141d0da40__vf80(struct class_141d0da40 *this, uint64_t a2)
{
    struct s_1409dea40_32 *v1;
    uint64_t v2, v3, v6, v8, v9, v11, v15, v18, v19, v20, v21, v22, v24;
    void *v4, *v13;
    uint32_t v5, v12, v16;
    int32_t v7, v10, v14, v23;
    struct s_1402e4f10_0 *v17;
    uint32_t local_128;
    uint64_t local_120;
    uint8_t local_118[8];
    uint64_t local_110;
    uint64_t local_108;
    uint32_t local_100;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint64_t local_a8;
    uint8_t local_a0[64];
    uint64_t local_60;
    uint32_t local_58;

    local_120 = a2;
    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 != NULL && a2 != 0) {
        v2 = v1->f0x760_64;
        v3 = v2 + ((int64_t)(int32_t)v1->f0x768_32 << 3);
        v4 = (void *)v2;
        while ((uint64_t)v4 < v3) {
            if (*(uint64_u *)v4 == a2) {
                v5 = (int64_t)((uint64_t)v4 - v2) >> 3;
                goto L_b6;
            }
            v4 = v4 + 8;
        }
        v5 = 0xffffffff;
    L_b6:
        this->f0x108_32 = v5;
    }
    if ((int32_t)this->f0xb0_32 >= 1) {
        v6 = 0;
        v7 = 0;
        do {
            v8 = this->f0xa8_64 + v6;
            v9 = *(uint64_u *)(v8 + 8);
            v10 = this->f0x100_32;
            if (v10 != 0) {
                v11 = this->f0xf8_64;
                v12 = *(uint32_u *)(((v11 == 0 ? (uint64_t)this + 240 : 0) | v11) + ((((int64_t)v10 - 1) & (int32_t)v9) << 2));
                v13 = (void *)this->f0xb8_64;
                v14 = v12;
                while (v14 != -1) {
                    v15 = (int64_t)v14 * 96 + (uint64_t)v13;
                    if (*(uint64_u *)v15 == v9) goto L_b15;
                    v16 = *(uint32_u *)(v15 + 88);
                    v14 = v16;
                }
            }
            v15 = 0;
        L_b15:
            v17 = (struct s_1402e4f10_0 *)(v15 == 0 ? 0 : v15 + 8);
            if (v17 == NULL) {
                *(uint128_u *)local_f8 = 0;
                local_e8 = 0;
                *(uint128_u *)local_d8 = 0;
                *(uint128_u *)local_c8 = 0;
                *(uint128_u *)local_b8 = 0;
                local_110 = (uint64_t)local_f8;
                *(uint64_u *)local_f8 = 0;
                *(uint64_u *)&local_f8[8] = 0;
                *(uint64_u *)local_d8 = 0;
                *(uint64_u *)&local_d8[8] = 0;
                *(uint64_u *)local_c8 = 0;
                *(uint64_u *)local_b8 = 0;
                *(uint32_u *)&local_b8[8] = 0;
                local_a8 = v9;
                sub_1409c6fb0(local_a0, local_f8);
                sub_1409cac50((void *)this + 184, &local_128, &local_a8, 0);
                local_58 = 0;
                v18 = local_60;
                if (v18 != 0) {
                    sub_140324820(v18) /* likely */;
                    local_60 = 0;
                }
                sub_1402d3ad0(local_a0);
                v17 = (struct s_1402e4f10_0 *)(this->f0xb8_64 + ((int64_t)(int32_t)local_128 * 96 + 8));
                *(uint32_u *)&local_b8[8] = 0;
                v19 = *(uint64_u *)local_b8;
                if (v19 != 0) {
                    sub_140324820(v19) /* likely */;
                    *(uint64_u *)local_b8 = 0;
                }
                *(uint32_u *)&local_f8[8] = 0;
                if (*(uint32_u *)&local_f8[12] != 0) {
                    *(uint32_u *)&local_f8[12] = 0;
                    v20 = *(uint64_u *)local_f8;
                    if (v20 != 0) {
                        *(uint64_u *)local_f8 = sub_140324c10(v20, 0, 8) /* likely */;
                    }
                }
                *(uint64_u *)local_c8 = 0;
                *(uint32_u *)&local_d8[8] = 0;
                if (*(uint32_u *)&local_d8[12] != 0) {
                    *(uint32_u *)&local_d8[12] = 0;
                    sub_1402dae00(&local_e8, 0);
                }
                v21 = *(uint64_u *)local_d8;
                if (v21 != 0) {
                    sub_140324820(v21) /* likely */;
                    *(uint64_u *)local_d8 = 0;
                }
                *(uint64_u *)&local_f8[8] = 0;
                v22 = *(uint64_u *)local_f8;
                if (v22 != 0) {
                    sub_140324820(v22) /* likely */;
                    *(uint64_u *)local_f8 = 0;
                }
                if (v17 == NULL) goto continue_b31;
            }
            local_108 = *(uint64_u *)v8;
            local_100 = v7;
            sub_1402e4f10(v17, local_118, &local_108, 0);
        continue_b31:
            v23 = v7 + 1;
            v6 = v6 + 32;
            v7 = v23;
        } while (v7 < (int32_t)this->f0xb0_32);
        a2 = local_120;
    }
    local_120 = a2;
    v24 = (uint64_t)this->vt->vf67;
    ((fn_t)v24)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fc4b0, 0), &local_120, 0) /* likely */;
    return;
}
