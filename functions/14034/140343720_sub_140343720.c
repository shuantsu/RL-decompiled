/* sub_140343720 @ 0x140343720
 * 940 bytes, 37 blocks, 253 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14034375a (indirect)
 *   0x140343777 (indirect)
 *   0x14034378b sub_140337880
 *   0x14034379f (indirect)
 *   0x1403437b8 sub_1403224e0
 *   0x1403437cf (indirect)
 *   0x1403437de (indirect)
 *   0x140343813 (indirect)
 *   0x14034383b sub_140324c10
 *   0x14034384d (indirect)
 *   0x140343868 sub_1402d7bd0
 *   0x140343888 sub_140324c10
 *   0x14034389d sub_140337880
 *   0x1403438b4 sub_1403224e0
 *   0x140343970 (indirect)
 *   0x140343a40 (indirect)
 *   0x140343a55 sub_140337880
 *   0x140343a6b sub_1403224e0
 *   0x140343a81 sub_140324820
 *   0x140343a9f (indirect)
 * structure: 19 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8c588 g_141a8c588 stored
 *   0x141b559f0 g_141b559f0 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * interface:
 *   signature: void sub_140343720(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140343720_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140343720_1) == 84, "");

struct s_140343720_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140343720_0) == 16, "");

// 0x140343720 sub_140343720 (940 bytes)
// likely: that there is no result (heuristic)
void sub_140343720(struct s_140343720_0 *a1, struct s_140343720_1 *a2, uint64_t a3)
{
    uint32_t v1, v3, v5, v6, v7, v10, v12, v17, v24;
    uint64_t v2, v4, v9, v11, v14, v16, v18, v21, v23;
    int32_t v8, v13, v15, v19, v20, v22, v25;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint8_t local_ac[16];
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint64_t local_8c;
    uint64_t local_84;
    uint32_t local_7c;
    uint32_t local_78;
    uint64_t local_74;
    uint64_t local_6c;
    uint64_t local_64;
    uint64_t local_5c;
    uint64_t local_54;
    uint64_t local_4c;
    uint64_t local_44;
    uint32_t local_38;
    uint64_t local_30;

    if ((a1->f0x8_8 & 0x20) != 0) {
        return;
    }
    v1 = (uint32_t)VCALL(a1, 4)(a1) /* likely */;
    if (v1 == 0 && (a1->f0x8_8 & 4) == 0) {
        if (a2->f0x1c_32 != v1) {
            if ((int32_t)VCALL(a1, 2)(a1) /* likely */ > 1) goto L_b8;
        }
        if ((a1->f0x8_32 & 0x792) == 0) {
            v2 = *(uint64_u *)(a2->f0x0_64 + 8);
            v3 = a1->f0xc_32;
            ((fn_t)v2)(a2, a3, (uint32_t)VCALL(a1, 2)(a1) /* likely */ * v3) /* likely */;
            return;
        }
        v4 = sub_140337880(a1);
        v5 = a1->f0xc_32;
        v6 = (uint32_t)VCALL(a1, 2)(a1) /* likely */ * v5;
        sub_1403224e0(a2, a3, v6, (uint32_t)v4, 0);
        return;
    }
L_b8:
    if ((a1->f0x8_32 & 0x792) == 0) {
        if ((int32_t)a1->f0xc_32 >= 1) {
            v7 = 0;
            do {
                VCALL(a1, 3)(a1, a2, a3, v7) /* likely */;
                v8 = v7 + 1;
                v7 = v8;
            } while ((int32_t)v7 < (int32_t)a1->f0xc_32);
        }
    } else {
        local_d8 = 0;
        *(uint64_u *)local_d0 = 0;
        if (a2->f0x18_32 == 0) {
            if (a2->f0x1c_32 == 0) {
                v9 = 0;
            } else {
                local_c0 = *(uint32_u *)&g_1422b5170;
                local_bc = 0;
                local_b8 = *(uint32_u *)&g_1422b5178;
                local_b4 = *(uint32_u *)&g_1424f20d8;
                local_b0 = 0;
                *(uint64_u *)&local_ac[4] = 0;
                *(uint32_u *)&local_ac[12] = 0;
                local_8c = 0;
                local_98 = 1;
                local_94 = 1;
                local_90 = 1;
                local_84 = 0;
                local_7c = 0;
                local_74 = 0;
                local_6c = 0;
                local_64 = 1;
                local_5c = 0;
                local_54 = 0;
                local_4c = 0;
                local_44 = 0;
                local_38 = 0;
                local_30 = (uint64_t)&local_d8;
                local_c8 = (uint64_t)&g_141a8c588;
                *(uint32_u *)local_ac = 1;
                local_9c = 1;
                local_78 = a2->f0x50_32;
                if ((int32_t)a1->f0xc_32 < 1) {
                    v10 = 0;
                    v11 = 0;
                } else {
                    v12 = 0;
                    do {
                        VCALL(a1, 3)(a1, &local_c8, a3, v12) /* likely */;
                        v13 = v12 + 1;
                        v12 = v13;
                    } while ((int32_t)v12 < (int32_t)a1->f0xc_32);
                    v10 = *(uint32_u *)local_d0;
                    v11 = local_d8;
                }
                sub_1403224e0(a2, v11, v10, (uint32_t)sub_140337880(a1), 0);
                v9 = local_d8;
            }
        } else {
            v14 = VCALL(a1, 2)(a1) /* likely */;
            v15 = (uint32_t)v14 * a1->f0xc_32;
            *(uint32_u *)local_d0 = 0;
            if (*(uint32_u *)&local_d0[4] != (uint32_t)v15) {
                *(uint32_u *)&local_d0[4] = v15;
                v16 = local_d8;
                if (v16 != 0 || v15 >= 1) {
                    local_d8 = sub_140324c10(v16, (uint32_t)v15, 8) /* likely */;
                }
            }
            v17 = a1->f0xc_32;
            v18 = VCALL(a1, 2)(a1) /* likely */;
            v19 = *(uint32_u *)local_d0 + (uint32_t)v18 * v17;
            *(uint32_u *)local_d0 = v19;
            v20 = *(uint32_u *)&local_d0[4];
            if (v19 <= v20) {
                v21 = local_d8;
            } else {
                v22 = (uint32_t)sub_1402d7bd0((uint32_t)v19, (uint32_t)v20, 1);
                *(uint32_u *)&local_d0[4] = v22;
                v21 = local_d8;
                if (v21 != 0 || v22 >= 1) {
                    v21 = sub_140324c10(v21, (uint32_t)v22, 8) /* likely */;
                    local_d8 = v21;
                }
            }
            v23 = sub_140337880(a1);
            sub_1403224e0(a2, v21, *(uint32_u *)local_d0, (uint32_t)v23, 0);
            local_c0 = *(uint32_u *)&g_1422b5170;
            local_bc = 0;
            local_b8 = *(uint32_u *)&g_1422b5178;
            local_b4 = *(uint32_u *)&g_1424f20d8;
            *(uint64_u *)local_ac = 0;
            *(uint64_u *)&local_ac[8] = 0;
            local_8c = 0;
            local_98 = 1;
            local_94 = 1;
            local_90 = 1;
            local_84 = 0;
            local_7c = 0;
            local_74 = 0;
            local_6c = 0;
            local_64 = 1;
            local_5c = 0;
            local_54 = 0;
            local_4c = 0;
            local_44 = 0;
            local_38 = 0;
            local_30 = (uint64_t)&local_d8;
            local_c8 = (uint64_t)&g_141b559f0;
            local_b0 = 1;
            local_9c = 1;
            local_78 = a2->f0x50_32;
            if ((int32_t)a1->f0xc_32 >= 1) {
                v24 = 0;
                do {
                    VCALL(a1, 3)(a1, &local_c8, a3, v24) /* likely */;
                    v25 = v24 + 1;
                    v24 = v25;
                } while ((int32_t)v24 < (int32_t)a1->f0xc_32);
            }
            v9 = local_d8;
        }
        *(uint64_u *)local_d0 = 0;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
    }
    return;
}
