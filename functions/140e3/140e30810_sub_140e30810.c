/* sub_140e30810 @ 0x140e30810
 * 746 bytes, 45 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3086f (indirect)
 *   0x140e308b2 sub_1403c4d50
 *   0x140e308df sub_140324c10
 *   0x140e30900 memcpy (import)
 *   0x140e3090f sub_1403c4d50
 *   0x140e3093e sub_1402d2f70
 *   0x140e30959 sub_1402d7bd0
 *   0x140e30977 sub_140324c10
 *   0x140e3099b memcpy (import)
 *   0x140e309e4 sub_140324c10
 *   0x140e30a01 memcpy (import)
 *   0x140e30a22 sub_1403a6150
 *   0x140e30a38 sub_140324820
 *   0x140e30a52 sub_140324820
 *   0x140e30a6c sub_140324820
 *   0x140e30a7c sub_140e30b00
 *   0x140e30abf (indirect)
 * structure: 24 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140e30810(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140df18b0_0 (likely: the first parameter of 37 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140e30810_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_140e30810_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e30810_2) == 144, "");

struct s_140e30810_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_140e30810_33 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140e30810_32 * */
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e30810_32) == 124, "");

struct s_140e30810_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e30810_33) == 492, "");

struct s_140e30810_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e30810_34) == 12, "");

// 0x140e30810 sub_140e30810 (746 bytes)
// likely: that there is no result (heuristic)
void sub_140e30810(void *a1, uint64_t a2, struct s_140e30810_2 *a3)
{
    struct s_140e30810_32 *v1;
    struct s_140e30810_34 *v2;
    uint64_t v3, v4, v7, v13, v14, v16, v17;
    int32_t v5, v6, v11, v12;
    uint32_t v8, v10, v15;
    bool v9;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (a3 == NULL) {
        return;
    }
    shadow_1 = a2;
    v1 = (struct s_140e30810_32 *)a3->f0x88_64;
    for (;;) {
        while (v1 != NULL) {
            if ((*(uint32_u *)(v1->f0x50_64 + 488) & 0x200000) == 0) goto continue_140e30860;
            if (v1 == NULL) {
                return;
            }
            for (;;) {
                if (v1 != NULL) {
                    if ((v1->f0x78_32 >> 30) & 1) {
                        v2 = (struct s_140e30810_34 *)sub_1403c4d50(&shadow_1, &local_48);
                        if (v1->f0x38_32 != -1) {
                            sub_1403c4d50((void *)v1 + 72, &local_68);
                            v3 = *(uint32_u *)local_60;
                        } else {
                            local_68 = 0;
                            *(uint32_u *)local_60 = 16;
                            *(uint32_u *)&local_60[4] = 16;
                            v4 = sub_140324c10(0, 32, 8) /* likely */;
                            local_68 = v4;
                            v5 = *(uint32_u *)local_60;
                            if (v5 == 0) {
                                v3 = v5;
                            } else {
                                memcpy(v4, u"<uninitialized>", (int64_t)v5 << 1) /* likely */;
                                v3 = *(uint32_u *)local_60;
                            }
                        }
                        v6 = v2->f0x8_32;
                        if ((uint32_t)v3 == 0) {
                            local_58 = 0;
                            *(uint32_u *)local_50 = v6;
                            *(uint32_u *)&local_50[4] = v6;
                            if (v6 < 1) {
                                v7 = 0;
                            } else {
                                v7 = sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
                                local_58 = v7;
                            }
                            if (v6 == 0) {
                                v8 = v6;
                            } else {
                                memcpy(v7, v2->f0x0_64, (int64_t)v6 << 1) /* likely */;
                                v8 = v6;
                            }
                        } else {
                            v9 = v6 == 0;
                            v10 = v9 ? (uint32_t)v3 : (uint32_t)(v3 - 1);
                            sub_1402d2f70(&local_78, v2, v10);
                            v11 = *(uint32_u *)local_70 + v10;
                            *(uint32_u *)local_70 = v11;
                            v12 = *(uint32_u *)&local_70[4];
                            if (v11 <= v12) {
                                v13 = local_78;
                            } else {
                                v14 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v12, 2);
                                *(uint32_u *)&local_70[4] = v14;
                                v13 = local_78;
                                if (v13 != 0 || (int32_t)v14 >= 1) {
                                    v13 = sub_140324c10(v13, (uint32_t)(v14 << 1), 8) /* likely */;
                                    local_78 = v13;
                                }
                            }
                            memcpy(v13 + ((int64_t)(v9 ? v6 : v6 - 1) << 1), local_68, (int64_t)*(int32_u *)local_60 << 1) /* likely */;
                            v7 = local_78;
                            local_58 = v7;
                            local_78 = 0;
                            v15 = *(uint32_u *)local_70;
                            *(uint32_u *)local_50 = v15;
                            *(uint32_u *)&local_50[4] = *(uint32_u *)&local_70[4];
                            *(uint64_u *)local_70 = 0;
                            v8 = v15;
                        }
                        sub_1403a6150(&shadow_2, v8 != 0 ? v7 : (uint64_t)&g_141a682c0, 1);
                        *(uint64_u *)local_50 = 0;
                        if (v7 != 0) {
                            sub_140324820(v7) /* likely */;
                            local_58 = 0;
                        }
                        *(uint64_u *)local_60 = 0;
                        v16 = local_68;
                        if (v16 != 0) {
                            sub_140324820(v16) /* likely */;
                            local_68 = 0;
                        }
                        local_40 = 0;
                        v17 = local_48;
                        if (v17 != 0) {
                            sub_140324820(v17) /* likely */;
                            local_48 = 0;
                        }
                        sub_140e30b00(a1, shadow_2) /* likely */;
                    }
                }
                v1 = (struct s_140e30810_32 *)v1->f0x60_64;
                if (a3 == NULL) goto L_b42;
                for (;;) {
                    while (v1 != NULL) {
                        if ((*(uint32_u *)(v1->f0x50_64 + 488) & 0x200000) != 0) goto L_b42;
                        v1 = (struct s_140e30810_32 *)v1->f0x60_64;
                    }
                    a3 = (struct s_140e30810_2 *)VCALL(a3, 82)(a3) /* likely */;
                    if (a3 == NULL) break;
                    v1 = (struct s_140e30810_32 *)a3->f0x88_64;
                }
            L_b42:
                if (v1 == NULL) {
                    return;
                }
            }
        continue_140e30860:
            v1 = (struct s_140e30810_32 *)v1->f0x60_64;
        }
        a3 = (struct s_140e30810_2 *)VCALL(a3, 82)(a3) /* likely */;
        if (a3 == NULL) break;
        v1 = (struct s_140e30810_32 *)a3->f0x88_64;
    }
    return;
}
