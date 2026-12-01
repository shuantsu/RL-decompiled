/* sub_140b23260 @ 0x140b23260
 * 937 bytes, 42 blocks, 239 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b2328d (indirect)
 *   0x140b235e9 sub_140372d00
 *   0x140b235f4 sub_140372d00
 * structure: 11 ifs, 1 switches, 0 loops, 13 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 addr
 * interface:
 *   signature: void sub_140b23260(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d301d8; /* likely: a class, its layout is in types.h */

struct s_140b23260_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b23260_3) == 12, "");

struct s_140b23260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[12];
    uint8_t f0x84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b23260_32) == 133, "");

struct s_140b23260_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b23260_33) == 44, "");

struct s_140b23260_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b23260_34) == 12, "");

// 0x140b23260 sub_140b23260 (937 bytes)
// likely: that there is no result (heuristic)
void sub_140b23260(void *a1, struct class_141d301d8 *a2, uint32_t a3, struct s_140b23260_3 *a4, uint64_t a5)
{
    struct s_140b23260_34 *v1;
    struct s_140b23260_32 *v2;
    struct s_140b23260_33 *v3;
    uint32_t v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v33, v35, v36;
    uint128_t v10, v20, v21;
    float v22, v23, v24, v25, v26, v27, v29, v30, v31, v32, v34;
    uint64_t v28;

    v1 = (struct s_140b23260_34 *)a5;
    v2 = (struct s_140b23260_32 *)a2->vt->vf8__purecall(a2) /* likely */;
    if (v2->f0x74_32 != 0) {
        v3 = a1 + 32;
    } else {
        v3 = (struct s_140b23260_33 *)&g_1422b4bf0;
    }
    v4 = (uint32_t)v2->f0x84_8 - 1;
    if (v4 <= 8) {
        switch ((int64_t)(int32_t)v4) {
        case 0:
            v5 = v3->f0x20_32;
            v6 = v3->f0x24_32;
            v7 = v3->f0x28_32;
            goto L_b12;
        case 1:
            v8 = v3->f0x24_32;
            v9 = v3->f0x28_32;
            a4->f0x0_32 = v3->f0x20_32;
            a4->f0x4_32 = v8;
            a4->f0x8_32 = v9;
            v10 = v3->f0x0_32;
            v11 = v3->f0x4_32;
            v12 = v3->f0x8_32;
            goto L_b9;
        case 2:
            v13 = v3->f0x0_32;
            v14 = v3->f0x4_32;
            v15 = v3->f0x8_32;
            goto L_b8;
        case 3:
            v13 = v3->f0x20_32;
            v14 = v3->f0x24_32;
            v15 = v3->f0x28_32;
            goto L_b8;
        case 4:
            v16 = v3->f0x24_32;
            v17 = v3->f0x28_32;
            a4->f0x0_32 = v3->f0x20_32;
            a4->f0x4_32 = v16;
            a4->f0x8_32 = v17;
            v18 = v3->f0x4_32;
            v19 = v3->f0x8_32;
            v1->f0x0_32 = v3->f0x0_32;
            v1->f0x4_32 = v18;
            v1->f0x8_32 = v19;
            goto L_b35;
        case 5:
            v5 = v3->f0x0_32;
            v6 = v3->f0x4_32;
            v7 = v3->f0x8_32;
            goto L_b12;
        case 6:
            if (a3 == 0) {
                a4->f0x0_64 = 0x3f800000;
                a4->f0x8_32 = 0;
                v1->f0x0_64 = 0;
                v1->f0x8_32 = 0;
                goto L_b35;
            }
            v20 = v3->f0x0_32;
            v21 = v3->f0x4_32;
            v22 = v3->f0x8_f32;
            break;
        case 7:
            if (a3 == 0) {
                a4->f0x0_32 = 0;
                a4->f0x4_64 = 0x3f800000;
                v1->f0x0_64 = 0;
                v1->f0x8_32 = 0;
                goto L_b35;
            }
            v20 = v3->f0x10_32;
            v21 = v3->f0x14_32;
            v22 = v3->f0x18_f32;
            break;
        case 8:
            if (a3 == 0) {
                v1->f0x0_64 = 0;
                v1->f0x8_32 = 0xbf800000;
            } else {
                v23 = v3->f0x20_f32;
                v24 = v3->f0x24_f32;
                v25 = v3->f0x28_f32;
                v1->f0x0_f32 = v23;
                v1->f0x4_f32 = v24;
                v1->f0x8_f32 = v25;
                v26 = v24 * v24 + v23 * v23 + v25 * v25;
                if (f32_unordered(v26, 1.0f) || f32_lessgreater(v26, 1.0f)) {
                    if (!(1e-8f > v26)) {
                        v27 = 1.0f / f32_sqrt(v26);
                        v28 = ((uint64_t)as_u32(v24 * v27) << 32) | as_u32(v23 * v27);
                        v29 = v25 * v27;
                    } else {
                        v28 = 0;
                        v29 = 0.0f;
                    }
                } else {
                    v28 = v1->f0x0_64;
                    v29 = v1->f0x8_f32;
                }
                v1->f0x0_64 = v28;
                v1->f0x8_f32 = v29;
                v30 = v1->f0x8_f32 * -1.0f;
                v1->f0x0_f32 = v1->f0x0_f32 * -1.0f;
                v31 = v1->f0x4_f32 * -1.0f;
                v1->f0x8_f32 = v30;
                v1->f0x4_f32 = v31;
            }
            a4->f0x0_64 = 0;
            a4->f0x8_32 = 0;
            goto L_b35;
        default:
            __unreachable();
        }
        a4->f0x0_32 = v20;
        a4->f0x4_32 = v21;
        a4->f0x8_f32 = v22;
        v32 = as_f32((uint32_t)v21) * as_f32((uint32_t)v21) + as_f32((uint32_t)v20) * as_f32((uint32_t)v20) + v22 * v22;
        if (!f32_unordered(v32, 1.0f) && !f32_lessgreater(v32, 1.0f)) {
            v33 = a4->f0x8_32;
            a4->f0x0_64 = a4->f0x0_64;
            a4->f0x8_32 = v33;
            v1->f0x0_64 = 0;
            v1->f0x8_32 = 0;
            goto L_b35;
        }
        if (!(1e-8f > v32)) {
            v34 = 1.0f / f32_sqrt(v32);
            a4->f0x0_64 = v_shuffle32x4(insert128(v20, as_u32(as_f32((uint32_t)v20) * v34), 0, 32), insert128(v21, as_u32(as_f32((uint32_t)v21) * v34), 0, 32), 0, 4, 1, 5);
            a4->f0x8_f32 = v22 * v34;
            v1->f0x0_64 = 0;
            v1->f0x8_32 = 0;
            goto L_b35;
        }
        a4->f0x0_64 = 0;
        a4->f0x8_32 = 0;
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        goto L_b35;
    L_b8:
        a4->f0x0_32 = v13;
        a4->f0x4_32 = v14;
        a4->f0x8_32 = v15;
        v10 = v3->f0x10_32;
        v11 = v3->f0x14_32;
        v12 = v3->f0x18_32;
    L_b9:
        v1->f0x0_32 = v10 ^ 0x80000000;
        v1->f0x4_32 = v11 ^ 0x80000000;
        v1->f0x8_32 = v12 ^ 0x80000000;
        goto L_b35;
    L_b12:
        a4->f0x0_32 = v5;
        a4->f0x4_32 = v6;
        a4->f0x8_32 = v7;
        v35 = v3->f0x14_32;
        v36 = v3->f0x18_32;
        v1->f0x0_32 = v3->f0x10_32;
        v1->f0x4_32 = v35;
        v1->f0x8_32 = v36;
    L_b35:;
    }
    if (v2->f0x74_32 == 1) {
        if ((uint8_t)(v2->f0x84_8 - 1) <= 5) {
            sub_140372d00(a4, 1e-8f);
            sub_140372d00(v1, 1e-8f);
        }
    }
    return;
}
