/* sub_140619a20 @ 0x140619a20
 * 742 bytes, 13 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140619ab6 sub_140730cc0
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1423d18b8 g_1423d18b8 read 8
 * interface:
 *   signature: f32@xmm0 sub_140619a20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140619a20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[808];
    uint32_t f0x328_32;
    uint8_t _pad_0x32c[4];
    union { uint32_t f0x330_32; float f0x330_f32; };
    uint8_t _pad_0x334[4];
    union { uint32_t f0x338_32; float f0x338_f32; };
    uint8_t _pad_0x33c[20];
    union { uint64_t f0x350_64; double f0x350_f64; };
    uint8_t _pad_0x358[32];
    union { uint32_t f0x378_32; float f0x378_f32; };
    union { uint32_t f0x37c_32; float f0x37c_f32; };
    union { uint32_t f0x380_32; float f0x380_f32; };
    union { uint32_t f0x384_32; float f0x384_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140619a20_1) == 904, "");

struct s_140730cc0_0; /* likely: accessed elsewhere (types.h) */

struct class_141c2eb30; /* likely: a class, its layout is in types.h; fields used here: f0x254_32, f0x25c_32, f0x270_64, f0x278_32, f0x27c_32, f0x280_32, f0x284_32, f0x288_32, f0x28c_32, f0x290_32, f0x2b4_32, f0x2b8_32 */

struct s_140619a20_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140619a20_32) == 12, "");

// 0x140619a20 sub_140619a20 (742 bytes)
// likely: the result (heuristic)
float sub_140619a20(struct class_141c2eb30 *a1, struct s_140619a20_1 *a2, struct s_140730cc0_0 *a3, uint32_t a4, uint64_t a5)
{
    struct s_140619a20_32 *v1;
    float v2, v3, v4, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27;
    uint32_t v5, v9;
    uint128_t v6, v7;
    uint64_t v8;
    uint128_t local_38;
    uint128_t local_28;
    uint32_t local_18;

    v1 = (struct s_140619a20_32 *)a5;
    if (a4 == 0 && (*(uint32_u *)&g_1423b8e00 == a4 || *(uint32_u *)&g_1423c1728 != a4)) {
        v2 = v1->f0x4_f32 - a1->f0x28c_f32;
        v3 = v1->f0x0_f32 - a1->f0x288_f32;
        v4 = v1->f0x8_f32 - a1->f0x290_f32;
        if (!(v2 * v2 + v3 * v3 + v4 * v4 > 0.0001f)) {
            v5 = a1->f0x2b8_32;
            v6 = *(uint128_u *)((void *)a1 + 660);
            v7 = *(uint128_u *)((void *)a1 + 676);
            goto L_b6;
        }
    }
    v8 = sub_140730cc0(a3, v1, 0, &local_38);
    v6 = local_38;
    v9 = local_18;
    v7 = local_28;
    a1->f0x2b8_32 = v8;
    *(uint128_u *)((void *)a1 + 660) = v6;
    *(uint128_u *)((void *)a1 + 676) = v7;
    a1->f0x2b4_32 = v9;
    v5 = v8;
L_b6:
    if (a2->f0x350_f64 > a1->f0x270_f64) {
        a1->f0x278_32 = a1->f0x280_32;
        a1->f0x27c_32 = a1->f0x284_32;
        a1->f0x270_64 = *(uint64_u *)&g_1423d18b8;
    }
    if (a2->f0x328_32 == v5) {
        v10 = a2->f0x378_f32;
        v11 = (1.0f - v10) * a1->f0x278_f32 + v10;
        a1->f0x280_f32 = v11;
        a1->f0x254_f32 = v11 * a1->f0x254_f32;
        v12 = a2->f0x37c_f32;
        v13 = (1.0f - v12) * a1->f0x27c_f32 + v12;
        a1->f0x284_f32 = v13;
        a1->f0x25c_f32 = v13 * a1->f0x25c_f32;
        return v12;
    }
    if (((uint8_t)v6 & 1) == 0) {
        v14 = a2->f0x378_f32;
        v15 = a1->f0x278_f32;
        v16 = (1.0f - v14) * v15 + v14 * as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 5, 5));
        a1->f0x280_f32 = v16;
        v17 = a2->f0x380_f32;
        v18 = a1->f0x27c_f32;
        a1->f0x254_f32 = ((1.0f - v17) * v15 + v17 * a2->f0x330_f32) * v16 * a1->f0x254_f32;
        v19 = a2->f0x37c_f32;
        v20 = (1.0f - v19) * v18 + v19 * as_f32((uint32_t)v_shuffle32x4(v7, v7, 3, 3, 7, 7));
        a1->f0x284_f32 = v20;
        v21 = a2->f0x384_f32;
        v22 = v21 * a2->f0x338_f32;
        a1->f0x25c_f32 = ((1.0f - v21) * v18 + v22) * v20 * a1->f0x25c_f32;
        return v22;
    }
    v23 = a2->f0x380_f32;
    v24 = (1.0f - v23) * a1->f0x278_f32 + v23 * a2->f0x330_f32;
    a1->f0x280_f32 = v24;
    a1->f0x254_f32 = v24 * a1->f0x254_f32;
    v25 = a2->f0x384_f32;
    v26 = v25 * a2->f0x338_f32;
    v27 = (1.0f - v25) * a1->f0x27c_f32 + v26;
    a1->f0x284_f32 = v27;
    a1->f0x25c_f32 = v27 * a1->f0x25c_f32;
    return v26;
}
