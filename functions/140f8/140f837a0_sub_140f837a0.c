/* sub_140f837a0 @ 0x140f837a0
 * 1077 bytes, 39 blocks, 271 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f83820 sub_140f813f0
 *   0x140f838c5 sub_140f813f0
 *   0x140f838e1 sub_140f813f0
 *   0x140f838fd sub_140f813f0
 *   0x140f839a5 memcpy (import)
 *   0x140f839bc memcpy (import)
 *   0x140f83bb5 __security_check_cookie
 * structure: 21 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140f837a0(i32 a0@rcx, i16 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f837a0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[44];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f837a0_2) == 88, "");

struct s_140f837a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f837a0_32) == 12, "");

// 0x140f837a0 sub_140f837a0 (1077 bytes)
// likely: the result (heuristic)
void *sub_140f837a0(uint32_t a1, uint16_t a2, struct s_140f837a0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_140f837a0_32 *v1;
    uint64_t v2, v5, v7, v9, v13, v20, v25, v26, v27, v28, v29, v30, v35, v45, v46, v47, v51, v56;
    int32_t v3, v4, v8, v10, v11, v12, v21, v22, v23, v33, v41, v50, v53, v54, v55;
    void *v6, *v34, *v37;
    uint32_t v14, v15, v16, v19, v24, v31, v32, v38, v40, v42, v44, v49, v52;
    int64_t v17;
    uint16_t v18, v36, v43;
    uint8_t v39;
    int16_t v48;
    uint8_t local_d8[32];
    uint8_t local_b8;
    uint16_t local_b6;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[16];
    uint8_t local_50[16];

    v1 = (struct s_140f837a0_32 *)a8;
    v2 = a7;
    v3 = a3->f0x0_32;
    v4 = a3->f0x4_32;
    v5 = a5;
    v6 = (void *)a6;
    local_b6 = a2;
    local_80 = a1;
    local_98 = v5;
    local_a0 = (uint64_t)v6;
    local_90 = v2;
    local_78 = (uint64_t)v1;
    local_ac = v3;
    local_b0 = v4;
    sub_140f813f0(v1, 0);
    local_b4 = 0;
    if (v4 >= 1) {
        v7 = (int64_t)v3 << 2;
        local_88 = v7;
        *(uint64_u *)local_60 = 0;
        v8 = v3;
        v9 = 0;
        v10 = 0;
        v11 = v4;
        do {
            if (v8 < 1) goto continue_b14;
            *(uint64_u *)local_50 = v9;
            v12 = 0;
            do {
                v13 = a3->f0x38_64 + v9;
                v14 = *(uint32_u *)v13 & 0xffffff;
                v15 = *(uint8_t *)(v13 + 3) + v14;
                if (v14 >= v15) goto continue_b12;
                v16 = local_b4;
                v17 = v14;
                v18 = local_b6;
                v19 = v14;
                do {
                    v20 = v17 << 1;
                    if (*(uint16_u *)(a3->f0x48_64 + v20) >= v18 && *(uint16_u *)(a4 + v20) == 0 && *(uint8_t *)(v17 + a3->f0x50_64) != 0) {
                        sub_140f813f0(v1, v1->f0x8_32 + 1);
                        *(uint32_u *)(v1->f0x0_64 + ((int64_t)(int32_t)(v1->f0x8_32 - 1) << 2)) = v12;
                        sub_140f813f0(v1, v1->f0x8_32 + 1);
                        *(uint32_u *)(v1->f0x0_64 + ((int64_t)(int32_t)(v1->f0x8_32 - 1) << 2)) = v16;
                        sub_140f813f0(v1, v1->f0x8_32 + 1);
                        *(uint32_u *)(v1->f0x0_64 + ((int64_t)(int32_t)(v1->f0x8_32 - 1) << 2)) = v19;
                        v18 = local_b6;
                    }
                    v17 = v17 + 1;
                    v19 = v19 + 1;
                } while (v17 < (int64_t)(uint64_t)v15);
                v9 = *(uint64_u *)local_50;
            continue_b12:
                v21 = local_ac;
                v9 = v9 + 4;
                v22 = v12 + 1;
                *(uint64_u *)local_50 = v9;
                v12 = v22;
            } while (v12 < v21);
            v10 = local_b4;
            v9 = *(uint64_u *)local_60;
            v7 = local_88;
            v11 = local_b0;
            v8 = v21;
        continue_b14:
            v23 = v10 + 1;
            v9 = v9 + v7;
            local_b4 = v23;
            *(uint64_u *)local_60 = v9;
            v10 = v23;
        } while (v10 < v11);
        v6 = (void *)local_a0;
        v5 = local_98;
    }
    local_b0 = 0;
    if ((int32_t)v1->f0x8_32 < 1) {
        return a4;
    }
    v24 = 0;
    for (;;) {
        v25 = (int64_t)(int32_t)a3->f0x8_32 << 1;
        local_b4 = 0;
        memcpy(v6, a4, v25) /* likely */;
        v26 = local_90;
        memcpy(v26, v5, (int64_t)(int32_t)a3->f0x8_32 << 1) /* likely */;
        local_a8 = 0;
        if ((int32_t)v1->f0x8_32 < 1) {
            v27 = v5;
            v28 = 0;
            v5 = v26;
        } else {
            local_88 = 8;
            v29 = 8;
            v28 = 0;
            do {
                v30 = v1->f0x0_64 + v29;
                v31 = *(uint32_u *)(v30 - 8);
                v32 = *(uint32_u *)(v30 - 4);
                local_68 = v30;
                *(uint32_u *)local_60 = v31;
                v33 = *(uint32_u *)v30;
                if (v33 >= 0) {
                    v34 = (void *)a3->f0x50_64;
                    v35 = (int64_t)v33 << 1;
                    v36 = *(uint16_u *)(a4 + v35);
                    v37 = (void *)a3->f0x50_64;
                    local_70 = v35;
                    v38 = *(uint32_u *)local_60;
                    local_b8 = *(uint8_t *)(v37 + v33);
                    v39 = local_b8;
                    v40 = *(uint32_u *)(a3->f0x40_64 + ((int64_t)v33 << 3) + 4) & 0xffffff;
                    v41 = 0;
                    v42 = 0;
                    v43 = 0xffff;
                    do {
                        v44 = (v40 >> ((uint8_t)v41 & 0x1f)) & 0x3f;
                        if (v44 == 63) goto continue_b28;
                        *(uint64_u *)local_50 = 0x100000000;
                        *(uint64_u *)&local_50[8] = 0xffffffff00000000;
                        *(uint64_u *)local_60 = 0xffffffff;
                        *(uint64_u *)&local_60[8] = 1;
                        v45 = (uint64_t)local_d8 + ((uint64_t)(v42 & 3) << 2);
                        v46 = (*(uint32_u *)(a3->f0x38_64 + ((int64_t)(int32_t)((*(uint32_u *)(v45 + 136) + v32) * local_ac + *(uint32_u *)(v45 + 120) + v38) << 2)) & 0xffffff) + v44;
                        if (*(uint8_t *)(v34 + v46) != v39) goto continue_b28;
                        v47 = v46 << 1;
                        v48 = *(uint16_u *)(a4 + v47);
                        if (v48 == 0 || v48 < 0) goto continue_b28;
                        v49 = (uint64_t)*(uint16_u *)(local_98 + v47) + 2;
                        if (v49 < v43) {
                            v43 = v49;
                            v36 = v48;
                        }
                    continue_b28:
                        v50 = v41 + 6;
                        v41 = v50;
                        v42 = v42 + 1;
                    } while (v41 < 24);
                    v1 = (struct s_140f837a0_32 *)local_78;
                    v29 = local_88;
                    v28 = local_b4;
                    v51 = local_70;
                    if (v36 != 0) {
                        *(uint32_u *)local_68 = 0xffffffff;
                        *(uint16_u *)(v51 + local_a0) = v36;
                        *(uint16_u *)(v51 + local_90) = v43;
                        goto continue_b32;
                    }
                }
                v52 = (uint32_t)v28 + 1;
                local_b4 = v52;
                v28 = v52;
            continue_b32:
                v29 = v29 + 12;
                v53 = local_a8 + 3;
                local_88 = v29;
                local_a8 = v53;
            } while (v53 < (int32_t)v1->f0x8_32);
            v6 = (void *)local_a0;
            v27 = local_98;
            v5 = local_90;
            v24 = local_b0;
        }
        v54 = v1->f0x8_32;
        local_a0 = (uint64_t)a4;
        local_90 = v27;
        local_98 = v5;
        if ((uint32_t)(v28 * 3) == (uint32_t)v54) {
            a4 = v6;
            break;
        }
        if (local_b6 != 0) {
            v55 = v24 + 1;
            local_b0 = v55;
            if (v55 >= (int32_t)local_80) {
                a4 = v6;
                break;
            }
            v24 = v55;
        }
        if (v54 <= 0) {
            a4 = v6;
            break;
        }
        v56 = (uint64_t)v6;
        v6 = a4;
        a4 = (void *)v56;
    }
    return a4;
}
