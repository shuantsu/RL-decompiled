/* sub_1407acd40 @ 0x1407acd40
 * 655 bytes, 14 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407acd97 powf (import)
 *   0x1407acd9f sub_14080a340
 *   0x1407acdb2 sub_14080a340
 *   0x1407acdc3 sub_14080a340
 *   0x1407acdd3 sub_14080a340
 *   0x1407acde6 powf (import)
 *   0x1407acdf7 sub_14080a340
 *   0x1407acf17 sub_1402d7bd0
 *   0x1407acf37 sub_140324c10
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: void sub_1407acd40(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407acd40_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407acd40_3) == 16, "");

struct s_1407acd40_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407acd40_0) == 12, "");

struct s_1407acd40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    union { uint32_t f0x558_32; float f0x558_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407acd40_32) == 1372, "");

struct s_1407acd40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    union { uint32_t f0x558_32; float f0x558_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407acd40_33) == 1372, "");

struct s_1407acd40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1424];
    union { uint32_t f0x590_32; float f0x590_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407acd40_34) == 1428, "");

struct s_1407acd40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    union { uint32_t f0x558_32; float f0x558_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407acd40_35) == 1372, "");

struct s_1407acd40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1424];
    union { uint32_t f0x590_32; float f0x590_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407acd40_36) == 1428, "");

// 0x1407acd40 sub_1407acd40 (655 bytes)
// likely: that there is no result (heuristic)
void sub_1407acd40(struct s_1407acd40_0 *a1, uint32_t a2, void *a3, struct s_1407acd40_3 *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v9, v20, v25;
    float v3, v4, v5, v10, v11, v13, v14, v15, v21;
    uint32_t v6, v7, v17, v22;
    struct s_1407acd40_35 *v8;
    int32_t v12, v16, v18, v19, v23, v24, v26, v29, v31, v32;
    uint64_t v27, v28, v30;
    uint64_t local_b8;
    uint32_t local_b0;

    v1 = (void *)a5;
    v2 = powf(2.0f, v_sitof32x4((uint128_t)a2)) /* likely */;
    v3 = *(float_u *)(sub_14080a340() + 1368) / as_f32((uint32_t)v2);
    v4 = *(float_u *)(sub_14080a340() + 1368) / as_f32((uint32_t)v2);
    if (!(v4 > *(float_u *)(sub_14080a340() + 1424))) {
        v5 = v4;
    } else {
        v6 = a2;
        for (;;) {
            v7 = v6 + 1;
            v8 = (struct s_1407acd40_35 *)sub_14080a340();
            v9 = powf(2.0f, v_sitof32x4((uint128_t)v7)) /* likely */;
            v10 = v8->f0x558_f32 / as_f32((uint32_t)v9);
            if (v10 > *(float_u *)(sub_14080a340() + 1424)) {
                v6 = v7;
            } else {
                v5 = v10;
                break;
            }
        }
    }
    local_b8 = 0;
    v11 = v5 * 0.5f;
    v12 = f32_to_i32_trunc((v3 + v3) / v5);
    *(uint32_u *)v1 = v12;
    v13 = v3 + a1->f0x0_f32 - v11;
    v14 = a1->f0x4_f32 - v3 + v11;
    v15 = a1->f0x8_f32 + 0.0f + 0.0f;
    if (v12 < 1) {
        *(float_u *)a3 = v11 - 1.0f;
        return;
    }
    v16 = v12;
    v17 = 0;
    v18 = 0;
    do {
        if (v16 < 1) {
            v19 = v16;
            goto continue_b11;
        }
        v20 = v_sitof32x4((uint128_t)v17);
        v21 = v5 + 5.0f + v15;
        local_b0 = as_u32(v21);
        v22 = 0;
        do {
            v23 = a4->f0x8_32;
            v24 = a4->f0xc_32;
            v25 = v_sitof32x4((uint128_t)v22);
            v26 = v23 + 1;
            a4->f0x8_32 = v26;
            if (v26 <= v24) goto continue_1407acf3f;
            v27 = sub_1402d7bd0((uint32_t)v26, (uint32_t)v24, 12);
            a4->f0xc_32 = v27;
            v28 = a4->f0x0_64;
            if (v28 != 0 || (int32_t)v27 >= 1) {
                a4->f0x0_64 = sub_140324c10(v28, (uint32_t)(v27 * 3) << 2, 8) /* likely */;
            }
        continue_1407acf3f:
            v29 = v22 + 1;
            v30 = a4->f0x0_64 + (int64_t)v23 * 12;
            *(uint64_u *)v30 = v_shuffle32x4(insert128(v20, as_u32(as_f32((uint32_t)v20) * v5 + v13), 0, 32), insert128(v25, as_u32(as_f32((uint32_t)v25) * v5 + v14), 0, 32), 0, 4, 1, 5);
            *(float_u *)(v30 + 8) = v21;
            v31 = *(uint32_u *)v1;
            v22 = v29;
        } while ((int32_t)v22 < v31);
        v19 = v31;
    continue_b11:
        v32 = v18 + 1;
        v16 = v19;
        v17 = v17 - 1;
        v18 = v32;
    } while (v18 < v16);
    *(float_u *)a3 = v11 - 1.0f;
    return;
}
