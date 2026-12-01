/* sub_140e0e020 @ 0x140e0e020
 * 666 bytes, 45 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f64e0
 * calls:
 *   0x140e0e0c7 sub_140390380
 *   0x140e0e0f5 memcpy (import)
 *   0x140e0e10d sub_1403002e0
 *   0x140e0e171 sub_14030ca10
 *   0x140e0e183 (indirect)
 *   0x140e0e1fb memcpy (import)
 *   0x140e0e249 sub_14030ca10
 *   0x140e0e25b (indirect)
 * structure: 29 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b62ab8 g_141b62ab8 addr|stored
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read|write 8
 *   0x1423b0d38 g_1423b0d38 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 * interface:
 *   signature: i64@rax sub_140e0e020(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e0e020_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140e0e020_32 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0e020_0) == 48, "");

struct s_140e0e020_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_140e0e020_33 * */
    uint8_t _pad_0x90[182];
    uint16_t f0x146_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0e020_2) == 328, "");

struct s_140e0e020_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64; /* struct s_140e0e020_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0e020_1) == 80, "");

struct s_140e0e020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0e020_32) == 68, "");

struct s_140e0e020_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e0e020_34 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140e0e020_33 * */
    uint8_t _pad_0x68[12];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[24];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0e020_33) == 156, "");

struct s_140e0e020_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0e020_34) == 492, "");

struct s_140e0e020_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_140e0e020_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0e020_35) == 24, "");

// 0x140e0e020 sub_140e0e020 (666 bytes)
// likely: the result (heuristic)
struct s_140e0e020_0 *sub_140e0e020(struct s_140e0e020_0 *a1, struct s_140e0e020_1 *a2, struct s_140e0e020_2 *a3)
{
    uint64_t v1, v3, v4, v7, v8, v11, v12;
    uint16_t v2;
    struct s_140e0e020_33 *v5, *v10;
    void *v6;
    struct s_140e0e020_35 *v9;
    uint64_t local_38;
    uint8_t local_30[24];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = (uint64_t)&g_1423b0d20;
    a1->f0x10_64 = *(uint64_u *)&g_1423b0d30;
    a1->f0x18_64 = *(uint64_u *)&g_1423b0d48;
    a1->f0x20_32 = 0;
    a1->f0x28_64 = *(uint64_u *)&g_1423b0d50;
    *(ptr_u *)&g_1423b0d50 = (void *)a1 + 8;
    v1 = a1->f0x8_64 + 64;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    if (a2->f0x30_64 == 0) {
        return a1;
    }
    v2 = a3->f0x146_16;
    v3 = (*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8;
    v4 = v2 + v3;
    if (v4 > *(uint64_u *)&g_1423b0d38) {
        sub_140390380(&g_1423b0d20, (uint32_t)v2 + 8);
        v3 = (*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8;
        v4 = v3 + v2;
    }
    *(uint64_u *)&g_1423b0d30 = v4;
    a1->f0x0_64 = v3;
    memcpy(v3, a2->f0x30_64, a3->f0x146_16) /* likely */;
    sub_1403002e0(local_30, 384, 0, 1024);
    local_38 = (uint64_t)&g_141b62ab8;
    v5 = (struct s_140e0e020_33 *)a3->f0x88_64;
    if (v5 == NULL) {
        a3 = NULL;
    } else {
        while ((*(uint32_u *)(v5->f0x50_64 + 488) & 0x8000) == 0) {
            v5 = (struct s_140e0e020_33 *)v5->f0x60_64;
            if (v5 == NULL) {
                a3 = NULL;
                break;
            }
        }
    }
    if (v5 == NULL) {
        return a1;
    }
    v6 = (void *)&g_141b62ab8;
    for (;;) {
        v7 = *(uint64_u *)v6;
        if (v7 != (uint64_t)sub_140372e10) {
            v8 = ((fn_t)v7)(&local_38, a3, v5) /* likely */;
        } else {
            v8 = sub_14030ca10(local_30, v5->f0x78_64);
        }
        if ((uint32_t)v8 != 0) {
            if (v5 == NULL) break;
            for (;;) {
                v9 = (struct s_140e0e020_35 *)a2->f0x48_64;
                while (v9->f0x0_64 != (uint64_t)v5) {
                    v9 = (struct s_140e0e020_35 *)v9->f0x10_64;
                }
                memcpy((int32_t)v5->f0x98_32 + a1->f0x0_64, v9->f0x8_64, (int64_t)(int32_t)v5->f0x74_32) /* likely */;
                v10 = (struct s_140e0e020_33 *)v5->f0x60_64;
                if (a3 != NULL) {
                    if (v10 == NULL) {
                        a3 = NULL;
                    } else {
                        while ((*(uint32_u *)(v10->f0x50_64 + 488) & 0x8000) == 0) {
                            v10 = (struct s_140e0e020_33 *)v10->f0x60_64;
                            if (v10 == NULL) {
                                a3 = NULL;
                                break;
                            }
                        }
                    }
                }
                if (v10 == NULL) {
                    return a1;
                }
                v5 = v10;
                for (;;) {
                    v11 = *(uint64_u *)local_38;
                    if (v11 != (uint64_t)sub_140372e10) {
                        v12 = ((fn_t)v11)(&local_38, a3, v10) /* likely */;
                    } else {
                        v12 = sub_14030ca10(local_30, v10->f0x78_64);
                    }
                    if ((uint32_t)v12 != 0) break;
                    v10 = (struct s_140e0e020_33 *)v10->f0x60_64;
                    if (a3 == NULL) goto continue_b41;
                    if (v10 == NULL) {
                        a3 = NULL;
                    } else {
                        while ((*(uint32_u *)(v10->f0x50_64 + 488) & 0x8000) == 0) {
                            v10 = (struct s_140e0e020_33 *)v10->f0x60_64;
                            if (v10 == NULL) {
                                a3 = NULL;
                                break;
                            }
                        }
                    }
                continue_b41:
                    if (v10 == NULL) {
                        return a1;
                    }
                    v5 = v10;
                }
                if (v5 == NULL) {
                    return a1;
                }
            }
        }
        v5 = (struct s_140e0e020_33 *)v5->f0x60_64;
        if (a3 != NULL) {
            if (v5 == NULL) {
                a3 = NULL;
            } else {
                while ((*(uint32_u *)(v5->f0x50_64 + 488) & 0x8000) == 0) {
                    v5 = (struct s_140e0e020_33 *)v5->f0x60_64;
                    if (v5 == NULL) {
                        a3 = NULL;
                        break;
                    }
                }
            }
        }
        if (v5 == NULL) break;
        v6 = (void *)local_38;
    }
    return a1;
}
