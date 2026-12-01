/* sub_140498850 @ 0x140498850
 * 667 bytes, 29 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140498928 sub_14048e430
 *   0x140498936 sub_1403300b0
 *   0x140498954 sub_14048e430
 *   0x14049899f sub_1404a34c0
 *   0x1404989b9 sub_140495180
 *   0x140498a1a sub_140324820
 *   0x140498a27 sub_1402d3ad0
 *   0x140498a44 sub_140324820
 *   0x140498a70 sub_140324c10
 *   0x140498a93 sub_1402dae00
 *   0x140498aa2 sub_140324820
 *   0x140498aba sub_140324820
 *   0x140498acb __security_check_cookie
 * structure: 15 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_140498850(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14032ec50_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_140498850_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140498850_0) == 76, "");

struct s_140498850_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[80];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140498850_32) == 96, "");

// 0x140498850 sub_140498850 (667 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140498850(struct s_140498850_0 *a1, void *a2)
{
    uint64_t v1, v3, v4, v8, v12, v14, v17, v18, v19, v20, v21, v22, v23, v24;
    int32_t v2, v7, v15, v16;
    uint32_t v5, v10, v13;
    void *v6, *v9;
    struct s_140498850_32 *v11;
    uint8_t local_108[8];
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint8_t local_e8[16];
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint64_t local_b8;
    uint32_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[64];
    uint64_t local_60;
    uint32_t local_58;

    v1 = *(uint64_u *)a2;
    v2 = a1->f0x48_32;
    if (v2 != 0) {
        v3 = (uint64_t)a1 + 56;
        v4 = a1->f0x40_64;
        v5 = *(uint32_u *)(((v4 == 0 ? v3 : 0) | v4) + (((int32_t)((uint32_t)(v1 >> 32) * 23 + (uint32_t)v1) & ((int64_t)v2 - 1)) << 2));
        v6 = (void *)a1->f0x0_64;
        v7 = v5;
        while (v7 != -1) {
            v8 = (int64_t)v7 * 96 + (uint64_t)v6;
            if (*(uint64_u *)v8 != v1) goto continue_1404988e3;
            if (v8 == 0) {
                v9 = (void *)a1 + 64;
                goto L_b6;
            }
            return (void *)(v8 + 8);
        continue_1404988e3:
            v10 = *(uint32_u *)(v8 + 88);
            v7 = v10;
        }
    }
    v9 = (void *)a1 + 64;
    v3 = (uint64_t)a1 + 56;
L_b6:
    *(ptr_u *)local_108 = &local_f8;
    local_f8 = 0;
    *(uint64_u *)local_f0 = 0;
    local_d8 = 0;
    *(uint64_u *)local_d0 = 0;
    local_c8 = 0;
    local_b8 = 0;
    local_b0 = 0;
    local_a8 = v1;
    sub_14048e430(local_a0, &local_f8);
    sub_1403300b0(a1, local_108);
    v11 = (struct s_140498850_32 *)local_100;
    if (v11 != NULL) {
        v11->f0x0_64 = local_a8;
        sub_14048e430((void *)v11 + 8, local_a0);
        v11->f0x58_32 = 0xffffffff;
    }
    *(uint32_u *)local_108 = *(uint32_u *)local_108;
    v12 = v11->f0x0_64;
    v13 = (uint32_t)(v12 >> 32) * 23 + (uint32_t)v12;
    v14 = sub_1404a34c0(a1, v13, v11, local_108, 0);
    v15 = *(uint32_u *)local_108;
    if ((uint8_t)v14 == 0) {
        if ((uint32_t)sub_140495180(a1, a1->f0x8_32 - a1->f0x34_32, 0) == 0) {
            v16 = (a1->f0x48_32 - 1) & v13;
            v11->f0x5c_32 = v16;
            v17 = *(uint64_u *)v9;
            v11->f0x58_32 = *(uint32_u *)(((v17 == 0 ? v3 : 0) | v17) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v16) << 2));
            v18 = *(uint64_u *)v9;
            *(uint32_u *)(((v18 == 0 ? v3 : 0) | v18) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v16) << 2)) = v15;
        }
    }
    local_58 = 0;
    v19 = local_60;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        local_60 = 0;
    }
    sub_1402d3ad0(local_a0);
    v20 = (int64_t)v15 * 96 + a1->f0x0_64;
    local_b0 = 0;
    v21 = local_b8;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
        local_b8 = 0;
    }
    *(uint32_u *)local_f0 = 0;
    if (*(uint32_u *)&local_f0[4] != 0) {
        *(uint32_u *)&local_f0[4] = 0;
        v22 = local_f8;
        if (v22 != 0) {
            local_f8 = sub_140324c10(v22, 0, 8) /* likely */;
        }
    }
    local_c8 = 0;
    *(uint32_u *)local_d0 = 0;
    if (*(uint32_u *)&local_d0[4] != 0) {
        *(uint32_u *)&local_d0[4] = 0;
        sub_1402dae00(local_e8, 0);
    }
    v23 = local_d8;
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
        local_d8 = 0;
    }
    *(uint64_u *)local_f0 = 0;
    v24 = local_f8;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
    }
    return (void *)(v20 + 8);
}
