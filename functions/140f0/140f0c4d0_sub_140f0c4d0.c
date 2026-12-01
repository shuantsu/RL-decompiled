/* sub_140f0c4d0 @ 0x140f0c4d0
 * 627 bytes, 37 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0c505 sub_1406dd2c0
 *   0x140f0c5ad sub_140324c10
 *   0x140f0c5e6 (indirect)
 *   0x140f0c5fb sub_1406dd2c0
 *   0x140f0c66e sub_140324c10
 *   0x140f0c688 memcpy (import)
 *   0x140f0c6c5 sub_1402d7bd0
 *   0x140f0c6e8 sub_140324c10
 *   0x140f0c722 sub_140324820
 * structure: 21 ifs, 0 switches, 3 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140f0c4d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f0c4d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f0c4d0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0c4d0_1) == 16, "");

struct s_140f0c4d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64; /* pointer */
    uint8_t _pad_0x1d8[56];
    uint64_t f0x210_64;
    uint32_t f0x218_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0c4d0_0) == 540, "");

struct s_140f0c4d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0c4d0_32) == 12, "");

// 0x140f0c4d0 sub_140f0c4d0 (627 bytes)
// likely: the result (heuristic)
void *sub_140f0c4d0(struct s_140f0c4d0_0 *a1, struct s_140f0c4d0_1 *a2, int32_t a3, void *a4, uint64_t a5)
{
    int32_t v1, v5, v11, v18, v25;
    uint64_t v2, v6, v8, v9, v16, v17, v21, v22, v23, v26;
    uint32_t v3, v12, v13, v15;
    void *v4, *v7, *v10, *v20, *v24;
    bool v14;
    struct s_140f0c4d0_32 *v19;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_1 = (uint64_t)a2;
    if ((uint32_t)sub_1406dd2c0(a4 + 192, (uint32_t)a3) == 0) {
        local_48 = 0;
        *(uint64_u *)local_40 = 0;
        v1 = a1->f0x218_32;
        if (v1 != 0) {
            v2 = a1->f0x210_64;
            v3 = *(uint32_u *)(((v2 == 0 ? (uint64_t)a1 + 520 : 0) | v2) + ((((int64_t)v1 - 1) & a3) << 2));
            v4 = (void *)a1->f0x1d0_64;
            v5 = v3;
            while (v5 != -1) {
                v6 = ((int64_t)v5 << 5) + (uint64_t)v4;
                if (*(uint32_u *)v6 != (uint32_t)a3) goto continue_140f0c571;
                local_58 = 0;
                if (v6 == 0) goto L_b8;
                v7 = (void *)(v6 + 8);
                *(uint64_u *)local_50 = 0;
                if ((void *)&local_58 == v7) {
                    v8 = 0;
                    v9 = 0;
                } else {
                    v10 = (void *)(v6 + 16);
                    v11 = *(uint32_u *)v10;
                    *(uint32_u *)local_50 = 0;
                    if (v11 < 1) {
                        v8 = 0;
                        v9 = 0;
                    } else {
                        *(uint32_u *)&local_50[4] = v11;
                        v9 = sub_140324c10(0, (uint32_t)(v11 << 3), 8) /* likely */;
                        local_58 = v9;
                        memcpy(v9, *(uint64_u *)v7, (int64_t)*(int32_u *)v10 << 3) /* likely */;
                        v12 = *(uint32_u *)v10;
                        *(uint32_u *)local_50 = v12;
                        v8 = v12;
                    }
                }
                goto L_b9;
            continue_140f0c571:
                v13 = *(uint32_u *)(v6 + 24);
                v5 = v13;
            }
        }
        local_58 = 0;
    L_b8:
        *(uint64_u *)local_50 = 0;
        v8 = 0;
        v9 = 0;
    L_b9:
        local_48 = 0;
        *(uint64_u *)local_40 = 0;
        v14 = (uint32_t)v8 == 0;
        if (v14) {
            v15 = 0;
            v16 = 0;
        } else {
            v15 = v8;
            *(uint32_u *)&local_40[4] = v8;
            if (v14 | ((v8 >> 31) & 1)) {
                v16 = 0;
            } else {
                v16 = sub_140324c10(0, (uint32_t)(v8 << 3), 8) /* likely */;
                local_48 = v16;
            }
        }
        v17 = v9 + ((int64_t)(int32_t)v8 << 3);
        local_60 = v17;
        if (v9 == v17) {
            v18 = 0;
        } else {
            v19 = (struct s_140f0c4d0_32 *)a5;
            v18 = 0;
            do {
                v20 = *(ptr_u *)v9;
                if (v20 == NULL) goto continue_b31;
                v21 = VCALL(v20, 78)(v20) /* likely */;
                if ((uint32_t)sub_1406dd2c0(shadow_3 + 272, (uint32_t)v21) != 0) goto continue_b31;
                v22 = v19->f0x0_64;
                v23 = v22 + ((int64_t)(int32_t)v19->f0x8_32 << 2);
                v24 = (void *)v22;
                while ((uint64_t)v24 < v23) {
                    if (*(uint32_u *)v24 == (uint32_t)v21) {
                        if ((uint32_t)(((uint64_t)v24 - v22) >> 2) != -1) goto continue_b31;
                        break;
                    }
                    v24 = v24 + 4;
                }
                v25 = v18 + 1;
                *(uint32_u *)local_40 = v25;
                if (v25 > (int32_t)v15) {
                    v26 = sub_1402d7bd0((uint32_t)v25, v15, 8);
                    v15 = v26;
                    *(uint32_u *)&local_40[4] = v26;
                    if (v16 != 0 || (int32_t)v26 >= 1) {
                        v16 = sub_140324c10(v16, (uint32_t)(v26 << 3), 8) /* likely */;
                        local_48 = v16;
                    }
                }
                *(ptr_u *)(v16 + ((int64_t)v18 << 3)) = v20;
                v18 = v25;
            continue_b31:
                v9 = v9 + 8;
            } while (v9 != local_60);
            a2 = (struct s_140f0c4d0_1 *)shadow_1;
            v9 = local_58;
        }
        a2->f0x0_64 = v16;
        a2->f0x8_32 = v18;
        a2->f0xc_32 = v15;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
    } else {
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0;
    }
    return (void *)a2;
}
