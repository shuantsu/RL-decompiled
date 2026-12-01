/* sub_140491580 @ 0x140491580
 * 975 bytes, 50 blocks, 278 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404915b8 (indirect)
 *   0x1404915e9 (indirect)
 *   0x14049161f (indirect)
 *   0x14049163c (indirect)
 *   0x140491645 sub_140498570
 *   0x1404916a0 sub_1402d7bd0
 *   0x1404916c1 sub_140324c10
 *   0x1404916d1 sub_1402d58b0
 *   0x14049176f (indirect)
 *   0x14049178f (indirect)
 *   0x140491799 sub_140490640
 *   0x1404917b5 sub_140324c10
 *   0x1404917d1 sub_14036e700
 *   0x14049182f (indirect)
 *   0x14049184c (indirect)
 *   0x140491884 sub_1402d86e0
 *   0x1404918df (indirect)
 *   0x1404918fb (indirect)
 *   0x140491905 sub_140490640
 *   0x140491921 sub_140324c10
 *   0x14049193d sub_14036e700
 * structure: 22 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140491580(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140490640_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140491580_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140491580_1) == 56, "");

struct s_140491580_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140491580_0) == 84, "");

struct s_140491580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[40];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140491580_32) == 84, "");

struct s_140491580_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140491580_33) == 28, "");

// 0x140491580 sub_140491580 (975 bytes)
// likely: the result (heuristic)
struct s_140491580_0 *sub_140491580(struct s_140491580_0 *a1, struct s_140491580_1 *a2)
{
    uint64_t v1, v11, v12, v21, v22, v23, v25, v27, v33;
    int32_t v2, v3, v4, v7, v8, v13, v14, v17, v19, v20, v26, v30, v31, v34;
    void *v5, *v6, *v9, *v10, *v15, *v28, *v29, *v32;
    uint32_t v16, v18;
    struct s_140491580_32 *v24;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 96, (int64_t)(int32_t)a2->f0xc_32 * 96) /* likely */;
    VCALL(a1, 6)(a1, (int64_t)((int32_t)a2->f0x28_32 / 32) << 2, (int64_t)((int32_t)a2->f0x2c_32 / 32) << 2) /* likely */;
    if (a1->f0x18_32 == 0) {
        *(uint32_u *)shadow_0 = a2->f0x8_32 - a2->f0x34_32;
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v1 = (uint64_t)&shadow_0[3];
            v2 = 3;
            do {
                VCALL(a1, 1)(a1, v1, 1) /* likely */;
                v3 = v2 - 1;
                v1 = v1 - 1;
                v2 = v3;
            } while (v2 > -1);
        }
        local_68 = (uint64_t)a2;
        local_60 = 0;
        local_5c = 1;
        local_58 = (uint64_t)a2 + 16;
        local_50 = 0xffffffff;
        local_4c = 0;
        local_48 = 0;
        if (a2->f0x28_32 == 0) {
            v4 = 0;
        L_b38:
            if (v4 < 0 || v4 >= *(int32_u *)(local_58 + 24)) {
                return a1;
            }
            v5 = (void *)((int64_t)v4 * 96 + *(uint64_u *)local_68);
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v5, 8) /* likely */;
            } else {
                v6 = v5 + 7;
                v7 = 7;
                do {
                    VCALL(a1, 1)(a1, v6, 1) /* likely */;
                    v8 = v7 - 1;
                    v6 = v6 - 1;
                    v7 = v8;
                } while (v7 > -1);
            }
            v9 = v5 + 8;
            sub_140490640(a1, v9);
            if (a1->f0x18_32 != 0) {
                v10 = v5 + 72;
                v11 = *(uint64_u *)v10;
                if (v11 != 0) {
                    *(uint64_u *)v10 = sub_140324c10(v11, 0, 8) /* likely */;
                }
                *(uint32_u *)(v5 + 80) = 0;
                sub_14036e700(v9, *(uint32_u *)(v5 + 16) - *(uint32_u *)(v5 + 60), 0);
            }
            local_50 = local_50 & ~local_5c;
        }
        sub_1402d86e0(&local_60);
        v4 = local_4c;
        goto L_b38;
    }
    *(uint32_u *)shadow_0 = 0;
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
    } else {
        v12 = (uint64_t)&shadow_0[3];
        v13 = 3;
        do {
            VCALL(a1, 1)(a1, v12, 1) /* likely */;
            v14 = v13 - 1;
            v12 = v12 - 1;
            v13 = v14;
        } while (v13 > -1);
    }
    sub_140498570(a2, *(uint32_u *)shadow_0);
    if (*(int32_u *)shadow_0 < 1) {
        return a1;
    }
    v15 = (void *)a2 + 16;
    v16 = 0;
    for (;;) {
        v17 = a2->f0x34_32;
        if (v17 < 1) {
            v18 = a2->f0x8_32;
            v19 = v18 + 1;
            a2->f0x8_32 = v19;
            v20 = a2->f0xc_32;
            if (v19 > v20) {
                v21 = sub_1402d7bd0((uint32_t)v19, (uint32_t)v20, 96);
                a2->f0xc_32 = v21;
                v22 = a2->f0x0_64;
                if (v22 != 0 || (int32_t)v21 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v22, (uint32_t)(v21 * 3) << 5, 8) /* likely */;
                }
            }
            sub_1402d58b0(v15, 1);
            v23 = v18;
        } else {
            v23 = (int32_t)a2->f0x30_32;
            a2->f0x30_32 = *(uint32_u *)(v23 * 96 + a2->f0x0_64);
            a2->f0x34_32 = v17 - 1;
        }
        v24 = (struct s_140491580_32 *)((int64_t)(int32_t)v23 * 96 + a2->f0x0_64);
        v25 = a2->f0x20_64;
        if ((int32_t)v23 > -1) {
            v26 = v23;
        } else {
            v26 = v23 + 31;
        }
        v27 = ((v25 == 0 ? (uint64_t)v15 : 0) | v25) + ((int64_t)(v26 >> 5) << 2);
        *(uint32_u *)v27 = *(uint32_u *)v27 | shl32(1, (uint8_t)((uint32_t)v23 & 0x1f));
        if (v24 != NULL) {
            v28 = (void *)v24 + 8;
            shadow_1 = (uint64_t)v28;
            *(uint64_u *)v28 = 0;
            *(uint64_u *)&v24->f0x10_32 = 0;
            *(uint64_u *)((void *)v24 + 40) = 0;
            *(uint64_u *)((void *)v24 + 48) = 0;
            *(uint64_u *)((void *)v24 + 56) = 0;
            v24->f0x48_64 = 0;
            v24->f0x50_32 = 0;
            *(uint32_u *)((void *)v24 + 88) = 0xffffffff;
        }
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, v24, 8) /* likely */;
        } else {
            v29 = (void *)v24 + 7;
            v30 = 7;
            do {
                VCALL(a1, 1)(a1, v29, 1) /* likely */;
                v31 = v30 - 1;
                v29 = v29 - 1;
                v30 = v31;
            } while (v30 > -1);
        }
        v32 = (void *)v24 + 8;
        sub_140490640(a1, v32);
        if (a1->f0x18_32 == 0) goto continue_b29;
        v33 = v24->f0x48_64;
        if (v33 != 0) {
            v24->f0x48_64 = sub_140324c10(v33, 0, 8) /* likely */;
        }
        v24->f0x50_32 = 0;
        sub_14036e700(v32, v24->f0x10_32 - v24->f0x3c_32, 0);
    continue_b29:
        v34 = v16 + 1;
        if (v34 >= *(int32_u *)shadow_0) {
            return a1;
        }
        v16 = v34;
    }
}
