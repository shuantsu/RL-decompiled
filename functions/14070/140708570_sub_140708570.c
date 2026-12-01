/* sub_140708570 @ 0x140708570
 * 742 bytes, 38 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407085e5 sub_140706d20
 *   0x140708703 sub_1408bc3a0
 *   0x140708760 fmodf (import)
 * structure: 17 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140708570(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c84c28; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x100_64, f0x108_32 */

struct s_140708570_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint64_t f0x4_64;
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint8_t _pad_0x14[4];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140708570_32) == 28, "");

struct s_140708570_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140708570_33) == 156, "");

struct s_140708570_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140708570_34) == 148, "");

struct s_1408bc3a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140708570_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140708570_35) == 156, "");

// 0x140708570 sub_140708570 (742 bytes)
// likely: the result (heuristic)
int32_t sub_140708570(struct class_141c84c28 *a1, float a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v11;
    uint32_t v2, v16, v37;
    struct s_140708570_32 *v3, *v4, *v6, *v22, *v30;
    struct s_140708570_33 *v5;
    float v7, v8, v23, v24, v26, v27, v28, v29, v32, v35, v36;
    int32_t v9, v10, v18;
    int64_t v12, v19;
    uint64_t v13, v14, v15, v25, v31;
    struct s_140708570_34 *v17;
    struct s_1408bc3a0_0 *v20;
    struct s_140708570_35 *v21;
    bool v33, v34;

    v1 = (void *)a5;
    v2 = a1->f0x108_32;
    if (v2 == 0) {
        *(uint64_u *)a3 = 0;
        *(uint32_u *)a4 = 0;
        return 0;
    }
    v3 = (struct s_140708570_32 *)a1->f0x100_64;
    if (v3->f0x0_f32 > a2) {
        *(uint64_u *)a3 = v3->f0x4_64;
        *(uint32_u *)a4 = *(uint32_u *)(a1->f0x100_64 + 12);
        v4 = (struct s_140708570_32 *)a1->f0x100_64;
        if ((v4->f0x18_8 & 2) == 0) {
            return 1;
        }
        v5 = (struct s_140708570_33 *)sub_140706d20(a1, v4->f0x4_64);
        if (v5 != NULL) {
            v6 = (struct s_140708570_32 *)a1->f0x100_64;
            v7 = *(float_u *)a4;
            if ((v6->f0x18_8 & 2) != 0) {
                v8 = v6->f0xc_f32;
                v7 = v5->f0x98_f32 - (v8 + v6->f0x10_f32) - (v7 - v8) + v8;
            }
            *(float_u *)a4 = v7;
        }
        *(uint32_u *)v1 = *(uint32_u *)(a1->f0x100_64 + 24) & 1;
        return 1;
    }
    v9 = v2 - 1;
    if (v9 < 1) {
        v10 = 0;
    } else {
        v11 = (void *)v3 + 28;
        v10 = 0;
        v12 = 0;
        while (a2 >= *(float_u *)v11) {
            v10 = v10 + 1;
            v12 = v12 + 1;
            if (v12 >= v9) break;
            v11 = v11 + 28;
        }
    }
    v13 = (int64_t)v10 * 28;
    *(uint64_u *)a3 = *(uint64_u *)((void *)v3 + v13 + 4);
    v14 = v13 + a1->f0x100_64;
    *(float_u *)a4 = (a2 - *(float_u *)v14) * *(float_u *)(v14 + 20);
    v15 = *(uint64_u *)(v13 + a1->f0x100_64 + 4);
    if (v15 == 0) {
        v16 = 0;
    } else {
        v17 = (struct s_140708570_34 *)a1->f0x40_64;
        v18 = v17->f0x90_32 - 1;
        if (v18 < 0) {
            v16 = 0;
        } else {
            v19 = v18;
            for (;;) {
                v20 = *(ptr_u *)(v17->f0x88_64 + (v19 << 3));
                if (v20 == NULL) goto continue_b19;
                v21 = (struct s_140708570_35 *)sub_1408bc3a0(v20, v15);
                if (v21 == NULL) goto continue_b19;
                v22 = (struct s_140708570_32 *)a1->f0x100_64;
                v23 = v21->f0x98_f32;
                v24 = *(float_u *)a4;
                v25 = v13 + (uint64_t)v22;
                v26 = *(float_u *)(v25 + 12);
                if ((*(uint8_t *)(v25 + 24) & 1) == 0) {
                    v27 = v24 + v26;
                    if (0.0f > v27) {
                        v28 = 0.0f;
                    } else {
                        v28 = f32_min_x86(v27, v23 - *(float_u *)(v25 + 16) + 0.0001f);
                    }
                } else {
                    v29 = as_f32((uint32_t)fmodf(v13, v22) /* likely */);
                    *(float_u *)a4 = v29;
                    v28 = v29 + *(float_u *)(a1->f0x100_64 + v13 + 12);
                }
                *(float_u *)a4 = v28;
                v30 = (struct s_140708570_32 *)a1->f0x100_64;
                v31 = v13 + (uint64_t)v30;
                v32 = *(float_u *)(v31 + 12);
                if ((*(uint8_t *)(v31 + 24) & 2) == 0) {
                    v33 = f32_unordered(v28, v32);
                    v34 = !f32_lessgreater(v28, v32);
                } else {
                    v35 = v21->f0x98_f32 - (v32 + *(float_u *)(v31 + 16)) - (v28 - v32) + v32;
                    *(float_u *)a4 = v35;
                    v30 = (struct s_140708570_32 *)a1->f0x100_64;
                    v36 = v21->f0x98_f32 - *(float_u *)((void *)v30 + v13 + 16);
                    v33 = f32_unordered(v35, v36);
                    v34 = !f32_lessgreater(v35, v36);
                }
                if (v33 || !v34) {
                    v37 = 0;
                } else {
                    v37 = 1;
                }
                *(uint32_u *)v1 = *(uint32_u *)((void *)v30 + v13 + 24) & 1;
                return v37;
            continue_b19:
                v19 = v19 - 1;
                if (v19 <= -1) {
                    v37 = 0;
                    break;
                }
            }
            v16 = v37;
        }
    }
    return v16;
}
