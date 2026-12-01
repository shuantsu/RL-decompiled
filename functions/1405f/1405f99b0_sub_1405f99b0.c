/* sub_1405f99b0 @ 0x1405f99b0
 * 637 bytes, 32 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f99fd sub_1405f8ba0
 *   0x1405f9a5f sub_1405fd0e0
 *   0x1405f9a85 sub_140601300
 *   0x1405f9ab7 sub_1405f8ba0
 *   0x1405f9b21 sub_1405ce800
 *   0x1405f9b3f sub_1405ecfb0
 *   0x1405f9b68 sub_1405e0ee0
 *   0x1405f9b81 rand (import)
 *   0x1405f9bd0 (indirect)
 *   0x1405f9bf3 sub_1405ecee0
 *   0x1405f9c08 (indirect)
 *   0x1405f9c22 (indirect)
 * structure: 17 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_1405f99b0(i64 a0@rcx, v128 a1@xmm1, f32 a2@xmm2)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c38520; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x130_64, f0x138_32, f0x15c_32, f0x170_64, f0x178_32, f0x180_64, f0x188_32, f0x18c_32 */

struct s_1405f99b0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[72];
            uint64_t f0x50_64; /* struct s_1405f99b0_33 * */
            uint8_t _pad_0x58[228];
            uint8_t f0x13c_8;
            uint8_t _pad_0x13d[35];
            uint64_t f0x160_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[316];
            uint32_t f0x13c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f99b0_32) == 360, "");

struct s_1405f99b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405f99b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f99b0_33) == 136, "");

struct s_1405f99b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64; /* struct s_1405ce800_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f99b0_34) == 672, "");

struct s_1405ce800_0; /* likely: accessed elsewhere (types.h) */

struct s_1405f99b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f99b0_35) == 352, "");

// 0x1405f99b0 sub_1405f99b0 (637 bytes)
// likely: that there is no result (heuristic)
void sub_1405f99b0(struct class_141c38520 *a1, uint128_t a2, float a3)
{
    int32_t v1, v2, v12;
    int64_t v3;
    struct s_1405f99b0_32 *v4, *v11, *v17, *v18;
    uint64_t v5, v7, v8, v13, v19;
    struct s_1405f99b0_33 *v6;
    uint32_t v9;
    struct s_1405f99b0_35 *v10;
    void *v14;
    float v15;
    uint128_t v16, v20, v21;

    v1 = a1->f0x188_32;
    if (v1 < 0 || v1 >= (int32_t)a1->f0x138_32 || v1 >= (int32_t)a1->f0x178_32 || *(uint64_u *)(((int64_t)v1 << 5) + a1->f0x130_64 + 8) == 0) {
        v2 = (uint32_t)sub_1405f8ba0(a1);
        a1->f0x188_32 = v2;
        if (v2 < 0 || v2 >= (int32_t)a1->f0x138_32 || v2 >= (int32_t)a1->f0x178_32) {
            return;
        }
        if (*(uint64_u *)(((int64_t)v2 << 5) + a1->f0x130_64 + 8) == 0) {
            return;
        }
        v3 = v2;
    } else {
        v3 = v1;
    }
    a1->f0x18c_32 = a1->f0x18c_32 & 0xfffffffe;
    if (a1->f0x15c_32 != (uint32_t)v3) {
        sub_1405fd0e0(a1, v3, a2);
    }
    v4 = *(ptr_u *)(((int64_t)(int32_t)a1->f0x15c_32 << 5) + a1->f0x130_64 + 8);
    if (v4 == NULL) {
        a1->f0x180_64 = 0;
    } else {
        v5 = sub_140601300();
        if (v5 != 0) {
            v6 = (struct s_1405f99b0_33 *)v4->f0x50_64;
            if (v6 == NULL) {
                a1->f0x180_64 = 0;
                goto L_b16;
            }
            while ((uint64_t)v6 != v5) {
                v6 = (struct s_1405f99b0_33 *)v6->f0x80_64;
                if (v6 == NULL) {
                    a1->f0x180_64 = 0;
                    goto L_b16;
                }
            }
        }
        v7 = (int64_t)(int32_t)a1->f0x15c_32 << 5;
        a1->f0x180_64 = (uint64_t)v4;
        v8 = v7 + a1->f0x170_64;
        if (v4->f0x160_64 != 0) {
            v9 = v4->f0x13c_32;
            if (((uint8_t)v9 & 2) != 0) {
                v4->f0x13c_32 = v9 | 1;
                v10 = (struct s_1405f99b0_35 *)sub_1405ce800(*(uint64_u *)(a1->f0x88_64 + 664));
                if (v10 == NULL) {
                    return;
                }
                v11 = (struct s_1405f99b0_32 *)a1->f0x180_64;
                v12 = (uint32_t)sub_1405ecfb0(v10, v11->f0x160_64);
                if (v12 == -1) {
                    return;
                }
                *(uint32_u *)(v8 + 28) = (uint32_t)sub_1405e0ee0(v11, *(uint32_u *)(v10->f0x158_64 + (int64_t)v12 * 48 + 44)) /* likely */;
                return;
            }
        }
        if ((*(uint8_t *)(v8 + 20) & 1) != 0) {
            if ((v4->f0x13c_8 & 1) != 0) {
                VCALL(v4, 84)(v4) /* likely */;
            }
        } else {
            v13 = rand() /* likely */;
            v14 = (void *)(v8 + 12);
            v15 = (*(float_u *)(v8 + 16) - *(float_u *)v14) * (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v13)) / 32767.0f) + *(float_u *)v14;
            if (!(0.0001f > v15)) {
                v16 = (uint128_t)as_u32(v15);
            } else {
                v16 = 0x3f800000;
            }
            v17 = (struct s_1405f99b0_32 *)a1->f0x180_64;
            VCALL(v17, 83)(v17, 0, v16, 0.0) /* likely */;
            if (a3 > 0.0f) {
                v18 = (struct s_1405f99b0_32 *)a1->f0x180_64;
                v19 = *(uint64_u *)(v18->f0x0_64 + 848);
                v20 = sub_1405ecee0(v18);
                v21 = insert128(v20, as_u32(as_f32((uint32_t)v20) * a3), 0, 32);
                ((fn_t)v19)(v18, v21, 1) /* likely */;
            }
        }
    }
L_b16:
    a1->f0x188_32 = (uint32_t)sub_1405f8ba0(a1);
    return;
}
