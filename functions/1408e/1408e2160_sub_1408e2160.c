/* sub_1408e2160 @ 0x1408e2160
 * 717 bytes, 38 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408e2175 sub_1405e1170
 *   0x1408e219c sub_1405f1e20
 *   0x1408e21a8 sub_1405f5540
 *   0x1408e220a memset (import)
 *   0x1408e227b (indirect)
 *   0x1408e229d sub_140601f40
 *   0x1408e22cf (indirect)
 *   0x1408e231e (indirect)
 *   0x1408e234b (indirect)
 *   0x1408e23a5 (indirect)
 *   0x1408e23ce (indirect)
 *   0x1408e2419 sub_140604fc0
 * structure: 20 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f9f60 g_1424f9f60 read|write 8
 * interface:
 *   signature: void sub_1408e2160(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1408e2160_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64; /* struct s_1408e2160_32 * */
    uint64_t f0x2a0_64; /* pointer */
    uint32_t f0x2a8_32;
    uint8_t _pad_0x2ac[4];
    uint64_t f0x2b0_64; /* pointer */
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[4];
    uint64_t f0x2c0_64; /* pointer */
    uint8_t _pad_0x2c8[8];
    uint64_t f0x2d0_64; /* pointer */
    uint8_t _pad_0x2d8[184];
    uint64_t f0x390_64;
    uint8_t _pad_0x398[304];
    uint32_t f0x4c8_32;
    uint32_t f0x4cc_32;
    uint8_t _pad_0x4d0[28];
    uint8_t f0x4ec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e2160_0) == 1261, "");

struct s_1408e2160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408e2160_33 * */
    uint8_t _pad_0x58[248];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e2160_32) == 337, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408e2160_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408e2160_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e2160_33) == 136, "");

struct s_1408e2160_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e2160_34) == 148, "");

struct s_1408e2160_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint8_t _pad_0x98[16];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e2160_35) == 172, "");

struct s_1408e2160_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[3];
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[12];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e2160_36) == 172, "");

struct s_1408e2160_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[140];
    uint32_t f0x94_32;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e2160_37) == 156, "");

// 0x1408e2160 sub_1408e2160 (717 bytes)
// likely: that there is no result (heuristic)
void sub_1408e2160(struct s_1408e2160_0 *a1, uint128_t a2)
{
    struct s_1408e2160_32 *v1;
    void *v2, *v6, *v9, *v12;
    struct s_1408e2160_33 *v3;
    int32_t v4, v15, v18, v19, v24;
    int64_t v5;
    uint64_t v7, v8, v16;
    struct s_1408e2160_35 *v10;
    struct s_1408e2160_34 *v11;
    struct s_1408e2160_36 *v13;
    uint32_t v14, v17, v21, v22, v23;
    struct s_1408e2160_37 *v20;

    sub_1405e1170(a1);
    v1 = (struct s_1408e2160_32 *)a1->f0x298_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_1424f9f60;
        if (v2 == NULL) {
            *(uint64_u *)&g_1424f9f60 = sub_1405f1e20(u"Engine");
            sub_1405f5540();
            v2 = *(ptr_u *)&g_1424f9f60;
            if (v2 == NULL) goto L_b12;
        }
        v3 = (struct s_1408e2160_33 *)v1->f0x50_64;
        if (v3 == NULL) {
            v1 = NULL;
            goto L_b7;
        }
        while (v3 != v2) {
            v3 = (struct s_1408e2160_33 *)v3->f0x80_64;
            if (v3 == NULL) {
                v1 = NULL;
                goto L_b7;
            }
        }
    L_b12:
        if ((v1->f0x150_8 & 2) != 0 && a1->f0x390_64 != 0) {
            return;
        }
        sub_140601f40(v1);
    }
L_b7:
    v4 = a1->f0x2a8_32;
    memset(a1->f0x2d0_64, 0, (int64_t)v4 << 2) /* likely */;
    a1->f0x4c8_32 = a1->f0x4c8_32 + 1;
    *(uint32_u *)a1->f0x2d0_64 = 0x3f800000;
    if (v4 >= 1) {
        v5 = 0;
        do {
            v6 = (void *)a1->f0x2d0_64;
            v7 = v5 << 2;
            v8 = a1->f0x2c0_64 + v7;
            if (*(uint32_u *)v8 != 0) {
                v9 = v6 + v7;
                v10 = *(ptr_u *)(a1->f0x2a0_64 + (v5 << 3));
                if (1e-5f >= *(float_u *)v9) {
                    *(uint32_u *)v8 = 0;
                    v10->f0x94_32 = a1->f0x4c8_32;
                    VCALL(v10, 103)(v10) /* likely */;
                    v10->f0x90_32 = v10->f0x90_32 & 0xfffffffc;
                    v10->f0xa8_32 = *(uint32_u *)v9;
                    goto continue_b23;
                }
                v10->f0x90_32 = v10->f0x90_32 & 0xfffffffd;
            } else {
                if (1e-5f >= *(float_u *)(v6 + v7)) goto continue_b23;
                *(uint32_u *)v8 = 1;
                v11 = *(ptr_u *)(a1->f0x2a0_64 + (v5 << 3));
                v12 = (void *)v11->f0x0_64;
                v11->f0x90_32 = v11->f0x90_32 | 3;
                VTCALL(v12, 102)(v11) /* likely */;
            }
            v13 = *(ptr_u *)(a1->f0x2a0_64 + (v5 << 3));
            v13->f0xa8_32 = *(uint32_u *)(v6 + v7);
            v14 = a1->f0x4cc_32;
            if (v13->f0x98_32 != v14) {
                v13->f0x98_32 = v14;
                VCALL(v13, 87)(v13) /* likely */;
            }
            if ((a1->f0x4ec_8 & 8) == 0 || (v13->f0x90_8 & 4) != 0) {
                v13->f0x94_32 = a1->f0x4c8_32;
                VCALL(v13, 92)(v13, a2) /* likely */;
            }
        continue_b23:
            v5 = v5 + 1;
        } while (v5 < v4);
    }
    v15 = a1->f0x2b8_32;
    if (v15 >= 1) {
        v16 = 0;
        v17 = v15;
        v18 = 0;
        v19 = v15;
        do {
            v20 = *(ptr_u *)(a1->f0x2b0_64 + (v16 << 3));
            v21 = a1->f0x4cc_32;
            if (v20->f0x98_32 != v21) {
                v20->f0x98_32 = v21;
                VCALL(v20, 87)(v20) /* likely */;
                v19 = a1->f0x2b8_32;
            }
            v22 = a1->f0x4c8_32;
            if (v20->f0x94_32 == v22) goto continue_b32;
            v20->f0x94_32 = v22;
            VCALL(v20, 92)(v20, a2) /* likely */;
            v23 = a1->f0x2b8_32;
            if (v17 == v23) {
                v19 = v23;
            } else {
                v18 = 0;
                v16 = 0;
                v19 = v23;
                v17 = v23;
            }
        continue_b32:
            v24 = v18 + 1;
            v16 = v16 + 1;
            v18 = v24;
        } while (v18 < v19);
    }
    if (v1 == NULL || (a1->f0x4ec_8 & 8) != 0) {
        return;
    }
    sub_140604fc0(v1, a2);
    return;
}
