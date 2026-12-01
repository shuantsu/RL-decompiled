/* sub_140a8bf00 @ 0x140a8bf00
 * 562 bytes, 28 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a8c0aa sqrt (import)
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c3f14 g_1422c3f14 read 4
 * interface:
 *   signature: i32@rax sub_140a8bf00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140a8bf00_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8bf00_2) == 252, "");

struct s_140a8bf00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[960];
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
    union { uint32_t f0x3c4_32; float f0x3c4_f32; };
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
    uint8_t _pad_0x3cc[1556];
    uint64_t f0x9e0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8bf00_1) == 2536, "");

struct s_140a8bf00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8bf00_0) == 176, "");

struct s_140a8bf00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[1100];
    union { uint32_t f0x4c4_32; float f0x4c4_f32; };
    union { uint32_t f0x4c8_32; float f0x4c8_f32; };
    union { uint32_t f0x4cc_32; float f0x4cc_f32; };
    union { uint32_t f0x4d0_32; float f0x4d0_f32; };
    uint8_t _pad_0x4d4[48];
    uint8_t f0x504_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8bf00_32) == 1285, "");

// 0x140a8bf00 sub_140a8bf00 (562 bytes)
// likely: the result (heuristic)
int32_t sub_140a8bf00(struct s_140a8bf00_0 *a1, struct s_140a8bf00_1 *a2, struct s_140a8bf00_2 *a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v3, *v10, *v11, *v17;
    uint64_t v2, v4, v5, v6, v12, v13, v16;
    uint32_t v7, v8, v14;
    struct s_140a8bf00_32 *v9;
    uint8_t v15;
    int32_t v18, v25;
    float v19, v20, v21;
    uint128_t v22;
    double v23, v24;

    v1 = (void *)a5;
    *(uint32_u *)v1 = 0x7f7fffff;
    v2 = a1->f0xa8_64 + (int64_t)(int32_t)a3->f0xf8_32 * 48;
    v3 = (void *)(v2 + 24);
    if (*(int32_u *)v3 < 1) {
        return 0;
    }
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 1;
    v8 = 0;
    do {
        v9 = *(ptr_u *)(v4 + *(uint64_u *)(v2 + 16));
        v10 = (void *)v9->f0x70_64;
        if (v10 != NULL && v10 != a2) goto continue_b25;
        v11 = (void *)a2->f0x9e0_64;
        v12 = (int64_t)(int32_t)a3->f0xf8_32 * 216;
        v13 = v12 + (uint64_t)v11;
        v14 = *(uint32_u *)(v5 + *(uint64_u *)(v13 + 200));
        if (a4 != 1 || !((v14 >> 8) & 1) || *(uint32_u *)&g_1422c3f14 == 0 || (v9->f0x504_8 & 0x60) != 0) {
            if (a4 == 0) {
                v15 = v14 >> 6;
            } else if (a4 == 1) {
                v15 = v14 >> 7;
            } else if (a4 == 2) {
                v15 = v14 >> 8;
            } else {
                if (a4 != 3) goto continue_b25;
                v15 = v14 >> 9;
            }
            if ((v15 & 1) == 0) goto continue_b25;
        }
        v16 = *(uint64_u *)(v13 + 184);
        v17 = (void *)((v16 == 0 ? (uint64_t)v11 + 168 + v12 : 0) | v16);
        if ((int32_t)v6 > -1) {
            v18 = v6;
        } else {
            v18 = v6 + 31;
        }
        if ((*(uint32_u *)(v17 + ((int64_t)(v18 >> 5) << 2)) & v7) != 0) {
            v19 = v9->f0x4c8_f32 - a2->f0x3c4_f32;
            v20 = v9->f0x4c4_f32 - a2->f0x3c0_f32;
            v21 = v9->f0x4cc_f32 - a2->f0x3c8_f32;
            v22 = v_fconvert32to64x2((uint64_t)as_u32(v19 * v19 + v20 * v20 + v21 * v21));
            if (0.0 > as_f64((uint64_t)v22)) {
                v23 = as_f64((uint64_t)sqrt(v16, v17, v12, v11) /* likely */);
                *(float_u *)v1 = f32_min_x86(*(float_u *)v1, f32_max_x86((float)v23 - v9->f0x4d0_f32, 0.0f));
                v8 = 1;
            } else {
                v24 = as_f64((uint64_t)v_fsqrt64x2(v22));
                *(float_u *)v1 = f32_min_x86(*(float_u *)v1, f32_max_x86((float)v24 - v9->f0x4d0_f32, 0.0f));
                v8 = 1;
            }
        }
    continue_b25:
        v25 = (uint32_t)v6 + 1;
        v4 = v4 + 16;
        v5 = v5 + 4;
        v6 = (uint32_t)v25;
        v7 = rol32(v7, 1);
    } while (v25 < *(int32_u *)v3);
    return v8;
}
