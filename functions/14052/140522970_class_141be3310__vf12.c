/* class_141be3310::vf12 @ 0x140522970
 * name: class_141be3310::vf12 (vtable); C name class_141be3310__vf12
 * 2141 bytes, 33 blocks, 439 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405229bf sub_140513fd0
 *   0x140522ac6 sub_140aa5470
 *   0x140522dac sub_14041d440
 *   0x140522e13 sub_1402d7bd0
 *   0x140522e52 memcpy (import)
 *   0x140522e6f sub_140324c10
 *   0x140522e8e sub_140324c10
 *   0x140522ea8 memcpy (import)
 *   0x140522ec2 sub_140396550
 *   0x140522ee3 sub_140396550
 *   0x14052311f sub_140aa5470
 * structure: 17 ifs, 0 switches, 2 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 11 loads from read-only memory folded
 * strings:
 *   0x141a68a20 u"TInlineAllocator::ResizeAllocation(): NumElements= %d, Previ..."
 *   0x141a68ac0 u"TInlineAllocator::ResizeAllocation(): allocator can't alloca..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422c3ef4 g_1422c3ef4 read 4
 *   0x1422f91d0 g_1422f91d0 read 4
 *   0x1424f6230 g_1424f6230 read|write|addr|indexed 4,16
 *   0x1424f6234 g_1424f6234 read|addr|indexed 4
 *   0x1424f6238 g_1424f6238 read|addr|indexed 4
 *   0x1424f6240 g_1424f6240 write 16
 *   0x1424f6250 g_1424f6250 write 16
 *   0x1424f6260 g_1424f6260 write 16
 *   0x1424f6270 g_1424f6270 write 8
 *   0x1424f6278 g_1424f6278 read|write 4
 * class: class_141be3310 (slot 12, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 12 of 0x141be3310 vtable_141be3310 [code]
 * interface:
 *   signature: i32@rax class_141be3310__vf12(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140522970_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1824];
    uint64_t f0x720_64;
    uint8_t _pad_0x728[8];
    uint32_t f0x730_32;
    uint32_t f0x734_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140522970_2) == 1848, "");

struct s_140522970_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140522970_1) == 12, "");

struct class_141be3310; /* likely: a class, its layout is in types.h; fields used here: f0xb0_32, f0xb4_32, f0xb8_32, f0x154_32, f0x368_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140522970 class_141be3310__vf12 (2141 bytes)
// likely: the result (heuristic)
int32_t class_141be3310__vf12(struct class_141be3310 *this, struct s_140522970_1 *a2, struct s_140522970_2 *a3)
{
    uint32_t v1, v4, v6, v7, v8, v12, v15, v31, v33, v43, v44, v46, v55, v56, v57;
    uint64_t v2, v34, v36, v37, v38, v42, v45, v58;
    uint128_t v3, v16, v17, v18, v39, v40, v41, v47, v48, v49, v50, v51, v52, v53, v54;
    int32_t v5, v9, v10, v14, v28, v32, v35, v59, v60;
    float v11, v19, v20, v22, v23, v24, v25, v26, v27, v29, v30;
    void *v13, *v21;
    uint8_t local_228[8];
    uint32_t local_220;
    uint128_t local_21c;
    uint8_t local_208[8];
    uint32_t local_200;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint8_t local_1e8[32];
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_d8[16];

    if (*(uint32_u *)&g_1422f91d0 != 0) {
        v1 = *(uint32_u *)&g_1422c2a40;
        if (v1 == 4 || v1 - 8 <= 4) {
            sub_140513fd0(a3, 1);
            v2 = a3->f0x720_64;
            v3 = *(uint128_u *)((void *)this + 64);
            v4 = this->f0x368_32;
            local_158 = u128(0x3f800000, 0x0);
            *(uint128_u *)&local_1e8[16] = *(uint128_u *)((void *)this + 80);
            v5 = a3->f0x730_32 - 1;
            *(uint128_u *)local_1b8 = *(uint128_u *)((void *)this + 112);
            local_1fc = this->f0xb0_32 ^ 0x80000000;
            v6 = this->f0xb4_32;
            *(uint128_u *)local_1e8 = v3;
            *(uint128_u *)local_1c8 = *(uint128_u *)((void *)this + 96);
            v7 = this->f0xb8_32;
            local_1f8 = v6 ^ 0x80000000;
            local_1f4 = v7 ^ 0x80000000;
            *(uint64_u *)local_228 = 0;
            local_220 = 0;
            local_21c = ((uint128_t)v4 << 96) | (((uint128_t)v4 << 64) | (((uint64_t)v4 << 32) | v4));
            *(uint64_u *)local_208 = 0;
            local_200 = 0x3f800000;
            *(uint64_u *)local_1b8 = 0;
            *(uint32_u *)&local_1b8[8] = 0;
            return sub_140aa5470((int64_t)v5 * 304 + ((v2 == 0 ? (uint64_t)a3 : 0) | v2), &local_1fc, local_1e8, local_208, local_228, &local_158, 0x3dcccccd, v4, 0, 1, 0xffffffff);
        }
    }
    v8 = *(uint32_u *)&g_1424f6278;
    if (((uint8_t)v8 & 1) == 0) {
        *(uint64_u *)&g_1424f6240 = 0xbf80000000000000;
        *(uint64_u *)((void *)&g_1424f6240 + 8) = 0x3f80000000000000;
        *(uint64_u *)&g_1424f6260 = 0x3f800000;
        *(uint64_u *)((void *)&g_1424f6260 + 8) = 0xbf80000000000000;
        *(uint32_u *)&g_1424f6278 = v8 | 1;
        *(uint64_u *)g_1424f6230 = 0;
        *(uint64_u *)(g_1424f6230 + 8) = 0x3f800000;
        *(uint64_u *)&g_1424f6250 = 0;
        *(uint64_u *)((void *)&g_1424f6250 + 8) = 0xbf800000;
        *(uint64_u *)&g_1424f6270 = 0;
    }
    v9 = this->f0x154_32;
    v10 = v9 > 0 ? (uint32_t)v9 : *(uint32_u *)&g_1422c3ef4;
    local_1a0 = 0x3f800000;
    local_194 = 0x3f800000;
    local_18c = 0x3f800000;
    local_180 = 0x3f800000;
    local_178 = 0x3f800000;
    local_16c = 0x3f800000;
    v11 = (float)(int64_t)(uint64_t)(uint32_t)(v10 - 1) / (float)(int64_t)(uint64_t)(uint32_t)v10;
    local_1a4 = as_u32(v11);
    local_198 = as_u32(v11);
    v12 = as_u32(v11) ^ 0x80000000;
    local_1a8 = v12;
    local_19c = v12;
    local_190 = v12;
    local_184 = v12;
    local_174 = v12;
    local_168 = v12;
    local_188 = as_u32(v11);
    local_17c = as_u32(v11);
    local_170 = as_u32(v11);
    local_164 = as_u32(v11);
    v13 = NULL;
    v14 = 0;
    v15 = 0;
    do {
        v16 = *(uint128_u *)((void *)this + 128);
        v17 = *(uint128_u *)((void *)this + 144);
        v18 = *(uint128_u *)((void *)this + 160);
        v19 = this->f0x368_f32;
        local_118 = *(uint128_u *)&this->f0xb0_32;
        v20 = v19 * 0.5f;
        v21 = (void *)g_1424f6230 + (uint64_t)v13;
        v22 = v20 * *(float_u *)v21;
        v23 = v20 * *(float_u *)(g_1424f6234 + (uint64_t)v13);
        v24 = v20 * *(float_u *)(g_1424f6238 + (uint64_t)v13);
        v25 = as_f32((uint32_t)v17) * v23 + as_f32((uint32_t)v16) * v22 + as_f32((uint32_t)v18) * v24 + 0.0f;
        *(float_u *)local_228 = v25;
        local_21c = ((uint128_t)as_u32(v20) << 96) | (((uint128_t)as_u32(v20) << 64) | (((uint64_t)as_u32(v20) << 32) | as_u32(v20)));
        v26 = as_f32((uint32_t)v_shuffle32x4(v17, v17, 2, 2, 6, 6)) * v23 + as_f32((uint32_t)v_shuffle32x4(v16, v16, 2, 2, 6, 6)) * v22 + as_f32((uint32_t)v_shuffle32x4(v18, v18, 2, 2, 6, 6)) * v24 + 0.0f;
        v27 = as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 5, 5)) * v23 + as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 5, 5)) * v22 + as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 5, 5)) * v24 + 0.0f;
        local_220 = as_u32(v26);
        *(float_u *)&local_228[4] = v27;
        if ((int32_t)a2->f0x8_32 < 1) goto continue_b30;
        v28 = 0;
        for (;;) {
            v29 = v27 + this->f0xb4_f32;
            v30 = v26 + this->f0xb8_f32;
            local_1fc = as_u32(v25 + this->f0xb0_f32);
            local_1f8 = as_u32(v29);
            local_1f4 = as_u32(v30);
            if ((uint32_t)sub_14041d440((int64_t)v28 * 5248 + (a2->f0x0_64 + 976), &local_1fc, &local_21c) != 0) {
                v31 = a3->f0x730_32;
                v32 = a3->f0x734_32;
                v33 = v31 + 1;
                a3->f0x730_32 = v33;
                if ((int32_t)v33 > v32) {
                    if (v33 > 6) {
                        v34 = sub_1402d7bd0(v33, (uint32_t)v32, 304);
                        v35 = v31 * 304;
                        a3->f0x734_32 = v34;
                        if ((int32_t)v34 < 0) goto L_b26;
                    } else {
                        a3->f0x734_32 = 6;
                        v35 = v31 * 304;
                        v34 = 6;
                    }
                    if (v35 >= 0) {
                        v36 = a3->f0x720_64;
                        if ((uint32_t)v34 > 6) {
                            v37 = (uint32_t)v34 * 304;
                            if (v36 == 0) {
                                v38 = sub_140324c10(v36, v37, 8) /* likely */;
                                a3->f0x720_64 = v38;
                                if (v38 == 0) {
                                    sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                                    goto L_140522ee8;
                                }
                                memcpy(v38, a3, (int64_t)v35) /* likely */;
                                goto L_140522ee8;
                            }
                        } else {
                            if (v36 == 0) goto L_140522ee8;
                            memcpy(a3, v36, (int64_t)v35) /* likely */;
                            v36 = a3->f0x720_64;
                            if (v36 == 0) goto L_140522ee8;
                            v37 = 0;
                        }
                        a3->f0x720_64 = sub_140324c10(v36, v37, 8) /* likely */;
                        goto L_140522ee8;
                    }
                L_b26:
                    sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)v34, v35) /* likely */;
                }
            L_140522ee8:
                v39 = *(uint128_u *)((void *)this + 64);
                v40 = *(uint128_u *)((void *)this + 80);
                v41 = *(uint128_u *)((void *)this + 96);
                v42 = (uint64_t)&local_188 + (uint64_t)v13;
                v43 = *(uint32_u *)(v42 - 32);
                v44 = *(uint32_u *)(v42 - 24);
                v45 = a3->f0x720_64;
                *(uint128_u *)local_d8 = *(uint128_u *)((void *)this + 112);
                v46 = *(uint32_u *)(v42 - 28);
                *(uint64_u *)&local_1e8[12] = 0;
                *(uint64_u *)&local_1e8[24] = 0;
                v47 = *(uint128_u *)&local_1e8[16];
                v48 = insert128(v_shuffle32x4(v47, v47, 1, 0, 6, 7), v46, 0, 32);
                *(uint64_u *)&local_1e8[4] = 0;
                v49 = insert128(*(uint128_u *)local_1e8, v43, 0, 32);
                *(uint64_u *)local_1c8 = 0;
                v50 = v_shuffle32x4(v48, v48, 1, 0, 6, 7);
                *(uint32_u *)&local_1c8[12] = 0;
                v51 = *(uint128_u *)local_1c8;
                *(uint64_u *)local_d8 = 0;
                v52 = insert128(v_shuffle32x4(v51, v51, 2, 0, 5, 7), v44, 0, 32);
                *(uint32_u *)&local_d8[8] = 0;
                v53 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
                local_158 = u128(0x3f800000, 0x0);
                *(uint128_u *)&local_1e8[16] = v50;
                local_148 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), v50), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 4, 4), v49)), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6), v53)), v_fmul32x4(v_shuffle32x4(v39, v39, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
                local_138 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v40, v40, 1, 1, 5, 5), v50), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 4, 4), v49)), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 2, 6, 6), v53)), v_fmul32x4(v_shuffle32x4(v40, v40, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
                v54 = *(uint128_u *)local_d8;
                *(uint128_u *)local_1e8 = v49;
                *(uint128_u *)local_1c8 = v53;
                local_128 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v41, v41, 1, 1, 5, 5), v50), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 4, 4), v49)), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 2, 6, 6), v53)), v_fmul32x4(v_shuffle32x4(v41, v41, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
                v55 = a3->f0x730_32;
                *(uint32_u *)local_208 = this->f0xb0_32 ^ 0x80000000;
                v56 = this->f0xb4_32;
                local_200 = this->f0xb8_32 ^ 0x80000000;
                v57 = this->f0x368_32;
                *(uint32_u *)&local_208[4] = v56 ^ 0x80000000;
                local_118 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v54, v54, 1, 1, 5, 5), v50), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 4, 4), v49)), v_fmul32x4(v_shuffle32x4(v54, v54, 2, 2, 6, 6), v53)), v_fmul32x4(v_shuffle32x4(v54, v54, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
                v58 = sub_140aa5470((int64_t)(int32_t)(v55 - 1) * 304 + ((v45 == 0 ? (uint64_t)a3 : 0) | v45), local_208, &local_148, v21, local_228, &local_158, 0x3dcccccd, v57, 0, 0, v14);
                if (v15 == 0 && (uint32_t)v58 == 0) break;
                v15 = 1;
                break;
            }
            v59 = v28 + 1;
            if (v59 >= (int32_t)a2->f0x8_32) break;
            v25 = *(float_u *)local_228;
            v27 = *(float_u *)&local_228[4];
            v26 = as_f32(local_220);
            v28 = v59;
        }
    continue_b30:
        v60 = v14 + 1;
        v13 = v13 + 12;
        v14 = v60;
    } while (v14 < 6);
    return v15;
}
