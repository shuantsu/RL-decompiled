/* sub_14091d150 @ 0x14091d150
 * 961 bytes, 41 blocks, 236 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14091d205 sub_14091b2c0
 *   0x14091d2d4 sub_1402d7bd0
 *   0x14091d2f0 sub_140324c10
 *   0x14091d308 memset (import)
 *   0x14091d3c6 (indirect)
 *   0x14091d3d7 (indirect)
 *   0x14091d401 sub_1402d7bd0
 *   0x14091d429 sub_140324c10
 *   0x14091d461 sub_1402d7bd0
 *   0x14091d489 sub_140324c10
 *   0x14091d4a5 sub_14091a420
 *   0x14091d4c3 sub_140324820
 *   0x14091d4d4 sub_140324820
 *   0x14091d4e2 sub_140324820
 * structure: 21 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141ce8208 g_141ce8208 stored
 *   0x14206e7c8 vtable_NxStream stored
 *   0x1424fff10 g_1424fff10 read 8
 *   0x1424fff20 g_1424fff20 read 8
 * interface:
 *   signature: i64@rax sub_14091d150(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14091a420_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14091d150_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[608];
    uint64_t f0x260_64; /* pointer */
    uint32_t f0x268_32;
    uint32_t f0x26c_32;
    uint64_t f0x270_64; /* pointer */
    uint32_t f0x278_32;
    uint32_t f0x27c_32;
    uint8_t _pad_0x280[8];
    uint32_t f0x288_32;
    uint8_t _pad_0x28c[44];
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[12];
    uint64_t f0x2c8_64;
    uint32_t f0x2d0_32;
    uint8_t _pad_0x2d4[12];
    uint64_t f0x2e0_64;
    uint32_t f0x2e8_32;
    uint8_t _pad_0x2ec[20];
    uint32_t f0x300_32;
    uint8_t _pad_0x304[68];
    uint64_t f0x348_64; /* pointer */
    uint32_t f0x350_32;
    uint8_t _pad_0x354[20];
    uint8_t f0x368_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091d150_0) == 873, "");

// 0x14091d150 sub_14091d150 (961 bytes)
// likely: the result (heuristic)
uint64_t sub_14091d150(struct s_14091d150_0 *a1, uint128_t a2)
{
    int32_t v1, v3, v7, v17, v20, v21, v22, v23, v27, v28, v29, v32, v33, v34;
    void *v2, *v11, *v12, *v14, *v18, *v24, *v25;
    int64_t v4;
    uint64_t v5, v6, v13, v15, v19, v26, v30, v31, v35, v36, v37;
    uint32_t v8, v10;
    bool v9;
    uint8_t v16;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;

    v1 = a1->f0x268_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x270_64;
        v3 = 0;
        v4 = 0;
        do {
            if (0.0001f > as_f32((uint32_t)(insert128(a2, as_u32(as_f32((uint32_t)a2) - *(float_u *)v2), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                return *(uint64_u *)(a1->f0x260_64 + ((int64_t)v3 << 3));
            }
            v4 = v4 + 1;
            v2 = v2 + 4;
            v3 = v3 + 1;
        } while (v4 < v1);
    }
    if (a1->f0x288_32 == 0) {
        return 0;
    }
    local_b8 = 0;
    *(uint64_u *)local_b0 = 0;
    v5 = sub_14091b2c0(a1, &local_b8, a2, 0);
    v6 = local_b8;
    if ((uint32_t)v5 != 0) {
        local_78 = 0;
        local_70 = 4;
        local_6c = 4;
        *(uint128_u *)local_68 = 0;
        local_54 = 0;
        local_88 = v6;
        v7 = *(uint32_u *)local_b0;
        local_98 = v7;
        local_90 = 12;
        v8 = a1->f0x2b8_32;
        local_8c = 12;
        v9 = v8 != 0;
        if (v9) {
            local_80 = a1->f0x2c8_64;
            v10 = mulhi_s32(a1->f0x2d0_32, 0x55555556);
        } else {
            local_80 = a1->f0x2e0_64;
            v10 = mulhi_s32(a1->f0x2e8_32, 0x55555556);
        }
        local_94 = v10 + (v10 >> 31);
        local_a8 = 0;
        *(uint64_u *)local_a0 = 0;
        if ((a1->f0x368_8 & 1) == 0 || v9) {
            v11 = NULL;
        } else {
            local_78 = 256;
            *(uint32_u *)local_a0 = v7;
            if (v7 < 1) {
                v12 = NULL;
                v11 = NULL;
            } else {
                v13 = sub_1402d7bd0((uint32_t)v7, 0, 4);
                *(uint32_u *)&local_a0[4] = v13;
                if ((int32_t)v13 < 1) {
                    v12 = NULL;
                    v11 = NULL;
                } else {
                    v12 = (void *)sub_140324c10(0, (uint32_t)(v13 << 2), 8) /* likely */;
                    local_a8 = (uint64_t)v12;
                    v11 = v12;
                }
            }
            memset(v12, 0, (int64_t)v7 << 2) /* likely */;
            if ((int32_t)a1->f0x350_32 >= 1) {
                v14 = (void *)a1->f0x348_64;
                v15 = 0;
                v16 = 0;
                v17 = 0;
                do {
                    v18 = v14 + v15;
                    if (*(uint8_t *)(v18 + 8) != 2) goto continue_b23;
                    v16 = 1;
                    if (*(int32_u *)(v18 + 24) < 1) goto continue_b23;
                    v19 = 0;
                    v20 = 0;
                    do {
                        *(uint32_u *)(v11 + ((int64_t)*(int32_u *)(*(uint64_u *)(v14 + v15 + 16) + v19) << 2)) = 128;
                        v21 = v20 + 1;
                        v14 = (void *)a1->f0x348_64;
                        v19 = v19 + 4;
                        v20 = v21;
                    } while (v20 < *(int32_u *)(v14 + v15 + 24));
                continue_b23:
                    v22 = v17 + 1;
                    v15 = v15 + 32;
                    v17 = v22;
                } while (v17 < (int32_t)a1->f0x350_32);
                *(uint64_u *)&local_68[8] = v16 != 0 ? (uint64_t)v11 : *(uint64_u *)&local_68[8];
            }
        }
        v23 = a1->f0x300_32;
        local_58 = v23 > -1 ? v23 : 0;
        local_c8 = 0;
        local_c0 = 0;
        local_48 = (uint64_t)&g_141ce8208;
        local_38 = 0;
        local_40 = (uint64_t)&local_c8;
        v24 = *(ptr_u *)&g_1424fff20;
        VCALL(v24, 7)(v24, &local_98, &local_48) /* likely */;
        v25 = *(ptr_u *)&g_1424fff10;
        v26 = VCALL(v25, 21)(v25, &local_48) /* likely */;
        v27 = a1->f0x268_32;
        v28 = v27 + 1;
        a1->f0x268_32 = v28;
        v29 = a1->f0x26c_32;
        if (v28 > v29) {
            v30 = sub_1402d7bd0((uint32_t)v28, (uint32_t)v29, 8);
            a1->f0x26c_32 = v30;
            v31 = a1->f0x260_64;
            if (v31 != 0 || (int32_t)v30 >= 1) {
                a1->f0x260_64 = sub_140324c10(v31, (uint32_t)(v30 << 3), 8) /* likely */;
            }
        }
        *(uint64_u *)(a1->f0x260_64 + ((int64_t)v27 << 3)) = v26;
        v32 = a1->f0x278_32;
        v33 = v32 + 1;
        a1->f0x278_32 = v33;
        v34 = a1->f0x27c_32;
        if (v33 > v34) {
            v35 = sub_1402d7bd0((uint32_t)v33, (uint32_t)v34, 4);
            a1->f0x27c_32 = v35;
            v36 = a1->f0x270_64;
            if (v36 != 0 || (int32_t)v35 >= 1) {
                a1->f0x270_64 = sub_140324c10(v36, (uint32_t)(v35 << 2), 8) /* likely */;
            }
        }
        *(uint32_u *)(a1->f0x270_64 + ((int64_t)v32 << 2)) = a2;
        sub_14091a420(a1);
        local_48 = (uint64_t)&vtable_NxStream;
        local_c0 = 0;
        v37 = local_c8;
        if (v37 != 0) {
            sub_140324820(v37) /* likely */;
            local_c8 = 0;
        }
        if (v11 != NULL) {
            sub_140324820(v11) /* likely */;
        }
    } else {
        v26 = 0;
    }
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return v26;
}
