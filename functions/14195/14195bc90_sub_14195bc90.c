/* sub_14195bc90 @ 0x14195bc90
 * 543 bytes, 30 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14195bcb9 sub_1419394b0
 *   0x14195bd89 (indirect)
 *   0x14195bda7 (indirect)
 *   0x14195bdd7 sub_14194ce50
 * structure: 12 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14195bc90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14195bc90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[4];
    uint64_t f0x108_64; /* struct s_14195bc90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195bc90_0) == 272, "");

struct s_14194ce50_0; /* likely: accessed elsewhere (types.h) */

struct s_14195bc90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[20];
    uint64_t f0x88_64; /* struct s_14195bc90_41 * */
    uint8_t _pad_0x90[8776];
    uint32_t f0x22d8_32;
    uint32_t f0x22dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195bc90_32) == 8928, "");

struct s_14195bc90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1416];
    uint64_t f0x590_64; /* pointer */
    uint8_t _pad_0x598[8];
    uint32_t f0x5a0_32;
    uint32_t f0x5a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195bc90_33) == 1448, "");

struct s_14195bc90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_14195bc90_35 * */
    uint64_t f0x20_64; /* struct s_14195bc90_37 * */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64;
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[8];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195bc90_34) == 124, "");

struct s_14195bc90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14195bc90_36 * */
    uint64_t f0x20_64; /* struct s_14195bc90_39 * */
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195bc90_35) == 52, "");

struct s_14195bc90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195bc90_36) == 196, "");

struct s_14195bc90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14195bc90_38 * */
    uint64_t f0x20_64; /* struct s_14195bc90_40 * */
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195bc90_37) == 52, "");

struct s_14195bc90_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195bc90_38) == 196, "");

struct s_14195bc90_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195bc90_39) == 24, "");

struct s_14195bc90_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195bc90_40) == 24, "");

struct s_14195bc90_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14195bc90_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195bc90_41) == 12, "");

// 0x14195bc90 sub_14195bc90 (543 bytes)
// likely: that there is no result (heuristic)
void sub_14195bc90(struct s_14195bc90_0 *a1)
{
    struct s_14194ce50_0 *rbp; // = rbp at entry
    struct s_14195bc90_33 *v1;
    uint32_t v2, v3, v4, v7, v8, v9, v10, v15, v20, v22, v24, v27;
    struct s_14195bc90_34 *v5;
    struct s_14195bc90_32 *v6, *v25;
    struct s_14195bc90_35 *v11;
    struct s_14195bc90_36 *v12;
    struct s_14195bc90_37 *v13;
    struct s_14195bc90_38 *v14;
    void *v16, *v18;
    uint64_t v17, v21, v26;
    uint8_t v19;
    struct s_14195bc90_41 *v23;

    v1 = (struct s_14195bc90_33 *)sub_1419394b0(a1->f0x108_64 + 136);
    if (a1->f0x100_32 == 0) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = 0;
        v2 = 0;
        v3 = 0;
        do {
            v5 = *(ptr_u *)((void *)a1 + ((uint64_t)v4 << 3));
            v6 = (struct s_14195bc90_32 *)a1->f0x108_64;
            v7 = v6->f0x22dc_32;
            v8 = v6->f0x22d8_32;
            v9 = v5->f0x78_32;
            if (((uint8_t)v9 & 0x10) == 0) {
                v10 = v9 & 0xffffffdf;
                rbp = (struct s_14194ce50_0 *)(((uint64_t)rbp & 0xffffffffffffff00) | 0);
            } else {
                v10 = v9 | 0x20;
                rbp = (struct s_14194ce50_0 *)(((uint64_t)rbp & 0xffffffffffffff00) | 1);
            }
            v11 = (struct s_14195bc90_35 *)v5->f0x18_64;
            v5->f0x78_32 = v10;
            v12 = (struct s_14195bc90_36 *)v11->f0x18_64;
            if (v12 == NULL || v5->f0x2c_32 >= v12->f0xc0_32) {
                v13 = (struct s_14195bc90_37 *)v5->f0x20_64;
                v14 = (struct s_14195bc90_38 *)v13->f0x18_64;
                if (v14 == NULL || v5->f0x2c_32 >= v14->f0xc0_32) {
                    v15 = v5->f0x28_32;
                    if (v15 >= v11->f0x30_32 && v15 >= v13->f0x30_32) {
                        if (v15 >= *(uint32_u *)(v11->f0x20_64 + 20) && v15 >= *(uint32_u *)(v13->f0x20_64 + 20)) {
                            v16 = (void *)v5->f0x68_64;
                            VCALL(v16, 3)(v16, v13, v11) /* likely */;
                            v17 = (uint8_t)(uint64_t)rbp;
                            goto L_b15;
                        }
                    }
                }
            }
            v18 = (void *)v5->f0x68_64;
            v17 = VCALL(v18, 4)(v18, v5->f0x60_64, v1, (void *)v5 + 128) /* likely */;
            v5->f0x28_32 = v8;
            v5->f0x2c_32 = v7;
        L_b15:
            if ((uint8_t)v17 == 0) {
                v5->f0x78_32 = v5->f0x78_32 & 0xffffffef;
                v19 = 0;
            } else {
                v5->f0x78_32 = v5->f0x78_32 | 0x10;
                v19 = 1;
            }
            if ((uint8_t)(uint64_t)rbp == v19) goto continue_b22;
            v20 = v5->f0x10_32;
            sub_14194ce50((void *)v1 + 1424, v20);
            v21 = v1->f0x590_64 + ((uint64_t)v20 >> 5 << 2);
            *(uint32_u *)v21 = *(uint32_u *)v21 | shl32(1, (uint8_t)(v20 & 0x1f));
            if (v19 == 0) {
                rbp = (void *)v1 + 1424;
                v3 = v3 + 1;
            } else {
                rbp = (void *)v1 + 1424;
                v2 = v2 + 1;
            }
        continue_b22:
            v22 = v4 + 1;
            v4 = v22;
        } while (v4 < a1->f0x100_32);
    }
    v1->f0x5a0_32 = v1->f0x5a0_32 + v2;
    v1->f0x5a4_32 = v1->f0x5a4_32 + v3;
    v23 = *(ptr_u *)(a1->f0x108_64 + 136);
    do {
        v24 = v23->f0x8_32;
        v23->f0x8_32 = v24 == -1 ? 0 : v24;
    } while (v24 != -1);
    v1->f0x0_64 = v23->f0x0_64;
    v23->f0x0_64 = (uint64_t)v1;
    v23->f0x8_32 = 0xffffffff;
    v25 = (struct s_14195bc90_32 *)a1->f0x108_64;
    v26 = a1 == NULL ? 0 : (uint64_t)a1 + 272;
    do {
        v27 = v25->f0x70_32;
        v25->f0x70_32 = v27 == -1 ? 0 : v27;
    } while (v27 != -1);
    *(uint64_u *)v26 = v25->f0x68_64;
    v25->f0x68_64 = v26;
    v25->f0x70_32 = 0xffffffff;
    return;
}
