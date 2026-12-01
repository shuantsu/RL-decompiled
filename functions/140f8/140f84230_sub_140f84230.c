/* sub_140f84230 @ 0x140f84230
 * 1131 bytes, 31 blocks, 283 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f842ad sub_140f813f0
 *   0x140f842bb sub_140f813f0
 *   0x140f842d8 sub_140f813f0
 *   0x140f842f5 sub_140f813f0
 *   0x140f845df sub_140f813f0
 *   0x140f845fc sub_140f813f0
 *   0x140f84619 sub_140f813f0
 *   0x140f84675 __security_check_cookie
 * structure: 18 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_140f84230(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i16 a3@r9, i16 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f84230_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[52];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f84230_32) == 88, "");

struct s_140f84230_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f84230_33) == 12, "");

struct s_140f84230_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f84230_34) == 8, "");

// 0x140f84230 sub_140f84230 (1131 bytes)
// likely: the result (heuristic)
int8_t sub_140f84230(uint32_t a1, uint32_t a2, int32_t a3, uint16_t a4, uint16_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_140f84230_32 *v1;
    struct s_140f84230_33 *v2;
    void *v3, *v4, *v7, *v12, *v17, *v29, *v31, *v51, *v52;
    uint64_t v5, v8, v13, v16, v19, v22, v27, v32, v37, v40, v46, v50;
    uint16_t v6, v9, v25, v33, v39, v41;
    int32_t v10, v11, v14, v21, v42, v43, v53;
    uint32_t v15, v18, v20, v23, v24, v26, v28, v30, v34, v35, v38, v44, v45, v47, v48, v49;
    uint8_t v36;
    uint8_t local_a8[32];
    uint8_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint16_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint128_t local_50;
    uint128_t local_40;

    v1 = (struct s_140f84230_32 *)a6;
    v2 = (struct s_140f84230_33 *)a9;
    v3 = (void *)a7;
    local_70 = a8;
    local_78 = v1->f0x0_32;
    v4 = (void *)v1->f0x50_64;
    v5 = a3;
    local_68 = (uint64_t)v2;
    local_88 = *(uint8_t *)(v4 + v5);
    sub_140f813f0(v2, 0);
    sub_140f813f0(v2, v2->f0x8_32 + 1);
    *(uint32_u *)(v2->f0x0_64 + ((int64_t)(int32_t)(v2->f0x8_32 - 1) << 2)) = a1;
    sub_140f813f0(v2, v2->f0x8_32 + 1);
    *(uint32_u *)(v2->f0x0_64 + ((int64_t)(int32_t)(v2->f0x8_32 - 1) << 2)) = a2;
    sub_140f813f0(v2, v2->f0x8_32 + 1);
    v6 = a5;
    *(uint32_u *)(v2->f0x0_64 + ((int64_t)(int32_t)(v2->f0x8_32 - 1) << 2)) = a3;
    v7 = (void *)local_70;
    v8 = v5 << 1;
    *(uint16_u *)(v3 + v8) = v6;
    *(uint16_u *)(v7 + v8) = 0;
    local_7c = a4 < 2 ? 0 : (uint16_t)(a4 - 2);
    local_74 = 0;
    if ((int32_t)v2->f0x8_32 < 1) {
        return (int32_t)0 > 0;
    }
    v9 = v6;
    do {
        v10 = v2->f0x8_32;
        if (v10 >= 1) {
            v2->f0x8_32 = v10 - 1;
        }
        v11 = v2->f0x8_32;
        v12 = (void *)v2->f0x0_64;
        v13 = *(int32_u *)(v12 + ((int64_t)v11 << 2));
        if (v11 >= 1) {
            v2->f0x8_32 = v11 - 1;
        }
        v14 = v2->f0x8_32;
        v15 = *(uint32_u *)(v12 + ((int64_t)v14 << 2));
        local_84 = v15;
        if (v14 >= 1) {
            v2->f0x8_32 = v14 - 1;
        }
        v16 = (int32_t)v2->f0x8_32;
        v17 = (void *)v1->f0x40_64;
        local_60 = v13;
        v18 = *(uint32_u *)(v12 + (v16 << 2));
        v19 = v1->f0x40_64 + (v13 << 3);
        v20 = *(uint32_u *)(v19 + 4) & 0xffffff;
        local_80 = v18;
        local_58 = v19;
        v21 = 0;
        v22 = 0;
        v23 = v18;
        v24 = v15;
        v25 = 0;
        do {
            v26 = (v20 >> ((uint8_t)v21 & 0x1f)) & 0x3f;
            if (v26 == 63) goto continue_b18;
            local_50 = u128(0x1, 0xffffffff);
            v27 = (uint64_t)local_a8 + ((uint64_t)((uint32_t)v22 & 3) << 2) + 88;
            v28 = *(uint32_u *)v27 + v23;
            v29 = (void *)v1->f0x38_64;
            local_50 = u128(0xffffffff00000000, 0x100000000);
            v30 = *(uint32_u *)v27 + v24;
            v31 = (void *)v1->f0x50_64;
            v32 = (*(uint32_u *)(v29 + ((int64_t)(int32_t)(v30 * local_78 + v28) << 2)) & 0xffffff) + v26;
            if (*(uint8_t *)(v31 + v32) == local_88) {
                v33 = *(uint16_u *)(v3 + (v32 << 1));
                if (v33 != 0) {
                    v25 = v33 != v9 ? v33 : v25;
                }
                v34 = (uint32_t)(v22 + 1) & 3;
                v35 = lshr32(*(uint32_u *)(v17 + (v32 << 3) + 4) & 0xffffff, (uint8_t)(v34 * 6)) & 0x3f;
                if (v35 != 63) {
                    v36 = local_88;
                    local_50 = u128(0xffffffff00000000, 0x100000000);
                    v37 = (uint64_t)local_a8 + ((uint64_t)v34 << 2);
                    v38 = (*(uint32_u *)(v37 + 88) + v30) * local_78;
                    local_40 = u128(0x1, 0xffffffff);
                    v39 = a5;
                    v23 = local_80;
                    v40 = (*(uint32_u *)(v29 + ((int64_t)(int32_t)(v38 + *(uint32_u *)(v37 + 104) + v28) << 2)) & 0xffffff) + v35;
                    v24 = local_84;
                    if (*(uint8_t *)(v31 + v40) != v36) {
                        v9 = v39;
                        goto continue_b18;
                    }
                    v41 = *(uint16_u *)(v3 + (v40 << 1));
                    if (v41 == 0) {
                        v9 = v39;
                        goto continue_b18;
                    }
                    v9 = v39;
                    v25 = v41 != v39 ? v41 : v25;
                    goto continue_b18;
                }
                v9 = a5;
            }
            v23 = local_80;
            v24 = local_84;
        continue_b18:
            v42 = v21 + 6;
            v21 = v42;
            v22 = (uint32_t)v22 + 1;
        } while (v21 < 24);
        v2 = (struct s_140f84230_33 *)local_68;
        if (v25 == 0) {
            local_74 = local_74 + 1;
            v43 = 0;
            v44 = 0;
            do {
                v45 = ((*(uint32_u *)(local_58 + 4) & 0xffffff) >> ((uint8_t)v43 & 0x1f)) & 0x3f;
                if (v45 == 63) goto continue_b27;
                local_40 = u128(0x1, 0xffffffff);
                v46 = (uint64_t)local_a8 + ((uint64_t)(v44 & 3) << 2) + 104;
                v47 = v23 + *(uint32_u *)v46;
                local_40 = u128(0xffffffff00000000, 0x100000000);
                v48 = v24 + *(uint32_u *)v46;
                v49 = (*(uint32_u *)(v1->f0x38_64 + ((int64_t)(int32_t)(v48 * local_78 + v47) << 2)) & 0xffffff) + v45;
                if (*(uint8_t *)(v49 + v1->f0x50_64) != local_88) goto continue_b27;
                v50 = (uint64_t)v49 << 1;
                if (*(uint16_u *)(v1->f0x48_64 + v50) < local_7c) goto continue_b27;
                v51 = v3 + v50;
                if (*(uint16_u *)v51 == 0) {
                    v52 = (void *)local_70;
                    *(uint16_u *)v51 = v9;
                    *(uint16_u *)(v52 + v50) = 0;
                    sub_140f813f0(v2, v2->f0x8_32 + 1);
                    *(uint32_u *)(v2->f0x0_64 + ((int64_t)(int32_t)(v2->f0x8_32 - 1) << 2)) = v47;
                    sub_140f813f0(v2, v2->f0x8_32 + 1);
                    *(uint32_u *)(v2->f0x0_64 + ((int64_t)(int32_t)(v2->f0x8_32 - 1) << 2)) = v48;
                    sub_140f813f0(v2, v2->f0x8_32 + 1);
                    *(uint32_u *)(v2->f0x0_64 + ((int64_t)(int32_t)(v2->f0x8_32 - 1) << 2)) = v49;
                }
            continue_b27:
                v53 = v43 + 6;
                v43 = v53;
                v44 = v44 + 1;
                v23 = local_80;
                v24 = local_84;
                v9 = a5;
            } while (v43 < 24);
        } else {
            *(uint16_u *)(v3 + (local_60 << 1)) = 0;
        }
        v9 = a5;
    } while ((int32_t)v2->f0x8_32 > 0);
    return (int32_t)local_74 > 0;
}
