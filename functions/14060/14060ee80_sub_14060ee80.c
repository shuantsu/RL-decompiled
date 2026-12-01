/* sub_14060ee80 @ 0x14060ee80
 * 995 bytes, 44 blocks, 282 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14060eed9 sub_140334830
 *   0x14060ef0d sub_1402d86e0
 *   0x14060ef66 sub_1402d7bd0
 *   0x14060ef86 sub_140324c10
 *   0x14060efd1 sub_1402d7bd0
 *   0x14060efe6 sub_1402dae00
 *   0x14060f094 sub_140324c10
 *   0x14060f0b0 memcpy (import)
 *   0x14060f189 sub_1402d86e0
 *   0x14060f1b8 sub_140324820
 *   0x14060f1e9 sub_140324c10
 *   0x14060f20a sub_1402dae00
 *   0x14060f219 sub_140324820
 *   0x14060f22f sub_140324820
 *   0x14060f23c __security_check_cookie
 * structure: 21 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14060ee80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14060ee80_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[28];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52];
            uint32_t f0x34_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060ee80_0) == 56, "");

struct s_14060ee80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060ee80_32) == 28, "");

struct s_14060ee80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060ee80_33) == 28, "");

// 0x14060ee80 sub_14060ee80 (995 bytes)
// likely: that there is no result (heuristic)
void sub_14060ee80(struct s_14060ee80_0 *a1)
{
    void *v1, *v3, *v28, *v35;
    int32_t v2, v5, v11, v13, v14, v15, v17, v18, v19, v20, v25, v31, v34, v37;
    uint128_t v4;
    uint64_t v6, v7, v8, v9, v10, v16, v22, v23, v24, v26, v27, v29, v30, v32, v33, v36;
    uint32_t v12, v21;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint64_t local_a8;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint32_t local_80;
    uint8_t local_7c[8];
    uint64_t local_70;
    uint8_t local_68[16];
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[8];

    *(uint64_u *)local_68 = 0;
    *(uint64_u *)&local_68[8] = 0;
    *(uint64_u *)local_48 = 0;
    *(uint64_u *)&local_48[8] = 0;
    *(uint64_u *)local_38 = 0;
    sub_140334830(local_68, a1->f0x8_32 - a1->f0x34_32);
    local_98 = (uint64_t)a1;
    local_90 = 0;
    local_8c = 1;
    v1 = (void *)a1 + 16;
    local_88 = (uint64_t)v1;
    local_80 = 0xffffffff;
    *(uint64_u *)local_7c = 0;
    if (a1->f0x28_32 == 0) {
        v2 = 0;
    L_b2:
        if (v2 < 0 || v2 >= *(int32_u *)(local_88 + 24)) {
            local_d8 = *(uint128_u *)a1;
            local_c8 = *(uint128_u *)v1;
            v3 = (void *)a1 + 32;
            local_b8 = *(uint128_u *)v3;
            local_a8 = a1->f0x30_64;
            *(uint128_u *)a1 = *(uint128_u *)local_68;
            *(uint128_u *)v1 = local_58;
            *(uint128_u *)v3 = *(uint128_u *)local_48;
            a1->f0x30_64 = *(uint64_u *)local_38;
            *(uint128_u *)local_68 = local_d8;
            local_58 = local_c8;
            v4 = local_b8;
            *(uint128_u *)local_48 = v4;
            *(uint64_u *)local_38 = local_a8;
            local_98 = (uint64_t)local_68;
            local_90 = 0;
            local_8c = 1;
            local_88 = (uint64_t)&local_58;
            local_80 = 0xffffffff;
            *(uint32_u *)local_7c = 0;
            *(uint32_u *)&local_7c[4] = 0;
            if ((uint32_t)v_shuffle8x16(v4, v4, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) == 0) {
                v5 = 0;
            } else {
                sub_1402d86e0(&local_90);
                v5 = *(uint32_u *)local_7c;
            }
            for (;;) {
                if (v5 < 0) break;
                if (v5 >= *(int32_u *)(local_88 + 24)) break;
                v6 = ((int64_t)v5 << 5) + *(uint64_u *)local_98;
                *(uint64_u *)(v6 + 8) = 0;
                v7 = *(uint64_u *)v6;
                if (v7 != 0) {
                    sub_140324820(v7) /* likely */;
                    *(uint64_u *)v6 = 0;
                }
                local_80 = local_80 & ~local_8c;
                sub_1402d86e0(&local_90);
                v5 = *(uint32_u *)local_7c;
            }
            *(uint32_u *)&local_68[8] = 0;
            if (*(uint32_u *)&local_68[12] != 0) {
                *(uint32_u *)&local_68[12] = 0;
                v8 = *(uint64_u *)local_68;
                if (v8 != 0) {
                    *(uint64_u *)local_68 = sub_140324c10(v8, 0, 8) /* likely */;
                }
            }
            *(uint64_u *)local_38 = 0;
            *(uint32_u *)&local_48[8] = 0;
            if (*(uint32_u *)&local_48[12] != 0) {
                *(uint32_u *)&local_48[12] = 0;
                sub_1402dae00(&local_58, 0);
            }
            v9 = *(uint64_u *)local_48;
            if (v9 != 0) {
                sub_140324820(v9) /* likely */;
                *(uint64_u *)local_48 = 0;
            }
            *(uint64_u *)&local_68[8] = 0;
            v10 = *(uint64_u *)local_68;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
            }
            return;
        }
        v11 = *(uint32_u *)&local_38[4];
        if (v11 < 1) {
            v12 = *(uint32_u *)&local_68[8];
            v13 = v12 + 1;
            *(uint32_u *)&local_68[8] = v13;
            v14 = *(uint32_u *)&local_68[12];
            if (v13 > v14) {
                v15 = (uint32_t)sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 32);
                *(uint32_u *)&local_68[12] = v15;
                v16 = *(uint64_u *)local_68;
                if (v16 != 0 || v15 >= 1) {
                    *(uint64_u *)local_68 = sub_140324c10(v16, (uint32_t)(v15 << 5), 8) /* likely */;
                }
            }
            v17 = *(uint32_u *)&local_48[8];
            v18 = v17 + 1;
            *(uint32_u *)&local_48[8] = v18;
            v19 = *(uint32_u *)&local_48[12];
            if (v18 > v19) {
                v20 = (v19 + 31) / 32;
                v21 = (v17 + 32) / 32;
                if (v21 > 4) {
                    v22 = sub_1402d7bd0(v21, (uint32_t)v20, 4);
                    v23 = *(uint32_u *)&local_48[8];
                } else {
                    v22 = 4;
                    v23 = (uint32_t)v18;
                }
                *(uint32_u *)&local_48[12] = (uint32_t)v22 << 5;
                sub_1402dae00(&local_58, (uint32_t)(v23 - 1));
            }
            v24 = *(uint64_u *)local_48;
            if (v17 > -1) {
                v25 = v17;
            } else {
                v25 = v17 + 31;
            }
            v26 = ((v24 != 0 ? 0 : (uint64_t)&local_58) | v24) + ((int64_t)(v25 >> 5) << 2);
            *(uint32_u *)v26 = *(uint32_u *)v26 | shl32(1, (uint8_t)((uint32_t)v17 & 0x1f));
            v27 = v12;
            v28 = *(ptr_u *)local_68;
        } else {
            v27 = *(int32_u *)local_38;
            v28 = *(ptr_u *)local_68;
            *(uint32_u *)local_38 = *(uint32_u *)(v28 + (v27 << 5));
            *(uint32_u *)&local_38[4] = v11 - 1;
        }
        v29 = ((int64_t)(int32_t)v27 << 5) + (uint64_t)v28;
        v30 = *(uint64_u *)local_48;
        if ((int32_t)v27 > -1) {
            v31 = v27;
        } else {
            v31 = v27 + 31;
        }
        v32 = ((v30 != 0 ? 0 : (uint64_t)&local_58) | v30) + ((int64_t)(v31 >> 5) << 2);
        *(uint32_u *)v32 = *(uint32_u *)v32 | shl32(1, (uint8_t)((uint32_t)v27 & 0x1f));
        if (v29 != 0) {
            v33 = ((int64_t)v2 << 5) + *(uint64_u *)local_98;
            local_70 = v29;
            v34 = *(uint32_u *)(v33 + 8);
            *(uint64_u *)v29 = 0;
            v35 = (void *)(v29 + 8);
            *(uint32_u *)v35 = v34;
            *(uint32_u *)(v29 + 12) = v34;
            if (v34 < 1) {
                v36 = 0;
            } else {
                v36 = sub_140324c10(0, (uint32_t)(v34 << 1), 8) /* likely */;
                *(uint64_u *)v29 = v36;
            }
            v37 = *(uint32_u *)v35;
            if (v37 != 0) {
                memcpy(v36, *(uint64_u *)v33, (int64_t)v37 << 1) /* likely */;
            }
            *(uint32_u *)(v29 + 16) = *(uint32_u *)(v33 + 16);
            *(uint32_u *)(v29 + 24) = *(uint32_u *)(v33 + 24);
            *(uint32_u *)(v29 + 28) = *(uint32_u *)(v33 + 28);
        }
        local_80 = local_80 & ~local_8c;
    }
    sub_1402d86e0(&local_90);
    v2 = *(uint32_u *)local_7c;
    goto L_b2;
}
