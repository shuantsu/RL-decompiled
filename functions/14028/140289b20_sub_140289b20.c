/* sub_140289b20 @ 0x140289b20
 * 1252 bytes, 68 blocks, 294 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140289bb5 (indirect)
 *   0x140289c5e (indirect)
 *   0x140289f74 (indirect)
 *   0x140289f7f class_141a60eb0::~class_141a60eb0
 *   0x140289f99 (indirect)
 *   0x140289fac __security_check_cookie
 * structure: 29 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x141a618d8 g_141a618d8 stored
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_140289b20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b860c8; /* likely: a class, its layout is in types.h */

struct class_141a61820; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x50_64 */

struct s_140289b20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140289b20_32) == 28, "");

// 0x140289b20 sub_140289b20 (1252 bytes)
// likely: the result (heuristic)
uint64_t sub_140289b20(struct class_141a61820 *a1, struct class_141b860c8 *a2)
{
    struct s_140289b20_32 *v1;
    uint64_t v2, v5, v14, v17, v23, v27, v28, v33, v35, v36, v40;
    int32_t v3, v4, v45, v46;
    void *v6, *v10;
    bool v7, v15;
    uint32_t v8, v9, v24, v34;
    float v11, v12, v13, v20, v21, v22, v30, v31, v32, v37, v38, v39, v41, v42, v43, v44;
    uint128_t v16, v18, v19, v25, v26, v29;
    uint8_t local_1d8[80];
    uint32_t local_188;
    uint32_t local_184;
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint64_t local_128;
    uint64_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;

    if (a1->f0x50_64 != 0) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_1d8;
    }
    a1->f0x50_64 = (uint64_t)a2;
    v1 = (struct s_140289b20_32 *)a1->f0x40_64;
    v2 = VCALL(v1, 6)(v1) /* likely */;
    if ((int32_t)v2 < 1) {
        return v2;
    }
    v3 = 0;
    do {
        local_148 = 0;
        local_14c = 0;
        local_150 = 2;
        local_188 = 0;
        local_140 = 0;
        local_158 = 0;
        local_184 = 0;
        local_154 = 2;
        VCALL(v1, 3)(v1, &local_148, &local_14c, &local_150, &local_188, &local_140, &local_158, &local_184, &local_154, v3) /* likely */;
        if ((int32_t)local_184 < 1) goto continue_b66;
        v4 = 0;
        do {
            v5 = (int32_t)(v4 * local_158);
            v6 = (void *)local_140;
            v7 = local_154 != 3;
            if (v7) {
                v8 = *(uint32_u *)(v6 + v5 + 8);
            } else {
                v8 = *(uint16_u *)(v6 + v5 + 4);
            }
            v9 = local_188;
            v10 = (void *)local_148;
            v11 = v1->f0x18_f32;
            v12 = v1->f0x14_f32;
            v13 = v1->f0x10_f32;
            v14 = (int32_t)(v8 * v9);
            v15 = local_150 != 0;
            if (v15) {
                v16 = v_fconvert32to64x2((uint64_t)as_u32(v11));
                v17 = v14 + (uint64_t)v10;
                v18 = v_fconvert32to64x2((uint64_t)as_u32(v12));
                v19 = v_fconvert32to64x2((uint64_t)as_u32(v13));
                v20 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v16, as_u64(as_f64((uint64_t)v16) * *(double_u *)(v17 + 16)), 0, 64)));
                v21 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v18, as_u64(as_f64((uint64_t)v18) * *(double_u *)(v17 + 8)), 0, 64)));
                v22 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v19, as_u64(as_f64((uint64_t)v19) * *(double_u *)v17), 0, 64)));
            } else {
                v23 = v14 + (uint64_t)v10;
                v20 = v11 * *(float_u *)(v23 + 8);
                v21 = v12 * *(float_u *)(v23 + 4);
                v22 = v13 * *(float_u *)v23;
            }
            local_ec = 0;
            local_f0 = as_u32(v20);
            local_f4 = as_u32(v21);
            local_f8 = as_u32(v22);
            if (v7) {
                v24 = *(uint32_u *)(v6 + v5 + 4);
            } else {
                v24 = *(uint16_u *)(v6 + v5 + 2);
            }
            v25 = v_fconvert32to64x2((uint64_t)as_u32(v11));
            v26 = v_fconvert32to64x2((uint64_t)as_u32(v12));
            v27 = (int32_t)(v24 * v9);
            if (v15) {
                v28 = v27 + (uint64_t)v10;
                v29 = v_fconvert32to64x2((uint64_t)as_u32(v13));
                v30 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v25, as_u64(as_f64((uint64_t)v25) * *(double_u *)(v28 + 16)), 0, 64)));
                v31 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v26, as_u64(as_f64((uint64_t)v26) * *(double_u *)(v28 + 8)), 0, 64)));
                v32 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v29, as_u64(as_f64((uint64_t)v29) * *(double_u *)v28), 0, 64)));
            } else {
                v33 = v27 + (uint64_t)v10;
                v30 = v11 * *(float_u *)(v33 + 8);
                v31 = v12 * *(float_u *)(v33 + 4);
                v32 = v13 * *(float_u *)v33;
                v29 = v_fconvert32to64x2((uint64_t)as_u32(v13));
            }
            local_fc = 0;
            local_100 = as_u32(v30);
            local_104 = as_u32(v31);
            local_108 = as_u32(v32);
            if (v7) {
                v34 = *(uint32_u *)(v6 + v5);
            } else {
                v34 = *(uint16_u *)(v6 + v5);
            }
            v35 = (int32_t)(v34 * v9);
            if (v15) {
                v36 = v35 + (uint64_t)v10;
                v37 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v25, as_u64(as_f64((uint64_t)v25) * *(double_u *)(v36 + 16)), 0, 64)));
                v38 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v26, as_u64(as_f64((uint64_t)v26) * *(double_u *)(v36 + 8)), 0, 64)));
                v39 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v29, as_u64(as_f64((uint64_t)v29) * *(double_u *)v36), 0, 64)));
            } else {
                v40 = v35 + (uint64_t)v10;
                v37 = v11 * *(float_u *)(v40 + 8);
                v38 = v12 * *(float_u *)(v40 + 4);
                v39 = v13 * *(float_u *)v40;
            }
            local_10c = 0;
            local_110 = as_u32(v37);
            local_114 = as_u32(v38);
            local_118 = as_u32(v39);
            *(uint64_u *)local_168 = 0x5d5e0b6b5d5e0b6b;
            *(uint64_u *)&local_168[8] = 0x5d5e0b6b;
            *(uint64_u *)local_178 = 0xdd5e0b6bdd5e0b6b;
            *(uint64_u *)&local_178[8] = 0xdd5e0b6b;
            if (!(1e18f > v39)) {
                v41 = *(float_u *)local_168;
            } else {
                *(float_u *)local_168 = v39;
                v41 = v39;
            }
            if (!(1e18f > v38)) {
                v42 = *(float_u *)&local_168[4];
            } else {
                *(float_u *)&local_168[4] = v38;
                v42 = v38;
            }
            if (!(1e18f > v37)) {
                v43 = *(float_u *)&local_168[8];
            } else {
                *(float_u *)&local_168[8] = v37;
                v43 = v37;
            }
            if (!(v39 > -1e18f)) {
                v39 = *(float_u *)local_178;
            } else {
                *(float_u *)local_178 = v39;
            }
            if (!(v38 > -1e18f)) {
                v38 = *(float_u *)&local_178[4];
            } else {
                *(float_u *)&local_178[4] = v38;
            }
            if (!(v37 > -1e18f)) {
                v44 = *(float_u *)&local_178[8];
            } else {
                *(float_u *)&local_178[8] = v37;
                v44 = v37;
            }
            if (v41 > v32) {
                *(float_u *)local_168 = v32;
                v41 = v32;
            }
            if (v42 > v31) {
                *(float_u *)&local_168[4] = v31;
                v42 = v31;
            }
            if (v43 > v30) {
                *(float_u *)&local_168[8] = v30;
                v43 = v30;
            }
            if (v32 > v39) {
                *(float_u *)local_178 = v32;
                v39 = v32;
            }
            if (v31 > v38) {
                *(float_u *)&local_178[4] = v31;
                v38 = v31;
            }
            if (v30 > v44) {
                *(float_u *)&local_178[8] = v30;
                v44 = v30;
            }
            if (v41 > v22) {
                *(float_u *)local_168 = v22;
            }
            if (v42 > v21) {
                *(float_u *)&local_168[4] = v21;
            }
            if (v43 > v20) {
                *(float_u *)&local_168[8] = v20;
            }
            if (v22 > v39) {
                *(float_u *)local_178 = v22;
            }
            if (v21 > v38) {
                *(float_u *)&local_178[4] = v21;
            }
            if (v20 > v44) {
                *(float_u *)&local_178[8] = v20;
            }
            local_138 = (uint64_t)&g_141a618d8;
            local_130 = v3;
            local_12c = v4;
            local_128 = (uint64_t)&local_118;
            local_120 = (uint64_t)a2;
            a1->vt->vf16(a1, &local_138, local_168, local_178) /* likely */;
            class_141a60eb0__dtor((struct class_141a60eb0 *)&local_138);
            v45 = v4 + 1;
            v4 = v45;
        } while (v4 < (int32_t)local_184);
    continue_b66:
        v46 = v3 + 1;
        v2 = VCALL(v1, 6)(v1) /* likely */;
        v3 = v46;
    } while (v3 < (int32_t)v2);
    return v2;
}
