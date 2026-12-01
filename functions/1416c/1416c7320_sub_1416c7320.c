/* sub_1416c7320 @ 0x1416c7320
 * 741 bytes, 44 blocks, 222 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c736e (indirect)
 *   0x1416c7391 memset (import)
 *   0x1416c739c sub_1416c6f20
 *   0x1416c73b4 sub_1416c6f20
 *   0x1416c73e9 sub_1416c72f0
 *   0x1416c7484 (indirect)
 *   0x1416c749a memset (import)
 *   0x1416c74c3 sub_1416c6f20
 *   0x1416c7545 (indirect)
 *   0x1416c75bc (indirect)
 *   0x1416c75da memset (import)
 * structure: 22 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416c7320(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416c30b0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1416c6f20_0; /* likely: accessed elsewhere (types.h) */

struct s_1416c7320_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint64_t f0x20_64; /* struct s_1416c7320_32 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c7320_1) == 40, "");

struct s_1416c7320_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c7320_32) == 24, "");

// 0x1416c7320 sub_1416c7320 (741 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1416c7320(struct s_1416c6f20_0 *a1, struct s_1416c7320_1 *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v2, v5, v6, v7, v10, v12, v14, v15, v18, v19, v20, v24, v26, v28, v29, v30, v31, v32;
    void *v3, *v8, *v17, *v21, *v33;
    uint32_t v4, v9, v16, v22, v23, v25;
    uint8_t v11, v13;
    struct s_1416c7320_32 *v27;

    v1 = a2->f0x10_64;
    if (v1 != 0) {
        v2 = sub_1416c6f20(a1, a3);
        v3 = (void *)a2->f0x0_64;
        v4 = v1 - 1;
        v5 = (uint32_t)v2;
        v6 = (a4 & 0xffffffffffffff00) | 0;
        v7 = v4 & v5;
        v8 = v3 + (v7 << 3);
        while (*(uint64_u *)v8 != 0) {
            if ((uint8_t)sub_1416c72f0(a3, *(uint64_u *)*(uint64_u *)v8) != 0) {
                return *(ptr_u *)(v3 + (v7 << 3));
            }
            if ((uint8_t)v6 == 0) {
                v9 = (~v4 & (uint32_t)v2) >> ((a2->f0x8_8 - 1) & 0x1f);
                v6 = ((uint64_t)v9 & 0xffffffffffffff00) | (((uint8_t)v9 & (uint8_t)(v4 >> 2)) | 1);
            }
            v10 = (uint8_t)v6;
            if (v7 >= v10) {
                v7 = v7 - v10;
            } else {
                v7 = v7 + (v1 - v10);
            }
            v8 = v3 + (v7 << 3);
        }
        if (a4 == 0) {
            return NULL;
        }
        v11 = a2->f0x8_8;
        v12 = a2->f0x18_64 >> ((v11 - 1) & 0x3f);
        if (v12 != 0) {
            v13 = v11 + 1;
            v14 = (uint64_t)1 << (v13 & 0x3f);
            v15 = v14 << 3;
            v16 = v14 - 1;
            v17 = (void *)((fn_t)*(uint64_u *)a2->f0x20_64)(v15, v12, v7, v6) /* likely */;
            if (v17 == NULL) {
                return NULL;
            }
            memset(v17, 0, v15) /* likely */;
            if (a2->f0x10_64 == 0) {
                v18 = __clobbered_rdx;
                v19 = __clobbered_r8;
                v20 = 0;
            } else {
                v20 = 0;
                v19 = __clobbered_r8;
                v18 = __clobbered_rdx;
                do {
                    v21 = *(ptr_u *)(a2->f0x0_64 + (v20 << 3));
                    if (v21 == NULL) goto continue_b31;
                    v22 = (uint32_t)sub_1416c6f20(a1, *(uint64_u *)v21);
                    v19 = (v19 & 0xffffffffffffff00) | 0;
                    v18 = v16 & (uint64_t)v22;
                    while (*(uint64_u *)(v17 + (v18 << 3)) != 0) {
                        if ((uint8_t)v19 == 0) {
                            v23 = (~v16 & v22) >> (v11 & 0x1f);
                            v19 = ((uint64_t)v23 & 0xffffffffffffff00) | (((uint8_t)v23 & (uint8_t)(v16 >> 2)) | 1);
                        }
                        v24 = (uint8_t)v19;
                        if (v18 >= v24) {
                            v18 = v18 - v24;
                        } else {
                            v18 = v18 + (v14 - v24);
                        }
                    }
                    *(ptr_u *)(v17 + (v18 << 3)) = v21;
                continue_b31:
                    v20 = v20 + 1;
                } while (v20 < a2->f0x10_64);
            }
            ((fn_t)*(uint64_u *)(a2->f0x20_64 + 16))(a2->f0x0_64, v18, v19, v20) /* likely */;
            a2->f0x0_64 = (uint64_t)v17;
            a2->f0x8_8 = v13;
            a2->f0x10_64 = v14;
            v7 = v16 & v5;
            v12 = (__clobbered_rdx & 0xffffffffffffff00) | 0;
            while (*(uint64_u *)(v17 + (v7 << 3)) != 0) {
                if ((uint8_t)v12 == 0) {
                    v25 = (~v16 & (uint32_t)v2) >> (v11 & 0x1f);
                    v12 = ((uint64_t)v25 & 0xffffffffffffff00) | (((uint8_t)v25 & (uint8_t)(v16 >> 2)) | 1);
                }
                v26 = (uint8_t)v12;
                if (v7 >= v26) {
                    v7 = v7 - v26;
                } else {
                    v7 = v7 + (v14 - v26);
                }
            }
        }
    } else {
        if (a4 == 0) {
            return NULL;
        }
        v27 = (struct s_1416c7320_32 *)a2->f0x20_64;
        a2->f0x8_8 = 6;
        a2->f0x10_64 = 64;
        v28 = ((fn_t)v27->f0x0_64)(512) /* likely */;
        a2->f0x0_64 = v28;
        if (v28 == 0) {
            a2->f0x10_64 = 0;
            return NULL;
        }
        memset(v28, 0, 512) /* likely */;
        v29 = sub_1416c6f20(a1, a3);
        v7 = (uint32_t)v29 & (uint64_t)(a2->f0x10_32 - 1);
        v12 = __clobbered_rdx;
    }
    v30 = v7 << 3;
    v31 = ((fn_t)*(uint64_u *)a2->f0x20_64)(a4, v12, v7) /* likely */;
    *(uint64_u *)(v30 + a2->f0x0_64) = v31;
    v32 = *(uint64_u *)(v30 + a2->f0x0_64);
    if (v32 == 0) {
        return NULL;
    }
    memset(v32, 0, a4) /* likely */;
    *(ptr_u *)*(uint64_u *)(v30 + a2->f0x0_64) = a3;
    v33 = (void *)a2->f0x0_64;
    a2->f0x18_64 = a2->f0x18_64 + 1;
    return *(ptr_u *)(v33 + v30);
}
