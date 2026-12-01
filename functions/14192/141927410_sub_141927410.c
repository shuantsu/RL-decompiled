/* sub_141927410 @ 0x141927410
 * 436 bytes, 33 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14192756d sub_14177bcf0
 * structure: 19 ifs, 0 switches, 1 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141927410(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141926fd0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_141927410_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* struct s_141927410_32 * */
    uint8_t _pad_0x28[24];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141927410_0) == 88, "");

struct s_141927410_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141927410_32) == 16, "");

// 0x141927410 sub_141927410 (436 bytes)
// likely: that there is no result (heuristic)
void sub_141927410(struct s_141927410_0 *a1, void *a2, uint64_t a3)
{
    float v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22;
    uint32_t v7, v26;
    void *v23;
    int32_t v24;
    struct s_141927410_32 *v25;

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
            } else {
                v6 = v4 * v4;
                if (v6 > a1->f0x54_f32) {
                    v7 = 0;
                    goto L_b21;
                }
                v5 = v6;
            }
        } else {
            v8 = v3 * v3;
            if (v8 > a1->f0x54_f32) {
                v7 = 0;
                goto L_b21;
            }
            v5 = v8;
        }
        v9 = a1->f0x4c_f32 - *(float_u *)(a2 + 4);
        v10 = *(float_u *)(a2 + 16);
        v11 = v10 + v9;
        if (v11 >= 0.0f) {
            v12 = v9 - v10;
            if (v12 > 0.0f) {
                v13 = v5 + v12 * v12;
                if (v13 > a1->f0x54_f32) {
                    v7 = 0;
                    goto L_b21;
                }
                v5 = v13;
            }
        } else {
            v14 = v5 + v11 * v11;
            if (v14 > a1->f0x54_f32) {
                v7 = 0;
                goto L_b21;
            }
            v5 = v14;
        }
        v15 = a1->f0x50_f32 - *(float_u *)(a2 + 8);
        v16 = *(float_u *)(a2 + 20);
        v17 = v16 + v15;
        if (v17 >= 0.0f) {
            v18 = v15 - v16;
            if (!(v18 > 0.0f)) {
                v7 = !(v5 > a1->f0x54_f32);
            } else {
                v19 = v5 + v18 * v18;
                if (!(v19 > a1->f0x54_f32)) {
                    v20 = v19;
                    v7 = !(v20 > a1->f0x54_f32);
                } else {
                    v7 = 0;
                }
            }
        } else {
            v21 = v5 + v17 * v17;
            if (!(v21 > a1->f0x54_f32)) {
                v22 = v21;
                v7 = !(v22 > a1->f0x54_f32);
            } else {
                v7 = 0;
            }
        }
    L_b21:
        v23 = a2 + 24;
        v24 = *(uint32_u *)v23;
        if (v24 <= -1) {
            if (v7 == 0) goto L_b27;
            a1->f0x8_32 = a1->f0x8_32 | 4;
            v25 = (struct s_141927410_32 *)a1->f0x20_64;
            v26 = *(uint32_u *)v23 & 0x3fffffff;
            if (v25->f0x4_32 == v25->f0x0_32) {
                sub_14177bcf0(v25, 1);
            }
            *(uint32_u *)(v25->f0x8_64 + ((uint64_t)v25->f0x4_32 << 2)) = v26;
            v25->f0x4_32 = v25->f0x4_32 + 1;
        }
        if (v7 != 0) goto continue_b29;
    L_b27:
        if (v24 >= 0) {
            a2 = a2 + (uint64_t)*(uint32_u *)(a2 + 32) * 36;
        }
    continue_b29:
        a2 = a2 + 36;
    } while ((uint64_t)a2 < a3);
    return;
}
