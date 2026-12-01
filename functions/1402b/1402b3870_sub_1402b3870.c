/* sub_1402b3870 @ 0x1402b3870
 * 903 bytes, 30 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402b38a1 sub_1402b7bf0
 *   0x1402b3920 sub_1402b7910
 *   0x1402b3979 sub_1402c4250
 *   0x1402b3a66 sub_1402c4290
 *   0x1402b3b56 sub_1402bc2a0
 *   0x1402b3bbd sub_1402bd500
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141a625c8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1402b3870(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read r9, xmm0); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402b7bf0_1; /* likely: accessed elsewhere (types.h) */

struct class_141a625c8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x2c_32, f0x30_32, f0x38_64, f0x40_8 */

struct s_1402b3870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b3870_32) == 16, "");

struct s_1402b3870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b3870_33) == 76, "");

struct s_1402b1a00_0; /* likely: accessed elsewhere (types.h) */

// 0x1402b3870 sub_1402b3870 (903 bytes)
// likely: that there is no result (heuristic)
void sub_1402b3870(struct class_141a625c8 *this, struct s_1402b7bf0_1 *a2, void *a3, float a4, uint64_t a5)
{
    struct s_1402b3870_32 *v1;
    int32_t v2, v8, v9, v13, v15;
    void *v3, *v16, *v22;
    float v4, v5, v6, v23;
    uint64_t v7, v10, v11, v14, v17, v18, v19, v20;
    uint32_t v12, v24;
    struct s_1402b3870_33 *v21;
    uint32_t local_78;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    v1 = (struct s_1402b3870_32 *)a5;
    v2 = (uint32_t)sub_1402b7bf0(this, a2, v1->f0xc_32);
    shadow_0 = v2;
    v3 = (void *)(((int64_t)v2 << 8) + this->f0x18_64);
    if (v3 == NULL) {
        return;
    }
    v4 = *(float_u *)(v3 + 128);
    if (!f32_unordered(v4, 0.0f) && !f32_lessgreater(v4, 0.0f)) {
        v5 = *(float_u *)(v3 + 132);
        if (!f32_unordered(v5, 0.0f) && !f32_lessgreater(v5, 0.0f)) {
            v6 = *(float_u *)(v3 + 136);
            if (!f32_unordered(v6, 0.0f) && !f32_lessgreater(v6, 0.0f)) {
                return;
            }
        }
    }
    v7 = sub_1402b7910(this, v1->f0xc_32);
    v8 = this->f0x2c_32;
    v9 = this->f0x30_32;
    v10 = (int32_t)v7;
    local_78 = v7;
    v11 = (v10 << 8) + this->f0x18_64;
    if (v8 != v9) {
        v12 = v2;
    } else {
        if (v8 != 0) {
            v13 = v8 << 1;
        } else {
            v13 = 1;
        }
        if (v9 < v13) {
            if (v13 == 0) {
                v14 = 0;
            } else {
                v14 = sub_1402c4250((int64_t)v13 * 208, 16) /* likely */;
            }
            v15 = this->f0x2c_32;
            if (v15 < 1) {
                v16 = (void *)this + 56;
            } else {
                v17 = v14;
                v18 = v15;
                do {
                    if (v17 != 0) {
                        v19 = v17 - v14 + this->f0x38_64;
                        *(uint128_u *)v17 = *(uint128_u *)v19;
                        *(uint128_u *)(v17 + 16) = *(uint128_u *)(v19 + 16);
                        *(uint128_u *)(v17 + 32) = *(uint128_u *)(v19 + 32);
                        *(uint128_u *)(v17 + 48) = *(uint128_u *)(v19 + 48);
                        *(uint128_u *)(v17 + 64) = *(uint128_u *)(v19 + 64);
                        *(uint128_u *)(v17 + 80) = *(uint128_u *)(v19 + 80);
                        *(uint128_u *)(v17 + 96) = *(uint128_u *)(v19 + 96);
                        *(uint128_u *)(v17 + 112) = *(uint128_u *)(v19 + 112);
                        *(uint128_u *)(v17 + 128) = *(uint128_u *)(v19 + 128);
                        *(uint128_u *)(v17 + 144) = *(uint128_u *)(v19 + 144);
                        *(uint128_u *)(v17 + 160) = *(uint128_u *)(v19 + 160);
                        *(uint128_u *)(v17 + 176) = *(uint128_u *)(v19 + 176);
                        *(uint128_u *)(v17 + 192) = *(uint128_u *)(v19 + 192);
                    }
                    v17 = v17 + 208;
                    v18 = v18 - 1;
                } while (v18 != 0);
                v16 = (void *)this + 56;
            }
            v20 = *(uint64_u *)v16;
            if (v20 != 0) {
                if (this->f0x40_8 != 0) {
                    sub_1402c4290(v20);
                }
                *(uint64_u *)v16 = 0;
            }
            this->f0x40_8 = 1;
            v1 = (struct s_1402b3870_32 *)a5;
            *(uint64_u *)v16 = v14;
            v10 = local_78;
            this->f0x30_32 = v13;
        }
        v12 = shadow_0;
    }
    this->f0x2c_32 = this->f0x2c_32 + 1;
    v21 = (struct s_1402b3870_33 *)shadow_2;
    v22 = (void *)((int64_t)v8 * 208 + this->f0x38_64);
    local_5c = 0;
    *(uint32_u *)(v22 + 176) = v12;
    *(uint32_u *)(v22 + 180) = v10;
    *(ptr_u *)(v22 + 160) = v21;
    v23 = as_f32(v21->f0x48_32 ^ 0x80000000) * a4;
    local_68 = as_u32(as_f32(v21->f0x40_32 ^ 0x80000000) * a4);
    v24 = v21->f0x44_32;
    local_60 = as_u32(v23);
    local_64 = as_u32(as_f32(v24 ^ 0x80000000) * a4);
    local_58 = 0;
    sub_1402bc2a0(this, v22, v12, (uint32_t)v10, v21, v1, &a5, &local_68, &local_58);
    sub_1402bd500(this, v1, shadow_1, 0, v3, v11, v12, (uint32_t)v10, shadow_2, v22, v8, &local_68, &local_58, &a5);
    return;
}
