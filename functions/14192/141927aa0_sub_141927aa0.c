/* sub_141927aa0 @ 0x141927aa0
 * 613 bytes, 34 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141927bfe sub_141928620
 *   0x141927c27 sub_14177bcf0
 *   0x141927c86 sub_141928620
 *   0x141927cb1 sub_14177bcf0
 * structure: 19 ifs, 0 switches, 1 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141927aa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141926fd0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_141927aa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64; /* struct s_141927aa0_32 * */
    uint64_t f0x20_64; /* struct s_141927aa0_33 * */
    uint8_t _pad_0x28[24];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141927aa0_0) == 88, "");

struct s_141927aa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141927aa0_32) == 40, "");

struct s_141927aa0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141927aa0_33) == 16, "");

// 0x141927aa0 sub_141927aa0 (613 bytes)
// likely: that there is no result (heuristic)
void sub_141927aa0(struct s_141927aa0_0 *a1, void *a2, uint64_t a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    void *v14, *v17, *v23;
    int32_t v15;
    struct s_141927aa0_32 *v16, *v22;
    uint64_t v18, v24;
    struct s_141927aa0_33 *v19, *v25;
    uint32_t v20, v21, v26;

    if ((uint64_t)a2 >= a3) {
        return;
    }
    do {
        a1->f0x40_32 = a1->f0x40_32 + 1;
        v1 = a1->f0x48_f32 - *(float_u *)a2;
        v2 = *(float_u *)(a2 + 12);
        v3 = v2 + v1;
        if (v3 >= 0.0f) {
            v4 = v1 - v2;
            if (!(v4 > 0.0f)) {
                v5 = 0.0f;
                goto L_b7;
            }
            v5 = v4 * v4;
        } else {
            v5 = v3 * v3;
        }
        if (!(v5 > a1->f0x54_f32)) {
        L_b7:
            v6 = a1->f0x4c_f32 - *(float_u *)(a2 + 4);
            v7 = *(float_u *)(a2 + 16);
            v8 = v7 + v6;
            if (v8 >= 0.0f) {
                v9 = v6 - v7;
                if (!(v9 > 0.0f)) goto L_b12;
                v5 = v5 + v9 * v9;
            } else {
                v5 = v5 + v8 * v8;
            }
            if (v5 > a1->f0x54_f32) goto L_b28;
        L_b12:
            v10 = a1->f0x50_f32 - *(float_u *)(a2 + 8);
            v11 = *(float_u *)(a2 + 20);
            v12 = v11 + v10;
            if (v12 >= 0.0f) {
                v13 = v10 - v11;
                if (!(v13 > 0.0f)) goto L_b17;
                v5 = v5 + v13 * v13;
            } else {
                v5 = v5 + v12 * v12;
            }
            if (v5 > a1->f0x54_f32) goto L_b28;
        L_b17:
            if (!(v5 > a1->f0x54_f32)) {
                v14 = a2 + 24;
                v15 = *(uint32_u *)v14;
                if (v15 > -1) goto continue_b30;
                v16 = (struct s_141927aa0_32 *)a1->f0x18_64;
                v17 = (void *)v16->f0x20_64;
                v18 = v16->f0x18_64 + (uint64_t)((uint32_t)v15 & 0x3fffffff) * 12;
                if ((uint32_t)sub_141928620(a1, v17 + (uint64_t)*(uint32_u *)v18 * 12, v17 + (uint64_t)*(uint32_u *)(v18 + 4) * 12, v17 + (uint64_t)*(uint32_u *)(v18 + 8) * 12) != 0) {
                    a1->f0x8_32 = a1->f0x8_32 | 4;
                    v19 = (struct s_141927aa0_33 *)a1->f0x20_64;
                    v20 = *(uint32_u *)v14 & 0x3fffffff;
                    if (v19->f0x4_32 == v19->f0x0_32) {
                        sub_14177bcf0(v19, 1);
                    }
                    *(uint32_u *)(v19->f0x8_64 + ((uint64_t)v19->f0x4_32 << 2)) = v20;
                    v19->f0x4_32 = v19->f0x4_32 + 1;
                }
                v21 = *(uint32_u *)v14;
                if (!((v21 >> 30) & 1)) goto continue_b30;
                v22 = (struct s_141927aa0_32 *)a1->f0x18_64;
                v23 = (void *)v22->f0x20_64;
                v24 = v22->f0x18_64 + (uint64_t)((v21 & 0x3fffffff) + 1) * 12;
                if ((uint32_t)sub_141928620(a1, v23 + (uint64_t)*(uint32_u *)v24 * 12, v23 + (uint64_t)*(uint32_u *)(v24 + 4) * 12, v23 + (uint64_t)*(uint32_u *)(v24 + 8) * 12) == 0) goto continue_b30;
                a1->f0x8_32 = a1->f0x8_32 | 4;
                v25 = (struct s_141927aa0_33 *)a1->f0x20_64;
                v26 = (*(uint32_u *)v14 & 0x3fffffff) + 1;
                if (v25->f0x4_32 == v25->f0x0_32) {
                    sub_14177bcf0(v25, 1);
                }
                *(uint32_u *)(v25->f0x8_64 + ((uint64_t)v25->f0x4_32 << 2)) = v26;
                v25->f0x4_32 = v25->f0x4_32 + 1;
                goto continue_b30;
            }
        }
    L_b28:
        if ((*(uint32_u *)(a2 + 24) & 0x40000000) == 0) {
            a2 = a2 + ((uint64_t)*(uint32_u *)(a2 + 28) << 5);
        }
    continue_b30:
        a2 = a2 + 32;
    } while ((uint64_t)a2 < a3);
    return;
}
