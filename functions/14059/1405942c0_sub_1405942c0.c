/* sub_1405942c0 @ 0x1405942c0
 * 1308 bytes, 39 blocks, 318 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140594340 (indirect)
 *   0x140594352 (indirect)
 *   0x1405943bb sub_14033b1c0
 *   0x1405943c7 sub_140337730
 *   0x1405943f4 sub_140337730
 *   0x140594400 sub_140324960
 *   0x140594425 virtual int AK::WriteBytesCount::Count(void) const
 *   0x140594450 sub_1403ad960
 *   0x140594475 sub_1402d2f70
 *   0x140594497 sub_1402d7bd0
 *   0x1405944bb sub_140324c10
 *   0x1405944fb (indirect)
 *   0x140594517 sub_140337760
 *   0x140594533 (indirect)
 *   0x14059457d sub_1403c4d50
 *   0x14059458e sub_1402d4220
 *   0x1405945a1 sub_140324820
 *   0x1405945b6 sub_140324820
 *   0x1405945cc sub_140324820
 *   0x1405945ef sub_1402dc960
 *   0x140594602 sub_140324820
 *   0x14059460e sub_14033b4c0
 *   0x14059463c sub_140337880
 *   0x14059464a sub_140337730
 *   0x140594654 int AK::ReadBytesSkip::Count(void)
 *   0x14059465e virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x1405946ba (indirect)
 *   0x1405946c7 sub_140337730
 *   0x1405946d1 virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x140594721 (indirect)
 *   0x14059479f sub_14084f450
 *   0x1405947b6 __security_check_cookie
 * structure: 19 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1423c1740 g_1423c1740 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_1405942c0(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14058a050_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1405942c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[40];
    uint64_t f0x68_64; /* struct s_1405942c0_32 * */
    uint8_t _pad_0x70[8];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[244];
    uint32_t f0x170_32;
    uint8_t _pad_0x174[12];
    uint64_t f0x180_64;
    uint8_t f0x188_8;
    uint8_t _pad_0x189[3];
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405942c0_0) == 400, "");

struct s_1405942c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[226];
    uint8_t f0xe2_8;
    uint8_t _pad_0xe3[109];
    uint64_t f0x150_64; /* pointer */
    uint8_t _pad_0x158[172];
    uint8_t f0x204_8;
    uint8_t _pad_0x205[31];
    uint32_t f0x224_32;
    uint32_t f0x228_32;
    uint8_t _pad_0x22c[4];
    uint32_t f0x230_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405942c0_32) == 564, "");

struct class_141b6a340; /* likely: a class, its layout is in types.h */

struct s_14028ea40_0; /* likely: accessed elsewhere (types.h) */

struct s_1405942c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405942c0_33) == 12, "");

struct s_1402d4220_2; /* likely: accessed elsewhere (types.h) */

struct s_1405942c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405942c0_34) == 48, "");

struct s_1405942c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405942c0_35) == 24, "");

// 0x1405942c0 sub_1405942c0 (1308 bytes)
// likely: that there is no result (heuristic)
void sub_1405942c0(struct s_1405942c0_0 *a1)
{
    uint64_t v1, v2, v14, v16, v17, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v43;
    void *v3, *v9, *v13, *v15, *v25;
    struct class_141b6a340 *v4;
    struct s_1405942c0_32 *v5, *v44;
    int32_t v6, v7, v8, v21, v23, v24, v45, v46;
    uint32_t v10, v12, v18, v19, v22, v42, v48;
    struct s_14028ea40_0 *v11;
    struct s_1405942c0_33 *v20;
    uint8_t v47;
    uint32_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[16];

    a1->f0x170_32 = 0;
    v1 = a1->f0x180_64;
    if (v1 == 0) {
        v2 = a1->f0x68_64 + 560;
        *(uint32_u *)v2 = *(uint32_u *)v2 - 1;
        return;
    }
    if ((*(uint8_t *)(a1->f0x68_64 + 516) & 4) != 0) {
        v2 = a1->f0x68_64 + 560;
        *(uint32_u *)v2 = *(uint32_u *)v2 - 1;
        return;
    }
    a1->f0x18c_32 = 0;
    if ((a1->f0x188_8 & 1) != 0) {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 41)(v3, v1, 1) /* likely */;
    }
    v4 = *(ptr_u *)&g_1423c1740;
    local_a8 = v4->vt->vf1(v4, 0) /* likely */;
    v5 = (struct s_1405942c0_32 *)a1->f0x68_64;
    v6 = v5->f0x224_32;
    v7 = v5->f0x228_32;
    local_bc = 0;
    v8 = v6 - (v7 <= v6 ? v7 : v6);
    local_78 = v8;
    if (v8 >= 1) {
        v9 = (void *)a1 + 144;
        local_a0 = (uint64_t)v9;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(*(uint64_u *)(a1->f0x68_64 + 336) + ((int64_t)(int32_t)(a1->f0x78_32 + v10) << 3));
            if ((uint32_t)sub_14033b1c0(v11) == 0) {
                v12 = 0;
            } else if ((int32_t)sub_140337730(v11) > 0) {
                v12 = 1;
            } else {
                v12 = 0;
            }
            local_b0 = 0;
            if (*(uint32_u *)&g_1422c2a40 != 6 || v12 != 0) {
                local_d8 = 0xffffffff;
                v13 = *(ptr_u *)&g_1424f43b0;
                v14 = v10;
                local_b0 = VCALL(v13, 43)(v13, a1->f0x180_64, v14, 1, &local_d8, 0) /* likely */;
                if (v12 != 0) {
                    sub_140337760(v11, &local_b0, 0);
                    v15 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v15, 44)(v15, a1->f0x180_64, v14, 0) /* likely */;
                    goto continue_b32;
                }
            } else {
                v16 = sub_140337730(v11);
                v17 = sub_140324960((uint32_t)v16, 8) /* likely */;
                *(uint64_u *)v9 = v17;
                local_b0 = v17;
            }
            v18 = (uint32_t)((a1->f0x188_8 & 2) != 0) + 1;
            local_b8 = v18;
            v19 = (uint32_t)AK__WriteBytesCount__Count(v11) & 0x800;
            local_c0 = v19;
            local_d8 = v19 != 0;
            if (v19 != 0) {
                v20 = (struct s_1405942c0_33 *)sub_1403ad960(a1->f0x68_64, &local_50, 0);
                v21 = v20->f0x8_32;
                v22 = (int32_t)-(int32_t)(v21 != 0) + 2;
                sub_1402d2f70(&local_d0, v20, v22);
                v23 = *(uint32_u *)local_c8 + v22;
                *(uint32_u *)local_c8 = v23;
                v24 = *(uint32_u *)&local_c8[4];
                if (v23 <= v24) {
                    v25 = (void *)local_d0;
                } else {
                    v26 = sub_1402d7bd0((uint32_t)v23, (uint32_t)v24, 2);
                    *(uint32_u *)&local_c8[4] = v26;
                    v25 = (void *)local_d0;
                    if (v25 != NULL || (int32_t)v26 >= 1) {
                        v25 = (void *)sub_140324c10(v25, (uint32_t)(v26 << 1), 8) /* likely */;
                        local_d0 = (uint64_t)v25;
                    }
                }
                *(uint32_u *)(v25 + ((int64_t)(v21 == 0 ? v21 : v21 - 1) << 1)) = 124;
                v27 = local_d0;
                local_98 = v27;
                local_d0 = 0;
                *(uint32_u *)local_90 = *(uint32_u *)local_c8;
                *(uint32_u *)&local_90[4] = *(uint32_u *)&local_c8[4];
                *(uint64_u *)local_c8 = 0;
                sub_1402d4220(&local_98, &local_70, sub_1403c4d50(a1->f0x68_64 + 524, &local_60));
                local_58 = 0;
                v28 = local_60;
                if (v28 != 0) {
                    sub_140324820(v28) /* likely */;
                    local_60 = 0;
                }
                *(uint64_u *)local_90 = 0;
                if (v27 != 0) {
                    sub_140324820(v27) /* likely */;
                    local_98 = 0;
                }
                local_48 = 0;
                v29 = local_50;
                if (v29 != 0) {
                    sub_140324820(v29) /* likely */;
                    local_50 = 0;
                }
                sub_1402dc960(&local_70, a1->f0x68_64 + 532, a1->f0x78_32 + v10, local_40);
                local_68 = 0;
                v30 = local_70;
                if (v30 != 0) {
                    sub_140324820(v30) /* likely */;
                    local_70 = 0;
                }
            }
            v31 = sub_14033b4c0(v11);
            v32 = a1->f0x68_64 + 560;
            *(uint32_u *)v32 = *(uint32_u *)v32 + 1;
            local_80 = *(uint64_u *)local_a8;
            local_88 = a1->f0x68_64;
            if ((uint32_t)v31 == 0) {
                v33 = local_b0;
                v34 = sub_140337730(v11);
                v35 = AK__WriteBytesMem__Bytes(v11);
                v36 = ((fn_t)*(uint64_u *)(local_80 + 16))(local_a8, (void *)a1 + 128, v35, (uint32_t)v34, v33, local_88 + 560, v18, local_d8, local_c0 == 0 ? 0 : (uint64_t)local_40) /* likely */;
            } else {
                v37 = sub_140337880(v11);
                v38 = local_b0;
                v39 = sub_140337730(v11);
                v40 = AK__ReadBytesSkip__Count(v11);
                v41 = AK__WriteBytesMem__Bytes(v11);
                v36 = ((fn_t)*(uint64_u *)(local_80 + 40))(local_a8, (void *)a1 + 128, v41, (uint32_t)v40, (uint32_t)v39, v38, (uint32_t)v37, local_88 + 560, local_b8, local_d8, local_c0 == 0 ? 0 : (uint64_t)local_40) /* likely */;
                v10 = local_bc;
            }
            *(uint64_u *)((void *)a1 + ((int64_t)(int32_t)a1->f0x170_32 << 3) + 256) = v36;
            a1->f0x170_32 = a1->f0x170_32 + 1;
        continue_b32:
            v42 = v10 + 1;
            local_bc = v42;
            local_a0 = local_a0 + 8;
            v43 = local_78;
            local_78 = v43 - 1;
            v10 = v42;
            v9 = (void *)local_a0;
        } while (v43 != 1);
    }
    v44 = (struct s_1405942c0_32 *)a1->f0x68_64;
    v45 = v44->f0x228_32;
    v46 = v44->f0x224_32;
    if (v46 >= v45) {
        v2 = a1->f0x68_64 + 560;
        *(uint32_u *)v2 = *(uint32_u *)v2 - 1;
        return;
    }
    v47 = v44->f0xe2_8;
    if (v47 == 17 || v47 == 22) {
        v48 = 1;
    } else {
        v48 = 0;
    }
    sub_14084f450((void *)a1 + 64, v_sitof32x4((uint128_t)(uint32_t)v45), v_sitof32x4((uint128_t)(uint32_t)v46), a1->f0x38_64, v48);
    v2 = a1->f0x68_64 + 560;
    *(uint32_u *)v2 = *(uint32_u *)v2 - 1;
    return;
}
