/* class_14200f1f0::vf8 @ 0x1413a63e0
 * name: class_14200f1f0::vf8 (vtable); C name class_14200f1f0__vf8
 * 1289 bytes, 33 blocks, 282 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a6445 sub_141363bf0
 *   0x1413a6474 (indirect)
 *   0x1413a64cc sub_1413a6af0
 *   0x1413a64fe sub_1413a5760
 *   0x1413a6547 (indirect)
 *   0x1413a65ae (indirect)
 *   0x1413a65cf (indirect)
 *   0x1413a6629 sub_1413a6a30
 *   0x1413a66de sqrt (import)
 *   0x1413a66f5 floorf (import)
 *   0x1413a67ac sqrtf (import)
 *   0x1413a67d5 floorf (import)
 *   0x1413a6824 (indirect)
 *   0x1413a68b8 (indirect)
 *   0x1413a68c0 class_141dfa7f0::~class_141dfa7f0
 *   0x1413a68d1 __security_check_cookie
 * structure: 15 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200f1e8 g_14200f1e8 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_14200f1f0 (slot 8, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 8 of 0x14200f1f0 vtable_14200f1f0 [code]
 * interface:
 *   signature: i8@rax class_14200f1f0__vf8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141363bf0_0; /* likely: accessed elsewhere (types.h) */

struct class_14200f1f0; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_32, f0x3c_32, f0x40_32 */

struct s_1413a6af0_2; /* likely: accessed elsewhere (types.h) */

struct s_1413a63e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a63e0_32) == 60, "");

// 0x1413a63e0 class_14200f1f0__vf8 (1289 bytes)
// likely: the result (heuristic)
int8_t class_14200f1f0__vf8(struct class_14200f1f0 *this, struct s_141363bf0_0 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v6, v9, v10, v15, v22, v32, v40;
    struct s_1413a6af0_2 *v3;
    uint128_t v4, v26, v34;
    uint32_t v5, v7, v8, v11, v12, v18, v21, v29, v31, v36, v37, v38, v39;
    float v13, v14, v16, v17, v20, v23, v24, v25, v27, v30, v33;
    int64_t v19;
    int32_t v28, v35;
    void *v41;
    uint64_t local_988;
    uint64_t local_980;
    uint64_t local_978;
    uint64_t local_970;
    uint64_t local_968;
    uint64_t local_960;
    uint32_t local_958;
    uint32_t local_950;
    uint64_t local_948;
    uint32_t local_940;
    uint64_t local_938;
    uint64_t local_930;
    uint64_t local_928;
    uint64_t local_920;
    uint8_t local_918[4];
    uint32_t local_914;
    uint32_t local_910;
    uint32_t local_90c;
    uint32_t local_908;
    uint8_t local_8f8[64];
    uint8_t local_8b8[956];
    uint32_t local_4fc;
    uint32_t local_4f8;
    uint8_t local_4f4[1020];

    local_920 = a3;
    local_988 = (uint64_t)this;
    local_928 = a4;
    local_980 = 0;
    local_978 = 0;
    local_970 = 0;
    local_968 = 0;
    sub_141363bf0(a2, 0, &local_980);
    v1 = this->f0x30_64;
    v2 = local_968;
    if (v1 != 0) {
        v3 = *(ptr_u *)(v1 + 40);
        local_960 = (uint64_t)&g_141dfa7f0;
        local_960 = (uint64_t)&g_14200f1e8;
        local_958 = 1;
        local_950 = 0;
        local_948 = 0;
        local_940 = 0;
        local_938 = 0;
        if (v3 != NULL) {
            sub_1413a6af0(&local_960, v1, v3, this->f0x40_32);
            v1 = (uint64_t)&local_960;
        }
        if (*(uint8_t *)(v1 + 16) == 0) {
            v4 = 0x3f800000;
        } else {
            v4 = 0x400ae148;
        }
        sub_1413a5760(local_8f8, *(uint64_u *)(v1 + 24), *(uint16_u *)(v1 + 18), v4);
        v5 = this->f0x3c_32;
        local_930 = (v5 - 1) * local_978;
        v6 = v1 + 17;
        if (*(uint8_t *)v6 != 0) {
            v7 = this->f0x38_32;
            v8 = local_4fc;
            if (v7 != 0) {
                v9 = v7;
                v10 = (uint64_t)&local_4f8;
                while (v9 != 0) {
                    *(uint32_u *)v10 = v8;
                    v9 = v9 - 1;
                    v10 = v10 + 4;
                }
            }
            ((fn_t)a3)(v2, &local_4f8, v7 << 2, 0, a4) /* likely */;
            ((fn_t)a3)(local_930 + v2, &local_4f8, this->f0x38_32 << 2, 0, a4) /* likely */;
            v11 = this->f0x38_32;
            local_4f8 = v8;
            v12 = v11 - 1;
            *(uint32_u *)(local_8b8 + (v11 << 2) + 956) = v8;
            v13 = (float)(int64_t)(uint64_t)v11 * 0.5f;
            v14 = v13 - 1.0f;
            if (*(uint8_t *)v6 == 2) {
                sub_1413a6a30(local_918, v14, v14 * *(float_u *)(v1 + 32), 0.0);
            }
            v15 = v2 + local_978;
            if (v12 >= 2) {
                v16 = as_f32(local_910);
                v17 = as_f32(local_914);
                v18 = 1;
                do {
                    v19 = v18;
                    if (*(uint8_t *)v6 != 1) {
                        v20 = (float)v19 - v13 + 0.5f - v16;
                        v21 = 1;
                        v22 = (uint64_t)local_4f4;
                        do {
                            v23 = (float)(int64_t)(uint64_t)v21 - v13 + 0.5f - v17;
                            v24 = v16 * v23 - v17 * v20;
                            v25 = v24 * v24;
                            v26 = sqrtf(v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32((v23 * v23 + v20 * v20) * as_f32(local_90c) - v25)) & u128(0x7fffffffffffffff, 0x7fffffffffffffff)), v25) /* likely */;
                            v27 = v17 * v23 + v16 * v20;
                            v28 = f32_to_i32_trunc(as_f32((uint32_t)floorf(insert128(v26, as_u32((as_f32((uint32_t)v26) + v27) * as_f32(local_908) * 256.0f / v14 + 0.5f), 0, 32), v27) /* likely */));
                            v29 = v21 + 1;
                            *(uint32_u *)v22 = *(uint32_u *)(local_8b8 + (uint32_t)((v28 > 255 ? 255 : v28) << 2) - 64);
                            v21 = v29;
                            v22 = v22 + 4;
                        } while (v21 < v12);
                    } else {
                        v30 = (float)v19 - v13 + 0.5f;
                        v31 = 1;
                        v32 = (uint64_t)local_4f4;
                        do {
                            v33 = (float)(int64_t)(uint64_t)v31 - v13 + 0.5f;
                            v34 = sqrt(v_fconvert32to64x2((uint64_t)as_u32(v33 * v33 + v30 * v30))) /* likely */;
                            v35 = f32_to_i32_trunc(as_f32((uint32_t)floorf(insert128(v34, as_u32((float)as_f64((uint64_t)v34) * 256.0f / v14 + 0.5f), 0, 32)) /* likely */));
                            v36 = v31 + 1;
                            *(uint32_u *)v32 = *(uint32_u *)(local_8b8 + (uint32_t)((v35 > 255 ? 255 : v35) << 2) - 64);
                            v31 = v36;
                            v32 = v32 + 4;
                        } while (v31 < v12);
                    }
                    ((fn_t)local_920)(v15, &local_4f8, *(uint32_u *)(local_988 + 56) << 2, 0, local_928) /* likely */;
                    v37 = v18 + 1;
                    v18 = v37;
                    v15 = v15 + local_978;
                } while (v18 < v12);
            }
        } else if (v5 != 0) {
            v38 = 0;
            do {
                ((fn_t)a3)(v2, local_8f8, this->f0x38_32 << 2, 0, a4) /* likely */;
                v39 = v38 + 1;
                v38 = v39;
            } while (v38 < this->f0x3c_32);
        }
        v40 = local_948;
        local_960 = (uint64_t)&g_14200f1e8;
        if (v40 != 0) {
            v41 = *(ptr_u *)&g_14251f348;
            VCALL(v41, 12)(v41, v40) /* likely */;
        }
        class_141dfa7f0__dtor((struct class_141dfa7f0 *)&local_960);
    } else {
        local_4f8 = 0;
        ((fn_t)a3)(v2, &local_4f8, 4, 0, a4) /* likely */;
    }
    return 1;
}
