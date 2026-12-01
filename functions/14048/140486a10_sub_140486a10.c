/* sub_140486a10 @ 0x140486a10
 * 1314 bytes, 63 blocks, 347 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140486a4f (indirect)
 *   0x140486a66 (indirect)
 *   0x140486a70 sub_14038f7b0
 *   0x140486a7c sub_14038f7b0
 *   0x140486aaf (indirect)
 *   0x140486ac9 (indirect)
 *   0x140486aef (indirect)
 *   0x140486b09 (indirect)
 *   0x140486b2f (indirect)
 *   0x140486b49 (indirect)
 *   0x140486b53 sub_14038f7b0
 *   0x140486b69 sub_14038f7b0
 *   0x140486b75 sub_14038f7b0
 *   0x140486b81 sub_14038f7b0
 *   0x140486baf (indirect)
 *   0x140486bcd (indirect)
 *   0x140486be7 sub_140469f40
 *   0x140486c0f (indirect)
 *   0x140486c29 (indirect)
 *   0x140486c5f (indirect)
 *   0x140486c82 (indirect)
 *   0x140486cb7 sub_1404695c0
 *   0x140486cf9 sub_1404695c0
 *   0x140486d2f sub_140324c10
 *   0x140486d70 sub_140324c10
 *   0x140486d8c memcpy (import)
 *   0x140486d9a sub_140324820
 *   0x140486dbf sub_140324c10
 *   0x140486e00 sub_140324c10
 *   0x140486e1c memcpy (import)
 *   0x140486e2a sub_140324820
 *   0x140486e4f sub_140324c10
 *   0x140486e90 sub_140324c10
 *   0x140486eac memcpy (import)
 *   0x140486eba sub_140324820
 *   0x140486ef5 sub_1404695c0
 *   0x140486f08 sub_140324820
 * structure: 28 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1425097b8 g_1425097b8 read 1
 * interface:
 *   signature: void sub_140486a10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140486a10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[72];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140486a10_1) == 204, "");

struct s_140486a10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140486a10_0) == 84, "");

// 0x140486a10 sub_140486a10 (1314 bytes)
// likely: that there is no result (heuristic)
void sub_140486a10(struct s_140486a10_0 *a1, struct s_140486a10_1 *a2)
{
    void *v1, *v4, *v7, *v10, *v13, *v16, *v19, *v23, *v26, *v27, *v30;
    int32_t v2, v3, v5, v6, v8, v9, v11, v12, v15, v18, v21, v24, v25, v28, v29, v31, v32;
    uint64_t v14, v17, v20;
    uint32_t v22;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[8];
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;

    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2, 4) /* likely */;
    } else {
        v1 = (void *)a2 + 3;
        v2 = 3;
        do {
            VCALL(a1, 1)(a1, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    sub_14038f7b0(a1, (void *)a2 + 56);
    sub_14038f7b0(a1, (void *)a2 + 24);
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 40, 4) /* likely */;
    } else {
        v4 = (void *)a2 + 43;
        v5 = 3;
        do {
            VCALL(a1, 1)(a1, v4, 1) /* likely */;
            v6 = v5 - 1;
            v4 = v4 - 1;
            v5 = v6;
        } while (v5 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 44, 4) /* likely */;
    } else {
        v7 = (void *)a2 + 47;
        v8 = 3;
        do {
            VCALL(a1, 1)(a1, v7, 1) /* likely */;
            v9 = v8 - 1;
            v7 = v7 - 1;
            v8 = v9;
        } while (v8 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 4, 4) /* likely */;
    } else {
        v10 = (void *)a2 + 7;
        v11 = 3;
        do {
            VCALL(a1, 1)(a1, v10, 1) /* likely */;
            v12 = v11 - 1;
            v10 = v10 - 1;
            v11 = v12;
        } while (v11 > -1);
    }
    sub_14038f7b0(a1, (void *)a2 + 8);
    if ((int32_t)a1->f0x8_32 < 2) {
        if (a1->f0x18_32 == 0) {
            return;
        }
        local_58 = 0;
        local_50 = 8;
        local_4c = 8;
        v13 = (void *)sub_140324c10(0, 16, 8) /* likely */;
        local_58 = (uint64_t)v13;
        *(uint64_u *)v13 = 0x4e004b004e0055;
        *(uint64_u *)(v13 + 8) = 0x4e0057004f;
        if ((void *)&a2->f0x48_64 != &local_58) {
            a2->f0x54_32 = 8;
            a2->f0x50_32 = 8;
            v14 = sub_140324c10(a2->f0x48_64, 16, 8) /* likely */;
            a2->f0x48_64 = v14;
            v15 = a2->f0x50_32;
            if (v15 != 0) {
                memcpy(v14, v13, (int64_t)v15 << 1) /* likely */;
            }
        }
        if (v13 != NULL) {
            sub_140324820(v13) /* likely */;
        }
        local_48 = 0;
        local_40 = 8;
        local_3c = 8;
        v16 = (void *)sub_140324c10(0, 16, 8) /* likely */;
        local_48 = (uint64_t)v16;
        *(uint64_u *)v16 = 0x4e004b004e0055;
        *(uint64_u *)(v16 + 8) = 0x4e0057004f;
        if ((void *)&a2->f0x58_64 != &local_48) {
            a2->f0x64_32 = 8;
            a2->f0x60_32 = 8;
            v17 = sub_140324c10(a2->f0x58_64, 16, 8) /* likely */;
            a2->f0x58_64 = v17;
            v18 = a2->f0x60_32;
            if (v18 != 0) {
                memcpy(v17, v16, (int64_t)v18 << 1) /* likely */;
            }
        }
        if (v16 != NULL) {
            sub_140324820(v16) /* likely */;
        }
        local_38 = 0;
        local_30 = 8;
        local_2c = 8;
        v19 = (void *)sub_140324c10(0, 16, 8) /* likely */;
        local_38 = (uint64_t)v19;
        *(uint64_u *)v19 = 0x4e004b004e0055;
        *(uint64_u *)(v19 + 8) = 0x4e0057004f;
        if ((void *)&a2->f0x68_64 != &local_38) {
            a2->f0x74_32 = 8;
            a2->f0x70_32 = 8;
            v20 = sub_140324c10(a2->f0x68_64, 16, 8) /* likely */;
            a2->f0x68_64 = v20;
            v21 = a2->f0x70_32;
            if (v21 != 0) {
                memcpy(v20, v19, (int64_t)v21 << 1) /* likely */;
            }
        }
        if (v19 != NULL) {
            sub_140324820(v19) /* likely */;
        }
        a2->f0x78_32 = 0;
        *(uint128_u *)local_a8 = 0;
        local_98 = 0;
        local_88 = 0;
        local_78 = 0;
        *(uint64_u *)local_68 = 0;
        *(uint64_u *)local_a8 = 0;
        *(uint8_t *)local_68 = *(uint8_t *)&g_1425097b8;
        sub_1404695c0((void *)a2 + 128, local_a8);
        v22 = 0;
    } else {
        sub_14038f7b0(a1, (void *)a2 + 72);
        sub_14038f7b0(a1, (void *)a2 + 88);
        sub_14038f7b0(a1, (void *)a2 + 104);
        if ((int32_t)a1->f0x8_32 < 9) {
            a2->f0x78_32 = 0;
            *(uint128_u *)local_a8 = 0;
            local_98 = 0;
            local_88 = 0;
            local_78 = 0;
            *(uint64_u *)local_68 = 0;
            *(uint64_u *)local_a8 = 0;
            *(uint8_t *)local_68 = *(uint8_t *)&g_1425097b8;
            sub_1404695c0((void *)a2 + 128, local_a8);
            v22 = 0;
        } else {
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, (void *)a2 + 120, 4) /* likely */;
            } else {
                v23 = (void *)a2 + 123;
                v24 = 3;
                do {
                    VCALL(a1, 1)(a1, v23, 1) /* likely */;
                    v25 = v24 - 1;
                    v23 = v23 - 1;
                    v24 = v25;
                } while (v24 > -1);
            }
            v26 = (void *)a2 + 128;
            if ((int32_t)a1->f0x8_32 >= 13) {
                sub_140469f40(a1, v26);
                if (a1->f0x50_32 == 0) {
                    VCALL(a1, 1)(a1, (void *)a2 + 124, 4) /* likely */;
                } else {
                    v27 = (void *)a2 + 127;
                    v28 = 3;
                    do {
                        VCALL(a1, 1)(a1, v27, 1) /* likely */;
                        v29 = v28 - 1;
                        v27 = v27 - 1;
                        v28 = v29;
                    } while (v28 > -1);
                }
                if ((int32_t)a1->f0x8_32 < 14) {
                    a2->f0xc8_32 = 0xffffffff;
                    return;
                }
                if (a1->f0x50_32 == 0) {
                    VCALL(a1, 1)(a1, (void *)a2 + 200, 4) /* likely */;
                    return;
                }
                v30 = (void *)a2 + 203;
                v31 = 3;
                do {
                    VCALL(a1, 1)(a1, v30, 1) /* likely */;
                    v32 = v31 - 1;
                    v30 = v30 - 1;
                    v31 = v32;
                } while (v31 > -1);
                return;
            }
            *(uint128_u *)local_a8 = 0;
            local_98 = 0;
            local_88 = 0;
            local_78 = 0;
            *(uint64_u *)local_68 = 0;
            *(uint64_u *)local_a8 = 0;
            *(uint8_t *)local_68 = *(uint8_t *)&g_1425097b8;
            sub_1404695c0(v26, local_a8);
            v22 = 0;
        }
    }
    a2->f0x7c_32 = v22;
    a2->f0xc8_32 = 0xffffffff;
    return;
}
