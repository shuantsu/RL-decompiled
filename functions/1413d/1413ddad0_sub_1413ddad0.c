/* sub_1413ddad0 @ 0x1413ddad0
 * 851 bytes, 41 blocks, 250 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ddb73 (indirect)
 *   0x1413ddbdc sub_1413dacc0
 *   0x1413ddc2d (indirect)
 *   0x1413ddc46 (indirect)
 *   0x1413ddc5d memset (import)
 *   0x1413ddcb0 (indirect)
 *   0x1413ddd19 sub_1413dacc0
 *   0x1413ddd6a (indirect)
 *   0x1413ddd83 (indirect)
 *   0x1413ddd9a memset (import)
 *   0x1413dddd0 sub_14135f700
 *   0x1413dde13 (indirect)
 * structure: 21 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413ddad0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413ddad0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[792];
    uint64_t f0x318_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ddad0_1) == 800, "");

struct s_1413ddad0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint64_t f0x40_64; /* pointer */
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint64_t f0x50_64;
            uint64_t f0x58_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint64_t f0x48_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ddad0_0) == 96, "");

struct s_1413ddad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ddad0_32) == 12, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1413ddad0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[792];
    uint64_t f0x318_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ddad0_33) == 800, "");

// 0x1413ddad0 sub_1413ddad0 (851 bytes)
// likely: that there is no result (heuristic)
void sub_1413ddad0(struct s_1413ddad0_0 *a1, struct s_1413ddad0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1413ddad0_32 *v1;
    uint64_t v2, v3, v4, v9, v10, v11, v19, v21, v22, v24, v28, v29, v30, v38, v40, v41, v43, v44;
    uint32_t v5, v8, v13, v14, v15, v16, v17, v23, v25, v27, v32, v33, v34, v35, v36, v42;
    struct s_14135f700_0 *v6;
    void *v7, *v12, *v18, *v20, *v26, *v31, *v37, *v39, *v45;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    v1 = (struct s_1413ddad0_32 *)a5;
    local_40 = (uint64_t)&local_48[4];
    local_38 = *(uint64_u *)&g_14251f348;
    v1->f0x4_32 = a1->f0x48_32;
    v1->f0x8_32 = 0;
    *(uint64_u *)local_48 = 32;
    if (a3 >= a4) {
        return;
    }
    v2 = a3 * 24;
    v3 = a4 - a3;
    do {
        v4 = v2 + a2->f0x318_64;
        v5 = *(uint32_u *)(v4 + 8);
        if (v5 == *(uint32_u *)(v4 + 12)) goto continue_b37;
        local_50 = 0;
        if (v5 == 0) {
            v6 = NULL;
        } else {
            v7 = (void *)a1->f0x58_64;
            VCALL(v7, 4)(v7, v5, local_58) /* likely */;
            v6 = (struct s_14135f700_0 *)local_50;
            v8 = v6 != NULL ? v5 : 0;
            if (v8 >= *(uint32_u *)local_48 || (shl32(1, (uint8_t)(v8 & 0x1f)) & *(uint32_u *)(local_40 + ((uint64_t)v8 >> 5 << 2))) == 0) {
                v9 = a1->f0x48_64 + 1;
                if (v9 >= a1->f0x48_64) {
                    if (v9 > a1->f0x50_64) {
                        v10 = (v9 >> 2) + v9;
                        sub_1413dacc0((void *)a1 + 64, (void *)a1 + 64, v10);
                    }
                } else if (v9 < a1->f0x50_64 >> 1) {
                    v11 = v9;
                    sub_1413dacc0((void *)a1 + 64, (void *)a1 + 64, v11);
                }
                v12 = (void *)a1->f0x40_64;
                a1->f0x48_64 = v9;
                *(uint32_u *)(v12 + (v9 << 2) - 4) = v8;
                v1->f0x8_32 = v1->f0x8_32 + 1;
                v13 = *(uint32_u *)local_48;
                if (v8 >= v13) {
                    v14 = (v13 + 31) >> 5;
                    v15 = (v8 + 32) >> 5;
                    v16 = v14 << 1;
                    v17 = v15 >= v16 ? v15 : v16;
                    if (v17 > v14) {
                        v18 = (void *)local_38;
                        v19 = local_40;
                        v20 = *(ptr_u *)v18;
                        if (v19 != (uint64_t)&local_48[4]) {
                            v21 = VTCALL(v20, 11)(v18, v19, (uint64_t)v17 << 2) /* likely */;
                            local_40 = v21;
                        } else {
                            v22 = VTCALL(v20, 10)(v18, (uint64_t)v17 << 2, 0) /* likely */;
                            v23 = *(uint32_u *)&local_48[4];
                            local_40 = v22;
                            *(uint32_u *)v22 = v23;
                            v21 = local_40;
                        }
                        memset(v21 + ((uint64_t)v14 << 2), 0, (uint64_t)(v17 - v14) << 2) /* likely */;
                        *(uint32_u *)local_48 = v17 << 5;
                    }
                }
                v24 = local_40 + ((uint64_t)v8 >> 5 << 2);
                *(uint32_u *)v24 = *(uint32_u *)v24 | shl32(1, (uint8_t)(v8 & 0x1f));
                v6 = (struct s_14135f700_0 *)local_50;
            }
        }
        v25 = *(uint32_u *)(v2 + *(uint64_u *)(shadow_1 + 792) + 12);
        if (v25 != 0) {
            v26 = (void *)a1->f0x58_64;
            VCALL(v26, 4)(v26, v25, local_58) /* likely */;
            v6 = (struct s_14135f700_0 *)local_50;
            v27 = v6 != NULL ? v25 : 0;
            if (v27 >= *(uint32_u *)local_48 || (shl32(1, (uint8_t)(v27 & 0x1f)) & *(uint32_u *)(local_40 + ((uint64_t)v27 >> 5 << 2))) == 0) {
                v28 = a1->f0x48_64 + 1;
                if (v28 >= a1->f0x48_64) {
                    if (v28 > a1->f0x50_64) {
                        v29 = (v28 >> 2) + v28;
                        sub_1413dacc0((void *)a1 + 64, (void *)a1 + 64, v29);
                    }
                } else if (v28 < a1->f0x50_64 >> 1) {
                    v30 = v28;
                    sub_1413dacc0((void *)a1 + 64, (void *)a1 + 64, v30);
                }
                v31 = (void *)a1->f0x40_64;
                a1->f0x48_64 = v28;
                *(uint32_u *)(v31 + (v28 << 2) - 4) = v27;
                v1->f0x8_32 = v1->f0x8_32 + 1;
                v32 = *(uint32_u *)local_48;
                if (v27 >= v32) {
                    v33 = (v32 + 31) >> 5;
                    v34 = (v27 + 32) >> 5;
                    v35 = v33 << 1;
                    v36 = v34 >= v35 ? v34 : v35;
                    if (v36 > v33) {
                        v37 = (void *)local_38;
                        v38 = local_40;
                        v39 = *(ptr_u *)v37;
                        if (v38 != (uint64_t)&local_48[4]) {
                            v40 = VTCALL(v39, 11)(v37, v38, (uint64_t)v36 << 2) /* likely */;
                            local_40 = v40;
                        } else {
                            v41 = VTCALL(v39, 10)(v37, (uint64_t)v36 << 2, 0) /* likely */;
                            v42 = *(uint32_u *)&local_48[4];
                            local_40 = v41;
                            *(uint32_u *)v41 = v42;
                            v40 = local_40;
                        }
                        memset(v40 + ((uint64_t)v33 << 2), 0, (uint64_t)(v36 - v33) << 2) /* likely */;
                        *(uint32_u *)local_48 = v36 << 5;
                    }
                }
                v43 = local_40 + ((uint64_t)v27 >> 5 << 2);
                *(uint32_u *)v43 = *(uint32_u *)v43 | shl32(1, (uint8_t)(v27 & 0x1f));
                v6 = (struct s_14135f700_0 *)local_50;
            }
        }
        if (v6 != NULL) {
            sub_14135f700(v6);
        }
    continue_b37:
        a2 = (struct s_1413ddad0_1 *)shadow_1;
        v2 = v2 + 24;
        v3 = v3 - 1;
    } while (v3 != 0);
    v44 = local_40;
    if (v44 != (uint64_t)&local_48[4]) {
        v45 = (void *)local_38;
        VCALL(v45, 12)(v45, v44) /* likely */;
    }
    return;
}
