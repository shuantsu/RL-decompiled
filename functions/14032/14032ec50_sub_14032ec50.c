/* sub_14032ec50 @ 0x14032ec50
 * 773 bytes, 31 blocks, 238 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14032ec7c sub_1403300b0
 *   0x14032ec9c sub_1402e1cc0
 *   0x14032ee15 sub_1402e23b0
 *   0x14032ee28 sub_1402e1cc0
 *   0x14032eedd sub_14033e810
 * structure: 13 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14032ec50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14032ec50_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_14032ec50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032ec50_0) == 76, "");

struct s_14032ec50_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[84];
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032ec50_32) == 96, "");

// 0x14032ec50 sub_14032ec50 (773 bytes)
// likely: the result (heuristic)
void *sub_14032ec50(struct s_14032ec50_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_14032ec50_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v13, v18, v23, v27, v31, v32, v34;
    int32_t v11, v14, v20, v26, v33, v35, v37;
    uint8_t v12, v24;
    uint64_t v15, v16, v17, v21, v22, v29, v30, v36, v38, v39;
    void *v19, *v25, *v28;
    uint32_t local_48;
    uint64_t local_40;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    sub_1403300b0(a1, &local_48);
    v1 = (struct s_14032ec50_32 *)local_40;
    if (v1 != NULL) {
        v1->f0x0_64 = *(uint64_u *)a3;
        sub_1402e1cc0((void *)v1 + 8, a3 + 8);
        v1->f0x58_32 = 0xffffffff;
    }
    v2 = v1->f0x0_32;
    *(uint32_u *)a2 = local_48;
    v3 = (v2 << 8) ^ (0x9e3779b9 - v2);
    v4 = -(v2 + v3) ^ (v3 >> 13);
    v5 = (v2 - v4 - v3) ^ (v4 >> 12);
    v6 = (v3 - v5 - v4) ^ (v5 << 16);
    v7 = (v4 - v6 - v5) ^ (v6 >> 5);
    v8 = (v5 - v7 - v6) ^ (v7 >> 3);
    v9 = (v6 - v8 - v7) ^ (v8 << 10);
    v10 = a1->f0x8_32 - a1->f0x34_32;
    v11 = (v7 - v9 - v8) ^ (v9 >> 15);
    v12 = 0;
    shadow_1 = v11;
    if (v10 == 1) {
        v13 = v11;
    } else {
        v14 = a1->f0x48_32;
        v15 = v1->f0x0_64;
        if (v14 == 0) {
            v12 = 0;
            v13 = v11;
        } else {
            v16 = a1->f0x40_64;
            v17 = (uint64_t)a1 + 56;
            v18 = *(uint32_u *)(((v16 == 0 ? v17 : 0) | v16) + ((((int64_t)v14 - 1) & v11) << 2));
            if (v18 == -1) {
                v12 = 0;
                v13 = v11;
            } else {
                v19 = (void *)a1->f0x0_64;
                v20 = v18;
                for (;;) {
                    v21 = (int64_t)v20 * 96;
                    v22 = v21 + (uint64_t)v19;
                    if (*(uint64_u *)v22 == v15) break;
                    v23 = *(uint32_u *)(v22 + 88);
                    if (v23 == -1) {
                        v12 = 0;
                        v13 = v11;
                        goto L_b10;
                    }
                    v20 = v23;
                }
                v24 = v20 != -1;
                shadow_0 = v24;
                if (v20 == -1) {
                    v12 = v24;
                    v13 = v11;
                } else {
                    v25 = (void *)(v22 + 8);
                    sub_1402e23b0(v25);
                    *(uint64_u *)v22 = v1->f0x0_64;
                    sub_1402e1cc0(v25, (void *)v1 + 8);
                    v26 = *(uint32_u *)a2;
                    if ((int32_t)a1->f0x34_32 < 1) {
                        v27 = 0xffffffff;
                    } else {
                        v27 = a1->f0x30_32;
                    }
                    v28 = (void *)a1->f0x0_64;
                    v13 = shadow_1;
                    a4 = (void *)shadow_3;
                    *(uint32_u *)a2 = v20;
                    *(uint32_u *)(v28 + (int64_t)v26 * 96) = v27;
                    a1->f0x34_32 = a1->f0x34_32 + 1;
                    a1->f0x30_32 = v26;
                    v29 = a1->f0x20_64;
                    v12 = shadow_0;
                    v30 = ((v29 == 0 ? (uint64_t)a1 + 16 : 0) | v29) + ((int64_t)(v26 / 32) << 2);
                    *(uint32_u *)v30 = *(uint32_u *)v30 & ~shl32(1, (uint8_t)((uint32_t)v26 & 0x1f));
                }
            }
        }
    }
L_b10:
    if (a4 != NULL) {
        *(uint32_u *)a4 = v12;
    }
    if (v12 != 0) {
        return a2;
    }
    v31 = a1->f0x8_32 - a1->f0x34_32;
    v32 = *(uint32_u *)a2;
    if (v31 < 4) {
        v33 = 1;
    } else {
        v34 = v31 >> 1;
        v33 = (uint32_t)1 << ((uint8_t)((32 - clz32(v34 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v34 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v31 >= 1) {
        v35 = a1->f0x48_32;
        if (v35 == 0 || v35 < v33) {
            a1->f0x48_32 = v33;
            sub_14033e810(a1);
            return a2;
        }
    }
    v36 = (uint64_t)a1 + 56;
    v37 = (a1->f0x48_32 - 1) & v13;
    v1->f0x5c_32 = v37;
    v38 = a1->f0x40_64;
    v1->f0x58_32 = *(uint32_u *)(((v38 == 0 ? v36 : 0) | v38) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v37) << 2));
    v39 = a1->f0x40_64;
    *(uint32_u *)(((v39 == 0 ? v36 : 0) | v39) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v37) << 2)) = v32;
    return a2;
}
