/* sub_141691b40 @ 0x141691b40
 * 922 bytes, 53 blocks, 228 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141691c01 (indirect)
 *   0x141691c63 (indirect)
 *   0x141691caf (indirect)
 *   0x141691d59 (indirect)
 *   0x141691dbf (indirect)
 *   0x141691de3 (indirect)
 *   0x141691e4e (indirect)
 *   0x141691e77 (indirect)
 *   0x141691e8c memset (import)
 * structure: 25 ifs, 0 switches, 3 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141691b40(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141691b40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[160];
    uint64_t f0xb0_64; /* pointer */
    uint8_t _pad_0xb8[113];
    uint8_t f0x129_8;
    uint8_t _pad_0x12a[50];
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[56];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[88];
    uint32_t f0x1f4_32;
    uint32_t f0x1f8_32;
    uint32_t f0x1fc_32;
    uint32_t f0x200_32;
    uint8_t _pad_0x204[12];
    uint32_t f0x210_32;
    uint8_t _pad_0x214[52];
    uint64_t f0x248_64; /* struct s_141691b40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141691b40_0) == 592, "");

struct s_141691b40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[32];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141691b40_32) == 64, "");

struct s_141691b40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141691b40_33) == 8, "");

struct s_141691b40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141691b40_34) == 28, "");

struct s_141691b40_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141691b40_35) == 64, "");

// 0x141691b40 sub_141691b40 (922 bytes)
// likely: that there is no result (heuristic)
void sub_141691b40(struct s_141691b40_0 *a1)
{
    struct s_141691b40_32 *v1;
    int32_t v2, v4, v5, v9, v10, v12, v14, v15, v16, v17, v20, v28;
    uint64_t v3, v11, v23, v26, v27;
    bool v6;
    uint32_t v7, v22, v25;
    void *v8, *v13, *v18, *v19;
    struct s_141691b40_34 *v21;
    struct s_141691b40_35 *v24;

    v1 = (struct s_141691b40_32 *)a1->f0x248_64;
    if (a1->f0x129_8 == 0) {
        if (a1->f0x1f4_32 == 0 && a1->f0x1fc_32 == 0 && a1->f0x200_32 == 0) {
            v2 = a1->f0x1f8_32;
            if (v2 > 63 || (uint32_t)v2 == a1->f0x210_32) goto L_b31;
        }
        *(uint32_u *)(a1->f0x0_64 + 40) = 125;
        VCALL(a1, 1)(a1, 0xffffffff) /* likely */;
    L_b31:
        v3 = (uint64_t)sub_141690de0;
    } else {
        v4 = a1->f0x1f4_32;
        if (v4 != 0) {
            v5 = a1->f0x1f8_32;
            if (v5 < v4 || v5 > (int32_t)a1->f0x210_32) goto L_141691bc1;
            v6 = a1->f0x198_32 == 1;
        } else {
            v6 = a1->f0x1f8_32 == 0;
        }
        if (v6) {
            v7 = a1->f0x1fc_32;
            if ((v7 == 0 || v7 - 1 == a1->f0x200_32) && (int32_t)a1->f0x200_32 < 14) goto L_b11;
        }
    L_141691bc1:
        *(uint32_u *)(a1->f0x0_64 + 40) = 17;
        *(uint32_u *)(a1->f0x0_64 + 44) = a1->f0x1f4_32;
        *(uint32_u *)(a1->f0x0_64 + 48) = a1->f0x1f8_32;
        *(uint32_u *)(a1->f0x0_64 + 52) = a1->f0x1fc_32;
        *(uint32_u *)(a1->f0x0_64 + 56) = a1->f0x200_32;
        VCALL(a1, 0)(a1) /* likely */;
    L_b11:
        if ((int32_t)a1->f0x198_32 >= 1) {
            v8 = (void *)a1 + 416;
            v9 = 0;
            do {
                v10 = *(uint32_u *)(*(uint64_u *)v8 + 4);
                v11 = ((int64_t)v10 << 8) + a1->f0xb0_64;
                if (a1->f0x1f4_32 != 0 && *(int32_u *)v11 <= -1) {
                    *(uint32_u *)(a1->f0x0_64 + 40) = 118;
                    *(uint32_u *)(a1->f0x0_64 + 44) = v10;
                    *(uint32_u *)(a1->f0x0_64 + 48) = 0;
                    VCALL(a1, 1)(a1, 0xffffffff) /* likely */;
                }
                v12 = a1->f0x1f4_32;
                if (v12 > (int32_t)a1->f0x1f8_32) goto continue_b21;
                v13 = (void *)(v11 + ((int64_t)v12 << 2));
                v14 = v12;
                do {
                    v15 = *(uint32_u *)v13;
                    if (a1->f0x1fc_32 != (uint32_t)(v15 < 0 ? 0 : v15)) {
                        *(uint32_u *)(a1->f0x0_64 + 40) = 118;
                        *(uint32_u *)(a1->f0x0_64 + 44) = v10;
                        *(uint32_u *)(a1->f0x0_64 + 48) = v14;
                        VCALL(a1, 1)(a1, 0xffffffff) /* likely */;
                    }
                    v16 = v14 + 1;
                    *(uint32_u *)v13 = a1->f0x200_32;
                    v13 = v13 + 4;
                    v14 = v16;
                } while (v14 <= (int32_t)a1->f0x1f8_32);
            continue_b21:
                v17 = v9 + 1;
                v8 = v8 + 8;
                v9 = v17;
            } while (v9 < (int32_t)a1->f0x198_32);
        }
        if (a1->f0x1fc_32 != 0) {
            v3 = a1->f0x1f4_32 == 0 ? (uint64_t)sub_141691810 : (uint64_t)sub_1416913d0;
        } else {
            v3 = a1->f0x1f4_32 == 0 ? (uint64_t)sub_1416915f0 : (uint64_t)sub_1416911b0;
        }
    }
    v1->f0x8_64 = v3;
    if ((int32_t)a1->f0x198_32 >= 1) {
        v18 = (void *)a1 + 416;
        v19 = (void *)v1 + 44;
        v20 = 0;
        do {
            v21 = *(ptr_u *)v18;
            if (a1->f0x129_8 != 0) {
                if (a1->f0x1f4_32 != 0 || a1->f0x1fc_32 != 0) goto L_b42;
            }
            v22 = v21->f0x14_32;
            if (v22 >= 16) {
                *(uint32_u *)(a1->f0x0_64 + 40) = 50;
                *(uint32_u *)(a1->f0x0_64 + 44) = v22;
                VCALL(a1, 0)(a1) /* likely */;
            }
            v23 = ((int64_t)(int32_t)v22 << 3) + (uint64_t)v1 + 64;
            v24 = *(ptr_u *)v23;
            if (v24 == NULL) {
                v24 = (struct s_141691b40_35 *)VCALL(&a1->f0x8_64, 0)(a1, 1, 64) /* likely */;
                *(ptr_u *)v23 = v24;
            }
            v24->f0x0_64 = 0;
            v24->f0x8_64 = 0;
            v24->f0x10_64 = 0;
            v24->f0x18_64 = 0;
            v24->f0x20_64 = 0;
            v24->f0x28_64 = 0;
            v24->f0x30_64 = 0;
            v24->f0x38_64 = 0;
            *(uint32_u *)(v19 - 16) = 0;
            *(uint32_u *)v19 = 0;
        L_b42:
            if (a1->f0x129_8 != 0) {
                if (a1->f0x1f4_32 == 0) goto continue_b51;
            } else if (a1->f0x210_32 == 0) goto continue_b51;
            v25 = v21->f0x18_32;
            if (v25 >= 16) {
                *(uint32_u *)(a1->f0x0_64 + 40) = 50;
                *(uint32_u *)(a1->f0x0_64 + 44) = v25;
                VCALL(a1, 0)(a1) /* likely */;
            }
            v26 = ((int64_t)(int32_t)v25 << 3) + (uint64_t)v1 + 192;
            v27 = *(uint64_u *)v26;
            if (v27 == 0) {
                v27 = VCALL(&a1->f0x8_64, 0)(a1, 1, 256) /* likely */;
                *(uint64_u *)v26 = v27;
            }
            memset(v27, 0, 256) /* likely */;
        continue_b51:
            v28 = v20 + 1;
            v18 = v18 + 8;
            v19 = v19 + 4;
            v20 = v28;
        } while (v20 < (int32_t)a1->f0x198_32);
    }
    v1->f0x10_64 = 0;
    v1->f0x18_32 = 0xfffffff0;
    v1->f0x3c_32 = a1->f0x15c_32;
    return;
}
