/* sub_14035e0d0 @ 0x14035e0d0
 * 829 bytes, 36 blocks, 222 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14035e126 (indirect)
 *   0x14035e181 (indirect)
 *   0x14035e204 sub_140324c10
 *   0x14035e234 (indirect)
 *   0x14035e2b8 (indirect)
 *   0x14035e2ed sub_1402d7bd0
 *   0x14035e310 sub_140324c10
 *   0x14035e32e memset (import)
 *   0x14035e356 (indirect)
 *   0x14035e390 sub_14036efd0
 *   0x14035e3bc (indirect)
 *   0x14035e3c8 sub_140324820
 * structure: 18 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read|write 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14035e0d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14035e0d0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035e0d0_2) == 16, "");

struct s_14035e0d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_14035e0d0_32 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035e0d0_1) == 56, "");

struct s_14035e0d0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t _pad_0x3[7];
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint64_t f0x2_64; /* struct s_14035e0d0_36 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035e0d0_32) == 10, "");

struct s_14035e0d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_14035e0d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035e0d0_33) == 208, "");

struct s_14035e0d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14035e0d0_37 * */
    uint8_t _pad_0x58[28];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[80];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035e0d0_34) == 204, "");

struct s_14035e0d0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035e0d0_35) == 12, "");

struct s_14035e0d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035e0d0_36) == 156, "");

struct s_14035e0d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035e0d0_37) == 492, "");

struct s_14036efd0_3; /* likely: accessed elsewhere (types.h) */

struct s_14036efd0_2; /* likely: accessed elsewhere (types.h) */

// 0x14035e0d0 sub_14035e0d0 (829 bytes)
// likely: that there is no result (heuristic)
void sub_14035e0d0(uint64_t a1, struct s_14035e0d0_1 *a2, struct s_14035e0d0_2 *a3)
{
    struct s_14035e0d0_32 *v1, *v3, *v7, *v8, *v13, *v25;
    uint64_t v2, v6, v10, v12, v14, v26;
    struct s_14035e0d0_34 *v4;
    struct s_14035e0d0_35 *v5;
    struct s_14035e0d0_36 *v9;
    void *v11, *v18;
    int32_t v15, v16, v20, v21, v22, v23, v24;
    uint32_t v17, v19;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = a1;
    *(uint64_u *)&g_1423b0da0 = 0;
    *(uint64_u *)&g_1423b0dd8 = a1;
    v1 = (struct s_14035e0d0_32 *)a2->f0x28_64;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a1, a2, 0) /* likely */;
    if (*(uint64_u *)&g_1423b0da0 != 0) {
        if (*(uint64_u *)&g_1423b0dd0 != 0) {
            v3 = (struct s_14035e0d0_32 *)a2->f0x28_64;
            a2->f0x28_64 = (uint64_t)&v3->f0x2_8;
            v4 = *(ptr_u *)(*(uint64_u *)&g_1423b0da0 + 200);
            v5 = *(ptr_u *)&g_1423b0dd0;
            local_78 = (uint64_t)v5;
            v6 = v3->f0x2_8;
            a2->f0x28_64 = (uint64_t)v3 + 3;
            ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a1, a2, 0) /* likely */;
            if (*(uint64_u *)&g_1423b0da0 == 0 || *(uint64_u *)&g_1423b0dd0 == 0) {
                if (a3 == NULL) {
                    v7 = (struct s_14035e0d0_32 *)a2->f0x28_64;
                    a2->f0x28_64 = (uint64_t)&v7->f0x2_8 + v7->f0x0_16;
                    return;
                }
                a3->f0x0_64 = 0;
                a3->f0x8_64 = 0;
                v7 = (struct s_14035e0d0_32 *)a2->f0x28_64;
                a2->f0x28_64 = (uint64_t)&v7->f0x2_8 + v7->f0x0_16;
                return;
            }
            v8 = (struct s_14035e0d0_32 *)a2->f0x28_64;
            a2->f0x28_64 = (uint64_t)&v8->f0x2_8;
            local_68 = *(uint64_u *)&g_1423b0dd0;
            v9 = (struct s_14035e0d0_36 *)v8->f0x2_64;
            a2->f0x28_64 = (uint64_t)v8 + 10;
            *(ptr_u *)&g_1423b0da0 = v9;
            v10 = (int32_t)v9->f0x98_32 + a2->f0x30_64;
            local_70 = v10;
            *(uint64_u *)&g_1423b0dd0 = v10;
            *(uint64_u *)&g_1423b0dd8 = 0;
            *(uint32_u *)(v10 + 8) = 0;
            v11 = (void *)(v10 + 12);
            if (*(uint32_u *)v11 != 0) {
                *(uint32_u *)v11 = 0;
                v12 = *(uint64_u *)v10;
                if (v12 != 0) {
                    *(uint64_u *)v10 = sub_140324c10(v12, 0, 8) /* likely */;
                }
            }
            v13 = (struct s_14035e0d0_32 *)a2->f0x28_64;
            a2->f0x28_64 = (uint64_t)&v13->f0x1_8;
            if (v13->f0x1_8 == 65) {
                a2->f0x28_64 = (uint64_t)&v13->f0x2_8;
                ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
            }
            local_60 = 0;
            *(uint64_u *)local_58 = 0;
            shadow_3 = 0;
            if ((int32_t)v5->f0x8_32 < 1) {
                v14 = 0;
            } else {
                v15 = 0;
                v16 = 0;
                v14 = 0;
                v17 = 0;
                do {
                    v18 = (void *)((int32_t)(v15 * v4->f0x74_32) + v5->f0x0_64);
                    if ((*(uint32_u *)(v4->f0x50_64 + 488) & 0x20000) != 0 && *(uint32_u *)v18 != 0) {
                        *(uint32_u *)v18 = v4->f0xc8_32;
                    }
                    if (v16 >= 1) {
                        v19 = 0;
                        for (;;) {
                            if ((uint32_t)VCALL(v4, 86)(v4, v18, (int32_t)(v19 * v4->f0x74_32) + v14, 0) /* likely */ != 0) break;
                            v20 = v19 + 1;
                            if (v20 >= v16) goto L_b20;
                            v19 = v20;
                        }
                        if (v19 != -1) goto continue_b25;
                    }
                L_b20:
                    v21 = v4->f0x74_32;
                    v22 = v16 + 1;
                    *(uint32_u *)local_58 = v22;
                    if (v22 > (int32_t)v17) {
                        v23 = (uint32_t)sub_1402d7bd0((uint32_t)v22, v17, (uint32_t)v21);
                        *(uint32_u *)&local_58[4] = v23;
                        if (v14 != 0 || v23 >= 1) {
                            v14 = sub_140324c10(v14, (uint32_t)(v23 * v21), 8) /* likely */;
                            local_60 = v14;
                            v17 = v23;
                        } else {
                            v17 = v23;
                        }
                    }
                    memset(v16 * v21 + v14, 0, (int64_t)v21) /* likely */;
                    VCALL(v4, 93)(v4, (int32_t)(v16 * v4->f0x74_32) + v14, v18, 0, 0, 0) /* likely */;
                    v5 = (struct s_14035e0d0_35 *)local_78;
                    v16 = v22;
                continue_b25:
                    v24 = v15 + 1;
                    v15 = v24;
                } while (v15 < (int32_t)v5->f0x8_32);
                a2 = (struct s_14035e0d0_1 *)shadow_1;
                a3 = (struct s_14035e0d0_2 *)shadow_2;
            }
            sub_14036efd0(v4, &local_60, local_68, local_70);
            v25 = (struct s_14035e0d0_32 *)a2->f0x28_64;
            v26 = v25->f0x0_8;
            a2->f0x28_64 = (uint64_t)&v25->f0x1_8;
            ((fn_t)*(uint64_u *)(g_1423de7b0 + (v26 << 3)))(shadow_0, a2, a3) /* likely */;
            if (v14 != 0) {
                sub_140324820(v14) /* likely */;
            }
            return;
        }
    }
    if (a3 == NULL) {
        v7 = (struct s_14035e0d0_32 *)a2->f0x28_64;
        a2->f0x28_64 = (uint64_t)&v7->f0x2_8 + v7->f0x0_16;
        return;
    }
    a3->f0x0_64 = 0;
    a3->f0x8_64 = 0;
    v7 = (struct s_14035e0d0_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v7->f0x2_8 + v7->f0x0_16;
    return;
}
