/* sub_14143bb20 @ 0x14143bb20
 * 1003 bytes, 54 blocks, 235 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143bb8b sub_141439060
 *   0x14143bba7 sub_14143b7c0
 *   0x14143bbc5 sub_14143a5b0
 *   0x14143bc98 sub_141431bf0
 *   0x14143bcd7 sub_14143a5b0
 *   0x14143bd63 sub_141431bf0
 *   0x14143bda2 sub_14143a5b0
 *   0x14143be12 sub_141431bf0
 *   0x14143be90 sub_141431bf0
 *   0x14143becd sub_14143a5b0
 * structure: 24 ifs, 0 switches, 2 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14143bb20(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141438fa0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_14143bb20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143bb20_1) == 40, "");

struct s_14143bb20_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[120];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
            uint64_t f0x80_64;
            uint8_t _pad_0x88[8];
            uint64_t f0x90_64; /* pointer */
            uint8_t _pad_0x98[240];
            uint64_t f0x188_64; /* pointer */
            uint32_t f0x190_32;
            uint32_t f0x194_32;
            union { uint32_t f0x198_32; float f0x198_f32; };
            union { uint32_t f0x19c_32; float f0x19c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint64_t f0x78_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143bb20_0) == 416, "");

struct s_14143bb20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143bb20_32) == 28, "");

// 0x14143bb20 sub_14143bb20 (1003 bytes)
// likely: that there is no result (heuristic)
void sub_14143bb20(struct s_14143bb20_0 *a1, struct s_14143bb20_1 *a2, uint128_t a3)
{
    uint64_t v1, v3, v5, v6, v7, v14, v15, v22, v23, v28, v29, v31, v33, v34;
    struct s_14143bb20_32 *v2;
    uint32_t v4, v9, v17;
    void *v8, *v16;
    float v10, v11, v12, v13, v18, v19, v20, v21, v24, v25, v26, v27, v30, v32;
    uint8_t local_78[8];
    uint8_t local_68[8];
    uint8_t local_58[8];
    uint8_t local_48[8];

    if (a2->f0x8_64 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(*(uint64_u *)(a2->f0x20_64 + (v1 >> 4 << 3)) + ((uint64_t)((uint32_t)v1 & 0xf) << 3));
            v3 = (uint32_t)sub_141439060(a1, v2, a3, v2->f0x14_8 & 1);
            if (a1->f0x194_32 != 0) {
                v3 = (uint32_t)sub_14143b7c0(a1, v2, v3, a3);
            }
            if ((uint32_t)v3 == -1) goto continue_b9;
            v4 = v2->f0x18_32;
            if (v4 != -1 && v4 != (uint32_t)v3) {
                sub_14143a5b0(a1, v4, (uint32_t)v3);
            }
            v2->f0x18_32 = v3;
        continue_b9:
            v1 = v1 + 1;
        } while (v1 < a2->f0x8_64);
    }
    if (a1->f0x194_32 == 0) {
        return;
    }
    v5 = 0;
    do {
        v6 = a1->f0x190_32 + v5;
        v7 = *(uint64_u *)(a1->f0x188_64 + (v6 >> 2 << 3)) + (uint64_t)((uint32_t)v6 & 3) * 20;
        v8 = (void *)(v7 + 12);
        v9 = *(uint32_u *)v8;
        if (v9 != -1) {
            v10 = *(float_u *)v7;
            v11 = *(float_u *)(*(uint64_u *)(a1->f0x90_64 + ((uint64_t)v9 >> 4 << 3)) + (uint64_t)(v9 & 0xf) * 12);
            if (f32_unordered(v11, v10) || f32_lessgreater(v11, v10)) {
                v12 = a1->f0x19c_f32;
                if (!f32_unordered(as_f32((uint32_t)a3), v12) && !f32_lessgreater(as_f32((uint32_t)a3), v12)) {
                    v13 = a1->f0x198_f32;
                    if (!f32_unordered(v10, v13) && !f32_lessgreater(v10, v13)) {
                        sub_14143a5b0(a1, *(uint32_u *)v8, a1->f0x78_32 - 1);
                        goto L_b23;
                    }
                }
                a1->f0x198_f32 = v10;
                a1->f0x19c_32 = a3;
                v14 = a1->f0x78_64 >> 4;
                *(float_u *)local_78 = v10;
                *(uint32_u *)&local_78[4] = a3;
                if (v14 >= a1->f0x80_64) {
                    sub_141431bf0((void *)a1 + 112, v14);
                }
                v15 = *(uint64_u *)(a1->f0x90_64 + (v14 << 3)) + (uint64_t)(a1->f0x78_32 & 0xf) * 12;
                *(uint64_u *)v15 = *(uint64_u *)local_78;
                *(uint32_u *)(v15 + 8) = 1;
                a1->f0x78_64 = a1->f0x78_64 + 1;
                sub_14143a5b0(a1, *(uint32_u *)v8, a1->f0x78_32 - 1);
            }
        }
    L_b23:
        v16 = (void *)(v7 + 16);
        v17 = *(uint32_u *)v16;
        if (v17 != -1) {
            v18 = *(float_u *)(v7 + 4);
            v19 = *(float_u *)(*(uint64_u *)(a1->f0x90_64 + ((uint64_t)v17 >> 4 << 3)) + (uint64_t)(v17 & 0xf) * 12);
            if (f32_unordered(v19, v18) || f32_lessgreater(v19, v18)) {
                v20 = a1->f0x19c_f32;
                if (!f32_unordered(as_f32((uint32_t)a3), v20) && !f32_lessgreater(as_f32((uint32_t)a3), v20)) {
                    v21 = a1->f0x198_f32;
                    if (!f32_unordered(v18, v21) && !f32_lessgreater(v18, v21)) {
                        sub_14143a5b0(a1, *(uint32_u *)v16, a1->f0x78_32 - 1);
                        goto L_b34;
                    }
                }
                a1->f0x198_f32 = v18;
                a1->f0x19c_32 = a3;
                v22 = a1->f0x78_64 >> 4;
                *(float_u *)local_68 = v18;
                *(uint32_u *)&local_68[4] = a3;
                if (v22 >= a1->f0x80_64) {
                    sub_141431bf0((void *)a1 + 112, v22);
                }
                v23 = *(uint64_u *)(a1->f0x90_64 + (v22 << 3)) + (uint64_t)(a1->f0x78_32 & 0xf) * 12;
                *(uint64_u *)v23 = *(uint64_u *)local_68;
                *(uint32_u *)(v23 + 8) = 1;
                a1->f0x78_64 = a1->f0x78_64 + 1;
                sub_14143a5b0(a1, *(uint32_u *)v16, a1->f0x78_32 - 1);
            }
        }
    L_b34:
        if (*(uint32_u *)v8 != -1 || *(uint32_u *)v16 != -1) goto continue_b51;
        v24 = a1->f0x19c_f32;
        v25 = *(float_u *)v7;
        v26 = *(float_u *)(v7 + 4);
        if (!f32_unordered(as_f32((uint32_t)a3), v24) && !f32_lessgreater(as_f32((uint32_t)a3), v24)) {
            v27 = a1->f0x198_f32;
            if (!f32_unordered(v26, v27) && !f32_lessgreater(v26, v27)) goto L_b43;
        }
        a1->f0x198_f32 = v26;
        a1->f0x19c_32 = a3;
        v28 = a1->f0x78_64 >> 4;
        *(float_u *)local_58 = v26;
        *(uint32_u *)&local_58[4] = a3;
        if (v28 >= a1->f0x80_64) {
            sub_141431bf0((void *)a1 + 112, v28);
        }
        v29 = *(uint64_u *)(a1->f0x90_64 + (v28 << 3)) + (uint64_t)(a1->f0x78_32 & 0xf) * 12;
        *(uint64_u *)v29 = *(uint64_u *)local_58;
        *(uint32_u *)(v29 + 8) = 1;
        a1->f0x78_64 = a1->f0x78_64 + 1;
    L_b43:
        v30 = a1->f0x19c_f32;
        v31 = a1->f0x78_64;
        if (!f32_unordered(as_f32((uint32_t)a3), v30) && !f32_lessgreater(as_f32((uint32_t)a3), v30)) {
            v32 = a1->f0x198_f32;
            if (!f32_unordered(v25, v32) && !f32_lessgreater(v25, v32)) {
                sub_14143a5b0(a1, a1->f0x78_32 - 1, (uint32_t)(v31 - 1));
                goto continue_b51;
            }
        }
        a1->f0x198_f32 = v25;
        v33 = v31 >> 4;
        a1->f0x19c_32 = a3;
        *(float_u *)local_48 = v25;
        *(uint32_u *)&local_48[4] = a3;
        if (v33 >= a1->f0x80_64) {
            sub_141431bf0((void *)a1 + 112, v33);
        }
        v34 = *(uint64_u *)(a1->f0x90_64 + (v33 << 3)) + (uint64_t)(a1->f0x78_32 & 0xf) * 12;
        *(uint64_u *)v34 = *(uint64_u *)local_48;
        *(uint32_u *)(v34 + 8) = 1;
        a1->f0x78_64 = a1->f0x78_64 + 1;
        sub_14143a5b0(a1, a1->f0x78_32 - 1, (uint32_t)(v31 - 1));
    continue_b51:
        v5 = v5 + 1;
    } while (v5 < a1->f0x194_32);
    return;
}
