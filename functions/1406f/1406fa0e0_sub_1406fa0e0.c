/* sub_1406fa0e0 @ 0x1406fa0e0
 * 646 bytes, 29 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406fa17b memmove (import)
 *   0x1406fa192 sub_1402d7bd0
 *   0x1406fa1b4 sub_140324c10
 *   0x1406fa1c4 sub_140713f80
 * structure: 15 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1406fa0e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406fa0e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[52];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fa0e0_0) == 72, "");

struct s_1406fa0e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fa0e0_1) == 16, "");

// 0x1406fa0e0 sub_1406fa0e0 (646 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_1406fa0e0(struct s_1406fa0e0_0 *a1, struct s_1406fa0e0_1 *a2, int32_t a3, uint64_t a4)
{
    int32_t v1, v2, v6, v7, v8, v13, v23;
    uint32_t v3, v4, v9, v10, v11, v12, v21, v22;
    uint64_t v5, v14, v15, v16, v17, v18, v20, v24, v25, v26;
    int64_t v19;

    v1 = a1->f0x8_32;
    v2 = a2->f0x8_32;
    if (v2 < 1) {
        v3 = 0xffffffff;
        v4 = 0xffffffff;
    } else {
        v4 = 0xffffffff;
        v5 = 0;
        v6 = 0;
        do {
            if (v4 == -1) {
                if (*(float_u *)(v5 + a2->f0x0_64) >= a1->f0x40_f32) {
                    v4 = v6;
                    goto continue_b6;
                }
            }
            if (*(float_u *)(v5 + a2->f0x0_64) > a1->f0x44_f32) {
                v3 = v6;
                goto L_b9;
            }
        continue_b6:
            v7 = v6 + 1;
            v5 = v5 + 28;
            v6 = v7;
        } while (v6 < v2);
        v3 = 0xffffffff;
    }
L_b9:
    v8 = v3 != -1 ? v3 : (uint32_t)v2;
    v9 = v8 - v4;
    v10 = v2 - v9;
    if (v10 != v4) {
        memmove((int64_t)(int32_t)v4 * 28 + a2->f0x0_64, (int64_t)v8 * 28 + a2->f0x0_64, (int64_t)(int32_t)(v10 - v4) * 28, a4) /* likely */;
    }
    v11 = a2->f0xc_32;
    v12 = a2->f0x8_32 - v9;
    a2->f0x8_32 = v12;
    v13 = (uint32_t)sub_1402d7bd0(v12, v11, 28);
    if ((uint32_t)v13 != a2->f0xc_32) {
        a2->f0xc_32 = v13;
        v14 = a2->f0x0_64;
        if (v14 != 0 || v13 >= 1) {
            a2->f0x0_64 = sub_140324c10(v14, (uint32_t)(v13 * 28), 8) /* likely */;
        }
    }
    sub_140713f80(a2, v4, (uint32_t)v1);
    if (v1 < 1) {
        return;
    }
    v15 = (int32_t)v4;
    v16 = v15 * 28;
    v17 = 0;
    v18 = v16;
    v19 = 0;
    do {
        v20 = v17 + v16;
        *(uint32_u *)(v18 + a2->f0x0_64) = *(uint32_u *)(v17 + a1->f0x0_64);
        *(uint8_t *)(v20 + a2->f0x0_64 + 24) = *(uint8_t *)(v17 + a1->f0x0_64 + 24);
        if (a3 < 4) {
            if (a3 < 1) goto continue_b25;
            v21 = 0;
        } else {
            v22 = ((uint32_t)(a3 - 4) >> 2) + 1;
            v23 = v22 << 2;
            v24 = v22;
            do {
                *(uint32_u *)(a2->f0x0_64 + v20 + 4) = *(uint32_u *)(v17 + a1->f0x0_64 + 4);
                *(uint32_u *)(a2->f0x0_64 + v20 + 8) = *(uint32_u *)(v17 + a1->f0x0_64 + 8);
                *(uint32_u *)(a2->f0x0_64 + v20 + 12) = *(uint32_u *)(v17 + a1->f0x0_64 + 12);
                *(uint32_u *)(a2->f0x0_64 + v20 + 4) = *(uint32_u *)(v17 + a1->f0x0_64 + 4);
                *(uint32_u *)(a2->f0x0_64 + v20 + 8) = *(uint32_u *)(v17 + a1->f0x0_64 + 8);
                *(uint32_u *)(a2->f0x0_64 + v20 + 12) = *(uint32_u *)(v17 + a1->f0x0_64 + 12);
                *(uint32_u *)(a2->f0x0_64 + v20 + 4) = *(uint32_u *)(v17 + a1->f0x0_64 + 4);
                *(uint32_u *)(a2->f0x0_64 + v20 + 8) = *(uint32_u *)(v17 + a1->f0x0_64 + 8);
                *(uint32_u *)(a2->f0x0_64 + v20 + 12) = *(uint32_u *)(v17 + a1->f0x0_64 + 12);
                *(uint32_u *)(a2->f0x0_64 + v20 + 4) = *(uint32_u *)(v17 + a1->f0x0_64 + 4);
                *(uint32_u *)(a2->f0x0_64 + v20 + 8) = *(uint32_u *)(v17 + a1->f0x0_64 + 8);
                *(uint32_u *)(a2->f0x0_64 + v20 + 12) = *(uint32_u *)(v17 + a1->f0x0_64 + 12);
                v24 = v24 - 1;
            } while (v24 != 0);
            if (v23 >= a3) goto continue_b25;
            v21 = v23;
        }
        v25 = (v15 + v19) * 28;
        v26 = a3 - v21;
        do {
            *(uint32_u *)(v25 + a2->f0x0_64 + 4) = *(uint32_u *)(v17 + a1->f0x0_64 + 4);
            *(uint32_u *)(v25 + a2->f0x0_64 + 8) = *(uint32_u *)(v17 + a1->f0x0_64 + 8);
            *(uint32_u *)(v25 + a2->f0x0_64 + 12) = *(uint32_u *)(v17 + a1->f0x0_64 + 12);
            v26 = v26 - 1;
        } while (v26 != 0);
    continue_b25:
        v19 = v19 + 1;
        v17 = v17 + 28;
        v18 = v18 + 28;
    } while (v19 < v1);
    return;
}
