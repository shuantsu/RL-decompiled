/* sub_14105b9a0 @ 0x14105b9a0
 * 502 bytes, 47 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105ba34 sub_1410618b0
 *   0x14105ba67 sub_14105ad60
 *   0x14105baa1 sub_141061560
 *   0x14105bb73 sub_141061850
 *   0x14105bb7b sub_141061560
 * structure: 19 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14105b9a0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14105b9a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_14105b9a0_33 * */
    uint64_t f0x30_64; /* struct s_14105b9a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105b9a0_0) == 56, "");

struct s_14105b9a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14105b9a0_33 * */
    uint64_t f0x8_64; /* struct s_14105b9a0_33 * */
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105b9a0_32) == 18, "");

struct s_14105b9a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14105b9a0_33 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14105b9a0_34 * */
    uint64_t f0x18_64; /* struct s_14105ad60_2 * */
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[3];
    uint8_t f0x2d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105b9a0_33) == 46, "");

struct s_14105ad60_2; /* likely: accessed elsewhere (types.h) */

struct s_14105b9a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14105b9a0_0 * */
    uint8_t _pad_0x20[76];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[36];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105b9a0_34) == 152, "");

// 0x14105b9a0 sub_14105b9a0 (502 bytes)
// likely: that there is no result (heuristic)
void sub_14105b9a0(struct s_14105b9a0_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2, v7;
    struct s_14105b9a0_32 *v3;
    struct s_14105b9a0_33 *v4, *v5, *v11, *v13, *v14, *v16;
    uint8_t v6, v8, v10, v12;
    bool v9;
    struct s_14105b9a0_34 *v15;

    v1 = (void *)a1->f0x18_64;
    v2 = (uint64_t)a1->f0x20_32 * 48 + (uint64_t)v1;
    if ((uint64_t)v1 != v2) {
        v3 = v1 + 24;
        do {
            v4 = (struct s_14105b9a0_33 *)v3->f0x8_64;
            if (v4 == NULL) goto continue_b31;
            v5 = NULL;
            for (;;) {
                if (((uint32_t)v3->f0x10_16 >> ((uint32_t)v4->f0x29_8 & 0x1f)) & 1) {
                    v6 = v4->f0x28_8;
                    if (v6 == 128 || (v6 == 144 && v4->f0x2d_8 == 0)) {
                        v7 = (v2 & 0xffffffffffffff00) | 0;
                        goto L_b9;
                    }
                }
                v7 = (v2 & 0xffffffffffffff00) | 1;
            L_b9:
                if ((uint8_t)sub_1410618b0(v4, a2, v7, v3) == 0) {
                    v5 = v4;
                    v4 = (struct s_14105b9a0_33 *)v4->f0x0_64;
                } else {
                    v8 = v4->f0x28_8;
                    if (v8 != 144) {
                        v9 = v8 == 128;
                    } else {
                        v10 = v4->f0x2d_8;
                        if (v10 != 0) goto L_b17;
                        v9 = v10 == 0;
                    }
                    if (!v9 && v8 != 254) {
                        sub_14105ad60(a1, v3, v4->f0x18_64, (void *)v4 + 40);
                    }
                L_b17:
                    v11 = (struct s_14105b9a0_33 *)v4->f0x0_64;
                    if ((uint64_t)v4 != v3->f0x8_64) {
                        v5->f0x0_64 = (uint64_t)v11;
                    } else {
                        v3->f0x8_64 = (uint64_t)v11;
                    }
                    if ((uint64_t)v4 == v3->f0x0_64) {
                        v3->f0x0_64 = (uint64_t)v5;
                    }
                    v12 = v4->f0x28_8;
                    if (v12 == 128 || (v12 == 144 && v4->f0x2d_8 == 0)) {
                        *(ptr_u *)(v4->f0x10_64 + 24) = a1;
                        v4->f0x0_64 = 0;
                        if (a1->f0x30_64 != 0) {
                            *(ptr_u *)a1->f0x28_64 = v4;
                            a1->f0x28_64 = (uint64_t)v4;
                            v4 = v11;
                        } else {
                            a1->f0x30_64 = (uint64_t)v4;
                            a1->f0x28_64 = (uint64_t)v4;
                            v4 = v11;
                        }
                    } else {
                        sub_141061560(v4);
                        v4 = v11;
                    }
                }
                if (v4 != NULL) {
                    v2 = __clobbered_r8;
                } else {
                    v2 = __clobbered_r8;
                    break;
                }
            }
        continue_b31:
            v1 = v1 + 48;
            v3 = (void *)v3 + 48;
        } while ((uint64_t)v1 != (uint64_t)a1->f0x20_32 * 48 + a1->f0x18_64);
    }
    v13 = (struct s_14105b9a0_33 *)a1->f0x30_64;
    if (v13 == NULL) {
        return;
    }
    v14 = NULL;
    do {
        v15 = (struct s_14105b9a0_34 *)v13->f0x10_64;
        if (v15->f0x6c_32 != 0 || v15->f0x94_32 != 0) {
            v14 = v13;
            v13 = (struct s_14105b9a0_33 *)v13->f0x0_64;
        } else {
            v16 = (struct s_14105b9a0_33 *)v13->f0x0_64;
            if ((uint64_t)v13 != a1->f0x30_64) {
                v14->f0x0_64 = (uint64_t)v16;
            } else {
                a1->f0x30_64 = (uint64_t)v16;
            }
            if ((uint64_t)v13 == a1->f0x28_64) {
                a1->f0x28_64 = (uint64_t)v14;
            }
            v15->f0x18_64 = 0;
            sub_141061850(v13);
            sub_141061560(v13);
            v13 = v16;
        }
    } while (v13 != NULL);
    return;
}
