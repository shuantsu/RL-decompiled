/* sub_14076e1a0 @ 0x14076e1a0
 * 812 bytes, 31 blocks, 197 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14076e225 sub_14038f5c0
 *   0x14076e387 sub_140773180
 *   0x14076e3ad sub_1402d7bd0
 *   0x14076e3cf sub_140324c10
 *   0x14076e413 sub_1402d7bd0
 *   0x14076e435 sub_140324c10
 *   0x14076e4b2 sub_14038f780
 * structure: 16 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14076e1a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14076e1a0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076e1a0_1) == 24, "");

struct s_14076e1a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076e1a0_0) == 116, "");

struct s_14076e1a0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076e1a0_3) == 16, "");

struct s_14076e1a0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076e1a0_2) == 16, "");

// 0x14076e1a0 sub_14076e1a0 (812 bytes)
// likely: the result (heuristic)
uint64_t sub_14076e1a0(struct s_14076e1a0_0 *a1, struct s_14076e1a0_1 *a2, struct s_14076e1a0_2 *a3, struct s_14076e1a0_3 *a4)
{
    int32_t v1, v13, v15, v28, v29, v30, v34, v36, v37, v38, v39;
    uint64_t v2, v12, v14, v17, v31, v32, v40, v41, v42;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v19, v20, v21, v22, v23;
    uint32_t v16, v24, v25, v26, v27;
    void *v18, *v35;
    uint16_t v33;

    v1 = a1->f0x70_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = sub_14038f5c0(mulhi_u64((uint64_t)v1, 4) != 0 ? -1 : (int64_t)v1 << 2) /* likely */;
    *(uint32_u *)v2 = 0;
    v3 = a2->f0xc_f32;
    v4 = a2->f0x10_f32;
    v5 = a2->f0x14_f32;
    v6 = (v3 + a2->f0x0_f32) * 0.5f;
    v7 = (v4 + a2->f0x4_f32) * 0.5f;
    v8 = (v5 + a2->f0x8_f32) * 0.5f;
    v9 = (v3 - a2->f0x0_f32) * 0.5f;
    v10 = (v4 - a2->f0x4_f32) * 0.5f;
    v11 = (v5 - a2->f0x8_f32) * 0.5f;
    v12 = 0;
    v13 = 0;
    do {
        v14 = (v12 << 2) + v2;
        v15 = *(uint32_u *)v14;
        v16 = v13 - 1;
        v17 = v12 - 1;
        v18 = (void *)(((int64_t)v15 << 6) + a1->f0x68_64);
        v19 = *(float_u *)v18;
        v20 = *(float_u *)(v18 + 4);
        v21 = *(float_u *)(v18 + 8);
        v22 = as_f32(as_u32(v20 * v10) & 0x7fffffff) + as_f32((uint32_t)((uint128_t)as_u32(v19 * v9) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) + as_f32((uint32_t)((uint128_t)as_u32(v21 * v11) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v23 = v20 * v7 + v19 * v6 + v21 * v8 - *(float_u *)(v18 + 12);
        if (!(v22 > v23)) {
            v24 = 0;
        } else {
            v25 = *(uint32_u *)(v18 + 36);
            if (v25 != -1) {
                *(uint32_u *)v14 = v25;
                v16 = v13;
                v17 = v12;
            }
            v24 = 1;
        }
        if (!(v23 > as_f32(as_u32(v22) ^ 0x80000000))) {
            v13 = v16;
            v12 = v17;
            continue;
        }
        v26 = *(uint32_u *)(v18 + 40);
        if (v26 != -1) {
            *(uint32_u *)(v2 + (v17 << 2) + 4) = v26;
            v16 = v16 + 1;
            v17 = v17 + 1;
        }
        if (v24 == 0) {
            v13 = v16;
            v12 = v17;
            continue;
        }
        v27 = *(uint32_u *)(v18 + 44);
        if (v27 != -1) {
            *(uint32_u *)(v2 + (v17 << 2) + 4) = v27;
            v16 = v16 + 1;
            v17 = v17 + 1;
        }
        if ((uint32_t)sub_140773180(a1, v18, a2) != 0) {
            v28 = a3->f0x8_32;
            v29 = a3->f0xc_32;
            v30 = v28 + 1;
            a3->f0x8_32 = v30;
            if (v30 > v29) {
                v31 = sub_1402d7bd0((uint32_t)v30, (uint32_t)v29, 4);
                a3->f0xc_32 = v31;
                v32 = a3->f0x0_64;
                if (v32 != 0 || (int32_t)v31 >= 1) {
                    a3->f0x0_64 = sub_140324c10(v32, (uint32_t)(v31 << 2), 8) /* likely */;
                }
            }
            *(uint32_u *)(a3->f0x0_64 + ((int64_t)v28 << 2)) = v15;
            v33 = *(uint16_u *)(v18 + 28);
            v34 = a4->f0x8_32;
            if (v34 >= 1) {
                v35 = (void *)a4->f0x0_64;
                v36 = 0;
                do {
                    if (*(uint32_u *)v35 == v33) goto L_b26;
                    v37 = v36 + 1;
                    v35 = v35 + 4;
                    v36 = v37;
                } while (v36 < v34);
            }
            v38 = a4->f0xc_32;
            v39 = v34 + 1;
            a4->f0x8_32 = v39;
            if (v39 > v38) {
                v40 = sub_1402d7bd0((uint32_t)v39, (uint32_t)v38, 4);
                a4->f0xc_32 = v40;
                v41 = a4->f0x0_64;
                if (v41 != 0 || (int32_t)v40 >= 1) {
                    a4->f0x0_64 = sub_140324c10(v41, (uint32_t)(v40 << 2), 8) /* likely */;
                }
            }
            *(uint32_u *)(a4->f0x0_64 + ((int64_t)v34 << 2)) = v33;
        L_b26:;
        }
        v13 = v16;
        v12 = v17;
    } while (v13 > -1);
    v42 = sub_14038f780();
    return v42;
}
