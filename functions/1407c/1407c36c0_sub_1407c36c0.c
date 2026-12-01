/* sub_1407c36c0 @ 0x1407c36c0
 * 1256 bytes, 29 blocks, 286 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cdc00
 * calls:
 *   0x1407c375e sub_1407b4110
 *   0x1407c3793 sub_1407b9580
 *   0x1407c3811 sub_14080a340
 *   0x1407c3822 sub_1407db970
 *   0x1407c382a sub_14080a340
 *   0x1407c392f sub_14080a340
 *   0x1407c396e sub_1407d0e40
 *   0x1407c39ef sub_1407b7840
 *   0x1407c3a08 sub_14038f5c0
 *   0x1407c3a57 (indirect)
 *   0x1407c3ac4 sub_1407f6fb0
 *   0x1407c3b0e sub_1402d7bd0
 *   0x1407c3b2e sub_140324c10
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1422dbfa4 g_1422dbfa4 read 4
 *   0x1423c1880 g_1423c1880 read|addr|indexed 4
 *   0x1424fe234 g_1424fe234 read|write 4
 *   0x1424fe238 g_1424fe238 read|write 4
 * interface:
 *   signature: void sub_1407c36c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407c36c0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c36c0_3) == 16, "");

struct s_1407c36c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407d4a90_0 * */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c36c0_1) == 76, "");

struct s_1407c36c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407c36c0_32 * */
    uint8_t _pad_0x3a0[16];
    uint64_t f0x3b0_64; /* struct class_1334 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c36c0_0) == 952, "");

struct s_1407d4a90_0; /* likely: accessed elsewhere (types.h) */

struct s_1407c36c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c36c0_32) == 108, "");

struct s_1407c36c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    union { uint32_t f0x558_32; float f0x558_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c36c0_33) == 1372, "");

struct s_1407c36c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1372];
    union { uint32_t f0x55c_32; float f0x55c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c36c0_34) == 1376, "");

struct s_1407c36c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    union { uint32_t f0x558_32; float f0x558_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c36c0_35) == 1372, "");

struct s_1407c36c0_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c36c0_36) == 12, "");

struct class_141c99cd0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32 */

struct s_1407c36c0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1407c36c0_37 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c36c0_37) == 24, "");

// 0x1407c36c0 sub_1407c36c0 (1256 bytes)
// likely: that there is no result (heuristic)
void sub_1407c36c0(struct s_1407c36c0_0 *a1, struct s_1407c36c0_1 *a2, uint64_t a3, struct s_1407c36c0_3 *a4)
{
    uint64_t v1, v8, v26, v30, v31, v32;
    uint32_t v2, v3, v25;
    float v4, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24;
    uint128_t v5;
    int32_t v6, v7, v27, v28, v29, v36;
    struct s_1407c36c0_36 *v21;
    struct class_141c99cd0 *v33;
    struct s_1407c36c0_37 *v34, *v35;
    uint8_t local_168[8];
    uint32_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint8_t local_12c[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint8_t local_98[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = a2->f0x40_64;
    v2 = a2->f0x48_32;
    local_160 = v2;
    *(uint64_u *)local_168 = v1;
    if (0.0001f > as_f32((uint32_t)v1 & 0x7fffffff)) {
        if (0.0001f > as_f32(*(uint32_u *)&local_168[4] & 0x7fffffff) && 0.0001f > as_f32(v2 & 0x7fffffff)) {
            sub_1407b4110(&local_158, (void *)a2 + 16, a2->f0x0_64, 1);
            *(uint32_u *)local_168 = local_158;
            *(uint32_u *)&local_168[4] = local_154;
            local_160 = local_150;
        }
    }
    if ((uint32_t)sub_1407b9580(a1->f0x398_64, local_168) == 0) {
        return;
    }
    shadow_1 = 8192;
    local_108 = 0;
    local_f8 = 0;
    local_e8 = 0;
    local_e0 = 0x3f800000;
    local_dc = 0xffffffff;
    local_d8 = 0;
    local_c8 = 0;
    local_b8 = 0;
    local_b0 = 0;
    local_a8 = 0xffffffff;
    local_a4 = 0;
    v3 = *(uint32_u *)&g_1424fe238;
    if (((uint8_t)v3 & 1) != 0) {
        v4 = *(float_u *)&g_1424fe234;
    } else {
        *(uint32_u *)&g_1424fe238 = v3 | 1;
        sub_14080a340();
        sub_1407db970(/*out xmm0*/ &v5);
        v4 = f32_max_x86(*(float_u *)(sub_14080a340() + 1372), as_f32((uint32_t)v5));
        *(float_u *)&g_1424fe234 = v4;
    }
    local_148 = as_u32(*(float_u *)local_168 + 0.0f);
    local_144 = as_u32(*(float_u *)&local_168[4] + 0.0f);
    local_140 = as_u32(as_f32(local_160) + v4);
    v6 = 0;
    v7 = 0;
    do {
        v8 = v6;
        v9 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v8 >> 2) & 0x3fff) << 2));
        v10 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v8 + 0x4000) >> 2) & 0x3fff) << 2));
        v11 = v9 * 0.0f;
        v12 = 1.0f - v10;
        v13 = v12 * 0.0f;
        v14 = v10 + v13;
        v15 = (v11 + v13) * 0.0f;
        v16 = (v13 - v9) * 0.0f + v14 + v15;
        v17 = v13 - v11;
        v18 = v9 + v13 + v14 * 0.0f + v17 * 0.0f;
        v19 = (v12 + v10) * 0.0f + (v17 + v15);
        v20 = *(float_u *)(sub_14080a340() + 1368);
        local_138 = as_u32((v16 + v16) * v20);
        local_134 = as_u32((v18 + v18) * v20);
        local_130 = as_u32((v19 + v19) * v20);
        v21 = (struct s_1407c36c0_36 *)sub_1407d0e40(local_98, &local_138);
        v22 = as_f32(local_148) + v21->f0x0_f32;
        local_158 = as_u32(v22);
        v23 = as_f32(local_144) + v21->f0x4_f32;
        local_154 = as_u32(v23);
        v24 = as_f32(local_140) + v21->f0x8_f32;
        local_150 = as_u32(v24);
        v25 = (uint32_t)v7 & 1;
        *(uint32_u *)shadow_0 = 0;
        v26 = sub_1407b7840(a1, &local_158, &local_148, local_168, &local_108, a3, shadow_0, 0, v25, a2);
        if (v26 == 0) {
            if (*(int32_u *)&g_1422dbfa4 >= 1 && *(uint32_u *)shadow_0 == 0) {
                if (*(int32_u *)(a1->f0x398_64 + 104) > 65535) break;
                if (v25 == 0) {
                    a3 = shadow_2;
                    a2 = (struct s_1407c36c0_1 *)sub_1407f6fb0(a1, a2, &local_158, &local_148, local_168, &local_108, a3, v25);
                    if (*(int32_u *)(a1->f0x398_64 + 104) > 65535) break;
                    goto continue_b27;
                }
                *(uint64_u *)local_12c = a2->f0x40_64;
                *(uint32_u *)&local_12c[8] = a2->f0x48_32;
                *(float_u *)&local_12c[12] = v22;
                v27 = a4->f0x8_32;
                v28 = v27 + 1;
                a4->f0x8_32 = v28;
                v29 = a4->f0xc_32;
                if (v28 > v29) {
                    v30 = sub_1402d7bd0((uint32_t)v28, (uint32_t)v29, 24);
                    a4->f0xc_32 = v30;
                    v31 = a4->f0x0_64;
                    if (v31 != 0 || (int32_t)v30 >= 1) {
                        a4->f0x0_64 = sub_140324c10(v31, (uint32_t)(v30 * 3) << 3, 8) /* likely */;
                    }
                }
                v32 = a4->f0x0_64 + (int64_t)v27 * 24;
                *(uint128_u *)v32 = *(uint128_u *)local_12c;
                *(float_u *)(v32 + 16) = v23;
                *(float_u *)((void *)(v32 + 16) + 4) = v24;
            }
        } else {
            v33 = (struct class_141c99cd0 *)a1->f0x3b0_64;
            v34 = (struct s_1407c36c0_37 *)sub_14038f5c0(24) /* likely */;
            *(ptr_u *)shadow_0 = v34;
            if (v34 != NULL) {
                v34->f0x0_64 = v26;
                v34->f0x8_64 = 0;
                v34->f0x10_64 = 0;
                v35 = (struct s_1407c36c0_37 *)v33->f0x10_64;
                if (v35 == NULL) {
                    v33->f0x8_64 = (uint64_t)v34;
                } else {
                    v35->f0x8_64 = (uint64_t)v34;
                    v34->f0x10_64 = v33->f0x10_64;
                }
                v33->f0x10_64 = (uint64_t)v34;
                v33->vt->vf1_SetCount(v33, v33->f0x18_32 + 1) /* likely */;
            }
        }
        a3 = shadow_2;
    continue_b27:
        v36 = v7 + 1;
        v6 = v6 + shadow_1;
        v7 = v36;
    } while (v7 < 8);
    return;
}
