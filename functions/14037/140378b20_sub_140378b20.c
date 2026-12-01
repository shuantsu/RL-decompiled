/* sub_140378b20 @ 0x140378b20
 * 1098 bytes, 68 blocks, 309 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140378b7f (indirect)
 *   0x140378b95 (indirect)
 *   0x140378bbf (indirect)
 *   0x140378bd8 (indirect)
 *   0x140378bff (indirect)
 *   0x140378c18 (indirect)
 *   0x140378c24 (indirect)
 *   0x140378c4f (indirect)
 *   0x140378c68 (indirect)
 *   0x140378c9f (indirect)
 *   0x140378cb8 (indirect)
 *   0x140378cdf (indirect)
 *   0x140378cf8 (indirect)
 *   0x140378d2f (indirect)
 *   0x140378d54 (indirect)
 *   0x140378d7f (indirect)
 *   0x140378d99 (indirect)
 *   0x140378dd4 sub_14037a4e0
 *   0x140378df0 sub_140324c10
 *   0x140378e0a sub_1402e9ce0
 *   0x140378e1d sub_140324820
 *   0x140378e45 sub_140324c10
 *   0x140378e66 sub_1402dae00
 *   0x140378e75 sub_140324820
 *   0x140378e8b sub_140324820
 *   0x140378ebf (indirect)
 *   0x140378ed8 (indirect)
 *   0x140378ee2 sub_140379980
 *   0x140378eee sub_14037a890
 *   0x140378f23 (indirect)
 *   0x140378f3d (indirect)
 *   0x140378f4a __security_check_cookie
 * structure: 30 ifs, 0 switches, 10 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_140378b20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140378b20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140378b20_1) == 48, "");

struct s_140378b20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140378b20_0) == 84, "");

// 0x140378b20 sub_140378b20 (1098 bytes)
// likely: the result (heuristic)
struct s_140378b20_0 *sub_140378b20(struct s_140378b20_0 *a1, struct s_140378b20_1 *a2)
{
    void *v1, *v4, *v7, *v10, *v13, *v16, *v20, *v31, *v34;
    int32_t v2, v3, v5, v6, v8, v9, v11, v12, v14, v15, v17, v18, v21, v22, v24, v25, v32, v33, v35, v36;
    uint32_t v19;
    uint64_t v23, v26, v27, v28, v29, v30;
    uint8_t local_a8[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[16];
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint64_t local_58;
    uint32_t local_50;

    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 12, 4) /* likely */;
    } else {
        v1 = (void *)a2 + 15;
        v2 = 3;
        do {
            VCALL(a1, 1)(a1, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 16, 4) /* likely */;
    } else {
        v4 = (void *)a2 + 19;
        v5 = 3;
        do {
            VCALL(a1, 1)(a1, v4, 1) /* likely */;
            v6 = v5 - 1;
            v4 = v4 - 1;
            v5 = v6;
        } while (v5 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 8, 4) /* likely */;
    } else {
        v7 = (void *)a2 + 11;
        v8 = 3;
        do {
            VCALL(a1, 1)(a1, v7, 1) /* likely */;
            v9 = v8 - 1;
            v7 = v7 - 1;
            v8 = v9;
        } while (v8 > -1);
    }
    VCALL(a1, 8)(a1, a2) /* likely */;
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 20, 4) /* likely */;
    } else {
        v10 = (void *)a2 + 23;
        v11 = 3;
        do {
            VCALL(a1, 1)(a1, v10, 1) /* likely */;
            v12 = v11 - 1;
            v10 = v10 - 1;
            v11 = v12;
        } while (v11 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 24, 8) /* likely */;
    } else {
        v13 = (void *)a2 + 31;
        v14 = 7;
        do {
            VCALL(a1, 1)(a1, v13, 1) /* likely */;
            v15 = v14 - 1;
            v13 = v13 - 1;
            v14 = v15;
        } while (v14 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 32, 4) /* likely */;
    } else {
        v16 = (void *)a2 + 35;
        v17 = 3;
        do {
            VCALL(a1, 1)(a1, v16, 1) /* likely */;
            v18 = v17 - 1;
            v16 = v16 - 1;
            v17 = v18;
        } while (v17 > -1);
    }
    v19 = a1->f0x50_32;
    if ((int32_t)a1->f0x10_32 > 21) {
        if (v19 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 40, 8) /* likely */;
        } else {
            v20 = (void *)a2 + 47;
            v21 = 7;
            do {
                VCALL(a1, 1)(a1, v20, 1) /* likely */;
                v22 = v21 - 1;
                v20 = v20 - 1;
                v21 = v22;
            } while (v21 > -1);
        }
    } else {
        *(uint32_u *)local_a8 = 0;
        if (v19 == 0) {
            VCALL(a1, 1)(a1, local_a8, 4) /* likely */;
            a2->f0x28_64 = *(int32_u *)local_a8;
        } else {
            v23 = (uint64_t)&local_a8[3];
            v24 = 3;
            do {
                VCALL(a1, 1)(a1, v23, 1) /* likely */;
                v25 = v24 - 1;
                v23 = v23 - 1;
                v24 = v25;
            } while (v24 > -1);
            a2->f0x28_64 = *(int32_u *)local_a8;
        }
    }
    if ((int32_t)a1->f0x8_32 <= 542) {
        *(ptr_u *)local_a8 = &local_98;
        local_98 = 0;
        *(uint64_u *)local_90 = 0;
        local_78 = 0;
        *(uint64_u *)local_70 = 0;
        *(uint64_u *)local_68 = 0;
        local_58 = 0;
        local_50 = 0;
        sub_14037a4e0(a1, &local_98);
        if (a1->f0x18_32 != 0) {
            v26 = local_58;
            if (v26 != 0) {
                local_58 = sub_140324c10(v26, 0, 8) /* likely */;
            }
            local_50 = 0;
            sub_1402e9ce0(&local_98, *(uint32_u *)local_90 - *(uint32_u *)&local_68[4], 0);
        }
        local_50 = 0;
        v27 = local_58;
        if (v27 != 0) {
            sub_140324820(v27) /* likely */;
            local_58 = 0;
        }
        *(uint32_u *)local_90 = 0;
        if (*(uint32_u *)&local_90[4] != 0) {
            *(uint32_u *)&local_90[4] = 0;
            v28 = local_98;
            if (v28 != 0) {
                local_98 = sub_140324c10(v28, 0, 8) /* likely */;
            }
        }
        *(uint64_u *)local_68 = 0;
        *(uint32_u *)local_70 = 0;
        if (*(uint32_u *)&local_70[4] != 0) {
            *(uint32_u *)&local_70[4] = 0;
            sub_1402dae00(local_88, 0);
        }
        v29 = local_78;
        if (v29 != 0) {
            sub_140324820(v29) /* likely */;
            local_78 = 0;
        }
        *(uint64_u *)local_90 = 0;
        v30 = local_98;
        if (v30 != 0) {
            sub_140324820(v30) /* likely */;
        }
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 76, 4) /* likely */;
    } else {
        v31 = (void *)a2 + 79;
        v32 = 3;
        do {
            VCALL(a1, 1)(a1, v31, 1) /* likely */;
            v33 = v32 - 1;
            v31 = v31 - 1;
            v32 = v33;
        } while (v32 > -1);
    }
    sub_140379980(a1, (void *)a2 + 80);
    sub_14037a890(a1, (void *)a2 + 96) /* likely */;
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 112, 4) /* likely */;
    } else {
        v34 = (void *)a2 + 115;
        v35 = 3;
        do {
            VCALL(a1, 1)(a1, v34, 1) /* likely */;
            v36 = v35 - 1;
            v34 = v34 - 1;
            v35 = v36;
        } while (v35 > -1);
    }
    return a1;
}
