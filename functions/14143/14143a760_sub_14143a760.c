/* sub_14143a760 @ 0x14143a760
 * 859 bytes, 44 blocks, 231 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143a825 sub_141421a20
 * structure: 24 ifs, 0 switches, 5 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14143a760(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141438a20_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14143a760_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            uint64_t f0x90_64; /* pointer */
            uint8_t _pad_0x98[448];
            uint32_t f0x258_32;
            uint8_t _pad_0x25c[4];
            uint64_t f0x260_64;
            uint8_t _pad_0x268[8];
            uint64_t f0x270_64; /* pointer */
            uint8_t _pad_0x278[8];
            uint64_t f0x280_64;
            uint8_t _pad_0x288[16];
            uint64_t f0x298_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[600];
            uint64_t f0x258_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143a760_0) == 672, "");

struct s_14143a760_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143a760_32) == 8, "");

// 0x14143a760 sub_14143a760 (859 bytes)
// likely: that there is no result (heuristic)
void sub_14143a760(struct s_14143a760_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v19, *v33;
    struct s_14143a760_32 *v2, *v3, *v23, *v25;
    float v4, v5, v9, v10, v37, v40, v41, v42;
    int32_t v6;
    uint32_t v7, v15, v20, v26, v31, v34, v38;
    uint64_t v8, v11, v13, v17, v18, v21, v22, v24, v27, v28, v29, v30, v32, v35, v36, v39, v43;
    int64_t v12, v16;

    v1 = *(ptr_u *)(a1->f0x298_64 + ((uint64_t)a2 >> 4 << 3));
    a1->f0x258_64 = 0;
    v2 = v1 + (uint64_t)(a2 & 0xf) * 12;
    v3 = v2;
    v4 = -1e30f;
    v5 = -1e30f;
    for (;;) {
        v6 = v3->f0x0_32;
        if (v6 >= 0) {
            v7 = (uint32_t)v6 & 0x7fffffff;
            v8 = *(uint64_u *)(a1->f0x90_64 + ((uint64_t)v7 >> 4 << 3)) + (uint64_t)((uint32_t)v6 & 0xf) * 12;
            v9 = *(float_u *)v8;
            if (!f32_unordered(v9, v4) && !f32_lessgreater(v9, v4)) {
                v10 = *(float_u *)(v8 + 4);
                if (!f32_unordered(v10, v5) && !f32_lessgreater(v10, v5)) goto L_b9;
            }
            v11 = a1->f0x258_64 >> 4;
            if (v11 >= a1->f0x260_64) {
                sub_141421a20((void *)a1 + 592, v11);
            }
            *(uint32_u *)(*(uint64_u *)(a1->f0x270_64 + (v11 << 3)) + ((uint64_t)(a1->f0x258_32 & 0xf) << 2)) = v7;
            a1->f0x258_64 = a1->f0x258_64 + 1;
            v4 = *(float_u *)v8;
            v5 = *(float_u *)(v8 + 4);
        L_b9:
            v3->f0x0_32 = v3->f0x0_32 | 0x80000000;
            v12 = a1->f0x280_64;
            if (v12 < 1) {
                v13 = 0;
            } else {
                v14 = (void *)a1->f0x298_64;
                v15 = v3->f0x4_32;
                v13 = 0;
                do {
                    v16 = v12 >> 1;
                    v17 = v16 + v13;
                    if ((*(uint32_u *)(*(uint64_u *)(v14 + (v17 >> 4 << 3)) + (uint64_t)((uint32_t)v17 & 0xf) * 12) & 0x7fffffff) >= v15) {
                        v12 = v16;
                    } else {
                        v12 = v12 + (-1 - v16);
                        v13 = v17 + 1;
                    }
                } while (v12 > 0);
            }
            v18 = a1->f0x280_64;
            if (v13 < v18) {
                v19 = (void *)a1->f0x298_64;
                v20 = v3->f0x4_32;
                v21 = v13;
                v22 = 0;
                do {
                    if ((*(uint32_u *)(*(uint64_u *)(v19 + (v21 >> 4 << 3)) + (uint64_t)((uint32_t)v21 & 0xf) * 12) & 0x7fffffff) != v20) break;
                    v22 = v22 + 1;
                    v21 = v21 + 1;
                } while (v21 < v18);
                if (v22 == 1) {
                    v3 = (struct s_14143a760_32 *)(*(uint64_u *)(v19 + (v13 >> 4 << 3)) + (uint64_t)((uint32_t)v13 & 0xf) * 12);
                    goto continue_b34;
                }
                if (v22 == 2) {
                    v23 = (struct s_14143a760_32 *)(*(uint64_u *)(v19 + (v13 >> 4 << 3)) + (uint64_t)((uint32_t)v13 & 0xf) * 12);
                    v24 = v13 + 1;
                    v25 = (struct s_14143a760_32 *)(*(uint64_u *)(v19 + (v24 >> 4 << 3)) + (uint64_t)((uint32_t)v24 & 0xf) * 12);
                    v26 = v23->f0x4_32;
                    if (v26 != v25->f0x4_32) {
                        v3 = v26 == v7 ? v25 : v23;
                        goto continue_b34;
                    }
                    v3 = (int32_t)v23->f0x0_32 < 0 ? v25 : v23;
                    goto continue_b34;
                }
                if (v22 == 0) goto continue_b34;
                v27 = 0;
                v28 = 0;
                while ((v29 = v27 + v13, *(uint32_u *)(*(uint64_u *)(v19 + (v29 >> 4 << 3)) + (uint64_t)((uint32_t)v29 & 0xf) * 12 + 4) != v7)) {
                    v27 = (uint32_t)v28 + 1;
                    if (v27 >= v22) goto continue_b34;
                    v28 = v27;
                }
                v30 = 0;
                for (;;) {
                    v31 = v28 + 1;
                    v28 = v31 < v22 ? v31 : 0;
                    v32 = v28 + v13;
                    v3 = (struct s_14143a760_32 *)(*(uint64_u *)(v19 + (v32 >> 4 << 3)) + (uint64_t)((uint32_t)v32 & 0xf) * 12);
                    if (v3 == v2) break;
                    if ((int32_t)v3->f0x0_32 > -1) goto continue_b34;
                    v30 = (uint32_t)v30 + 1;
                    if (v30 >= v22) goto continue_b34;
                }
            }
        }
    L_b35:
        if (a1->f0x258_64 == 0) {
            return;
        }
        v33 = (void *)a1->f0x90_64;
        v34 = *(uint32_u *)*(uint64_u *)a1->f0x270_64;
        v35 = a1->f0x258_64 - 1;
        v36 = *(uint64_u *)(v33 + ((uint64_t)v34 >> 4 << 3)) + (uint64_t)(v34 & 0xf) * 12;
        v37 = *(float_u *)v36;
        v38 = *(uint32_u *)(*(uint64_u *)(a1->f0x270_64 + (v35 >> 4 << 3)) + ((uint64_t)((uint32_t)v35 & 0xf) << 2));
        v39 = *(uint64_u *)(v33 + ((uint64_t)v38 >> 4 << 3)) + (uint64_t)(v38 & 0xf) * 12;
        v40 = *(float_u *)v39;
        if (f32_unordered(v37, v40) || f32_lessgreater(v37, v40)) {
            return;
        }
        v41 = *(float_u *)(v36 + 4);
        v42 = *(float_u *)(v39 + 4);
        if (!f32_unordered(v41, v42) && !f32_lessgreater(v41, v42)) {
            v43 = a1->f0x258_64;
            if (v43 != 0) {
                a1->f0x258_64 = v43 - 1;
            }
        }
        return;
    continue_b34:
        if (v3 == v2) goto L_b35;
    }
}
