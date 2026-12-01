/* class_141c40b80::vf78 @ 0x14061d360
 * name: class_141c40b80::vf78 (vtable); C name class_141c40b80__vf78
 * 1208 bytes, 38 blocks, 251 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14061d394 sub_14060e3b0
 *   0x14061d39e sub_1406281b0
 *   0x14061d3d3 sub_14094d1d0
 *   0x14061d3e6 sub_140739fe0
 *   0x14061d518 sub_14073d160
 *   0x14061d547 sub_140629170
 * structure: 21 ifs, 0 switches, 4 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c40b80 (slot 78, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 78 of 0x141c40b80 vtable_141c40b80 [code]
 * interface:
 *   signature: i32@rax class_141c40b80__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14061d360_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14061d360_32 * */
    uint8_t _pad_0x58[544];
    uint64_t f0x278_64; /* struct s_14061d360_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061d360_3) == 640, "");

struct s_14061d360_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061d360_2) == 12, "");

struct s_14061d360_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061d360_1) == 12, "");

struct class_141c40b80; /* likely: a class, its layout is in types.h; fields used here: f0xc8_32 */

struct s_14061d360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14061d360_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061d360_32) == 136, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140732b90_0; /* likely: accessed elsewhere (types.h) */

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_14061d360_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14061d360_34 * */
    uint8_t _pad_0x58[704];
    union { uint32_t f0x318_32; float f0x318_f32; };
    uint8_t _pad_0x31c[4];
    uint64_t f0x320_64; /* pointer */
    uint32_t f0x328_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061d360_33) == 812, "");

struct s_14061d360_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14061d360_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061d360_34) == 136, "");

// 0x14061d360 class_141c40b80__vf78 (1208 bytes)
// likely: the result (heuristic)
int32_t class_141c40b80__vf78(struct class_141c40b80 *this, struct s_14061d360_1 *a2, struct s_14061d360_2 *a3, struct s_14061d360_3 *a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v4, v15, v30;
    struct s_14061d360_32 *v2;
    struct s_14061d360_33 *v3;
    struct s_14061d360_34 *v5;
    float v6, v8, v11, v12, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43;
    int32_t v7;
    int64_t v9;
    void *v10, *v16, *v29;
    struct s_140737860_0 *v44;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint64_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    sub_14060e3b0(this);
    if (a4 != NULL) {
        v1 = sub_1406281b0();
        if (v1 != 0) {
            v2 = (struct s_14061d360_32 *)a4->f0x50_64;
            if (v2 == NULL) goto L_b5;
            while ((uint64_t)v2 != v1) {
                v2 = (struct s_14061d360_32 *)v2->f0x80_64;
                if (v2 == NULL) goto L_b5;
            }
        }
        v3 = (struct s_14061d360_33 *)a4->f0x278_64;
        if (v3 != NULL) {
            v4 = sub_140629170();
            if (v4 != 0) {
                v5 = (struct s_14061d360_34 *)v3->f0x50_64;
                if (v5 == NULL) goto L_b5;
                while ((uint64_t)v5 != v4) {
                    v5 = (struct s_14061d360_34 *)v5->f0x80_64;
                    if (v5 == NULL) goto L_b5;
                }
            }
            v6 = f32_max_x86(this->f0xc8_f32, v3->f0x318_f32);
            v7 = v3->f0x328_32;
            shadow_3 = as_u32(v6 * v6);
            if (v7 < 4) {
                if (v7 < 1) {
                    v8 = 3.4e38f;
                    return (uint32_t)(as_f32(shadow_3) >= v8);
                }
                v9 = 0;
                v10 = (void *)v3->f0x320_64;
                v11 = a3->f0x0_f32;
                v12 = a3->f0x4_f32;
                v13 = a3->f0x8_f32;
                v14 = 3.4e38f;
            } else {
                v10 = (void *)v3->f0x320_64;
                v13 = a3->f0x8_f32;
                v11 = a3->f0x0_f32;
                v12 = a3->f0x4_f32;
                v15 = ((uint64_t)((int64_t)v7 - 4) >> 2) + 1;
                v9 = v15 << 2;
                v16 = v10 + 24;
                v14 = 3.4e38f;
                do {
                    v17 = *(float_u *)(v16 - 24) - v11;
                    v18 = *(float_u *)(v16 - 20) - v12;
                    v19 = *(float_u *)(v16 - 16) - v13;
                    v20 = *(float_u *)(v16 - 4) - v11;
                    v21 = *(float_u *)v16 - v12;
                    v22 = *(float_u *)(v16 + 4) - v13;
                    v23 = *(float_u *)(v16 + 16) - v11;
                    v24 = *(float_u *)(v16 + 20) - v12;
                    v25 = *(float_u *)(v16 + 24) - v13;
                    v26 = *(float_u *)(v16 + 36) - v11;
                    v27 = *(float_u *)(v16 + 40) - v12;
                    v28 = *(float_u *)(v16 + 44) - v13;
                    v8 = f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(v14, v18 * v18 + v17 * v17 + v19 * v19), v20 * v20 + v21 * v21 + v22 * v22), v24 * v24 + v23 * v23 + v25 * v25), v27 * v27 + v26 * v26 + v28 * v28);
                    v14 = v8;
                    v16 = v16 + 80;
                    v15 = v15 - 1;
                } while (v15 != 0);
                if (v9 >= v7) {
                    return (uint32_t)(as_f32(shadow_3) >= v8);
                }
            }
            v29 = v10 + v9 * 20;
            v30 = v7 - v9;
            for (;;) {
                v31 = *(float_u *)v29 - v11;
                v32 = *(float_u *)(v29 + 4) - v12;
                v33 = *(float_u *)(v29 + 8) - v13;
                v8 = f32_min_x86(v14, v32 * v32 + v31 * v31 + v33 * v33);
                if (v30 == 1) {
                    return (uint32_t)(as_f32(shadow_3) >= v8);
                }
                v29 = v29 + 20;
                v14 = v8;
                v30 = v30 - 1;
            }
        }
    }
L_b5:
    sub_140739fe0(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0), &local_148, a2, a3);
    v34 = this->f0xc8_f32;
    v35 = as_f32(local_148);
    v36 = a3->f0x0_f32 - v35;
    v37 = as_f32(local_144);
    v38 = a3->f0x4_f32 - v37;
    v39 = as_f32(local_140);
    v40 = a3->f0x8_f32 - v39;
    if (!(v34 * v34 >= v36 * v36 + v38 * v38 + v40 * v40)) {
        return 0;
    }
    if (a6 == 0) {
        return 1;
    }
    if (!f32_unordered(v34, 1048576.0f) && !f32_lessgreater(v34, 1048576.0f)) {
        return 1;
    }
    v41 = a2->f0x0_f32;
    if (f32_unordered(v35, v41) || f32_lessgreater(v35, v41)) {
        return 1;
    }
    v42 = a2->f0x4_f32;
    if (!f32_unordered(v37, v42) && !f32_lessgreater(v37, v42)) {
        v43 = a2->f0x8_f32;
        if (!f32_unordered(v39, v43) && !f32_lessgreater(v39, v43)) {
            v44 = *(ptr_u *)&g_1424ffc98;
            local_108 = 0;
            local_128 = 0;
            local_118 = 0;
            local_100 = 0x3f800000;
            local_fc = 0xffffffff;
            local_f8 = 0;
            local_e8 = 0;
            local_d8 = 0;
            local_d0 = 0;
            local_c8 = 0xffffffff;
            local_c4 = 0;
            local_138 = 0;
            local_130 = 0;
            sub_14073d160(v44, &local_128, a4, a3, &local_148, 8838, &local_138, 0);
            *(uint32_u *)a5 = 1.0f > as_f32(local_100);
        }
    }
    return 1;
}
