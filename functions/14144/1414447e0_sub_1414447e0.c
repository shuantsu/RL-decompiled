/* sub_1414447e0 @ 0x1414447e0
 * 743 bytes, 23 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141444834 sub_141363500
 *   0x1414448a1 sub_141441870
 *   0x141444946 sub_141363500
 *   0x1414449bb sub_1413655e0
 *   0x1414449de (indirect)
 *   0x141444a13 (indirect)
 *   0x141444a2e (indirect)
 *   0x141444a81 sub_1413655e0
 *   0x141444aba (indirect)
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414447e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414406e0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1414447e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[128];
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4456];
            uint64_t f0x11ec_64;
            uint32_t f0x11f4_32;
            uint64_t f0x11f8_64; /* pointer */
            uint8_t _pad_0x1200[8];
            uint32_t f0x1208_32;
            uint8_t _pad_0x120c[20];
            uint64_t f0x1220_64; /* pointer */
            uint64_t f0x1228_64; /* pointer */
            uint64_t f0x1230_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4616];
            uint64_t f0x1208_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414447e0_0) == 4664, "");

struct s_1414447e0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414447e0_32) == 32, "");

struct s_1414447e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414447e0_33) == 32, "");

// 0x1414447e0 sub_1414447e0 (743 bytes)
// likely: that there is no result (heuristic)
void sub_1414447e0(struct s_1414447e0_0 *a1)
{
    void *v1, *v4, *v9, *v11, *v12, *v14, *v16, *v18, *v21, *v22, *v24, *v26;
    uint32_t v2, v5, v7, v17, v19, v23, v25;
    uint64_t v3, v6, v8, v10, v20;
    struct s_1414447e0_32 *v13;
    struct s_1414447e0_33 *v15;
    uint64_t local_b8;
    uint32_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x11f8_64;
    local_78 = 0;
    local_68 = (uint64_t)&local_58;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    local_70 = 0x10000;
    sub_141363500(v1, &local_78);
    if (a1->f0x80_32 != 0) {
        v2 = 0;
        do {
            v3 = (uint64_t)a1 + 152 + ((uint64_t)v2 << 7);
            v4 = (void *)(v3 + 124);
            v5 = *(uint32_u *)v4;
            if (v5 == 0) goto continue_b16;
            sub_141441870((void *)a1 + 4648, v5, 32);
            a1->f0x1230_64 = v5;
            shadow_0 = 0;
            if (a1->f0x1208_32 == 0) {
                v6 = 0;
            } else {
                v7 = 0;
                v6 = 0;
                do {
                    v8 = *(uint64_u *)(a1->f0x1220_64 + ((uint64_t)v7 >> 6 << 3)) + (uint64_t)(v7 & 0x3f) * 28;
                    if (*(uint32_u *)(v8 + 24) != v2) goto continue_b10;
                    v9 = (void *)a1->f0x11f8_64;
                    shadow_0 = (uint32_t)v6 + 1;
                    v10 = (uint64_t)(uint32_t)v6 * 56 + a1->f0x1228_64;
                    local_b8 = 0;
                    local_b0 = 0x10000;
                    local_a8 = (uint64_t)&local_98;
                    local_a0 = 0;
                    local_98 = 0;
                    local_90 = 0;
                    local_88 = 0;
                    local_80 = 0;
                    sub_141363500(v9, &local_b8);
                    v11 = (void *)(v8 + 8);
                    *(uint32_u *)(v10 + 32) = *(uint32_u *)v11;
                    v12 = (void *)(v8 + 12);
                    *(uint32_u *)(v10 + 36) = *(uint32_u *)v12;
                    *(uint32_u *)(v10 + 40) = *(uint32_u *)(v8 + 16) + *(uint32_u *)v11;
                    *(uint32_u *)(v10 + 44) = *(uint32_u *)(v8 + 20) + *(uint32_u *)v12;
                    v13 = (struct s_1414447e0_32 *)local_68;
                    *(uint32_u *)v10 = v13->f0x0_32;
                    *(uint32_u *)(v10 + 4) = v13->f0x4_32;
                    *(uint64_u *)(v10 + 8) = v13->f0x8_64;
                    *(uint64_u *)(v10 + 16) = v13->f0x10_64;
                    v14 = (void *)(v10 + 24);
                    *(uint64_u *)v14 = v13->f0x18_64;
                    v15 = (struct s_1414447e0_33 *)local_a8;
                    *(uint64_u *)v14 = *(uint32_u *)(v8 + 4) * v15->f0x8_64 + v15->f0x18_64 + *(uint32_u *)v8;
                    *(uint32_u *)(v10 + 48) = 0;
                    sub_1413655e0(&local_b8);
                    v16 = (void *)local_a0;
                    if (v16 != NULL) {
                        v17 = *(uint32_u *)v16;
                        *(uint32_u *)v16 = v17 - 1;
                        if (v17 == 1) {
                            v18 = *(ptr_u *)&g_14251f348;
                            VCALL(v18, 12)(v18, v16) /* likely */;
                        }
                    }
                    v6 = shadow_0;
                continue_b10:
                    v19 = v7 + 1;
                    v7 = v19;
                } while (v7 < a1->f0x1208_32);
            }
            v20 = a1->f0x1228_64;
            if (*(uint32_u *)(v3 + 4) == 1) {
                v21 = *(ptr_u *)(v3 + 104);
                v22 = (void *)VCALL(v21, 21)(v21, *(uint64_u *)(v3 + 8), v6, 0) /* likely */;
                if (v22 != NULL) {
                    VCALL(v22, 18)(v22, v20, shadow_0, 0) /* likely */;
                }
            }
            *(uint32_u *)v4 = 0;
        continue_b16:
            v23 = v2 + 1;
            v2 = v23;
        } while (v2 < a1->f0x80_32);
    }
    a1->f0x1208_64 = 0;
    a1->f0x11ec_64 = 0;
    a1->f0x11f4_32 = 0;
    sub_1413655e0(&local_78);
    v24 = (void *)local_60;
    if (v24 != NULL) {
        v25 = *(uint32_u *)v24;
        *(uint32_u *)v24 = v25 - 1;
        if (v25 == 1) {
            v26 = *(ptr_u *)&g_14251f348;
            VCALL(v26, 12)(v26, v24) /* likely */;
        }
    }
    return;
}
