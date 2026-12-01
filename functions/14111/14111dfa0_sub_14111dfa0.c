/* sub_14111dfa0 @ 0x14111dfa0
 * 654 bytes, 17 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14111e05f __chkstk
 *   0x14111e0e5 (indirect)
 *   0x14111e0f0 sub_14111ebd0
 *   0x14111e1d4 (indirect)
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * class: class_141f42348 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14111dfa0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r10, r11, r12, r13, r14, r15, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f42348; /* likely: a class, its layout is in types.h; fields used here: f0x10fc_32 */

struct s_14111ebd0_0; /* likely: accessed elsewhere (types.h) */

struct s_14111dfa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111dfa0_32) == 40, "");

// 0x14111dfa0 sub_14111dfa0 (654 bytes)
// likely: that there is no result (heuristic)
void sub_14111dfa0(struct class_141f42348 *this, void *a2, uint32_t a3)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm11; // = xmm11 at entry
    uint128_t xmm12; // = xmm12 at entry
    uint128_t xmm13; // = xmm13 at entry
    uint32_t v1, v29;
    uint128_t v2, v15, v17, v26;
    int64_t v3;
    uint64_t v4, v5, v6, v8, v9, v10, v14, v24;
    void *v7, *v11, *v22, *v23, *v30;
    struct s_14111ebd0_0 *v12;
    float v13, v16, v18, v19, v20, v25, v27, v28;
    struct s_14111dfa0_32 *v21;
    uint8_t local_118[64];
    uint64_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)this;
    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = r12;
    local_28 = r13;
    local_30 = r14;
    local_38 = r15;
    v1 = this->f0x10fc_32;
    shadow_2 = rbx;
    local_48 = xmm6;
    local_58 = xmm7;
    local_68 = xmm8;
    local_78 = xmm9;
    local_88 = xmm10;
    local_98 = xmm11;
    v2 = ((uint128_t)v1 << 96) | (((uint128_t)v1 << 64) | (((uint64_t)v1 << 32) | v1));
    local_a8 = xmm12;
    local_b8 = xmm13;
    v3 = a3;
    *(uint128_u *)local_c8 = v2;
    if (a3 != 0) {
        v4 = ((uint64_t)(v3 - 1) >> 2) + 1;
        do {
            *(uint128_u *)a2 = v_fmul32x4(*(uint128_u *)a2, v2);
            a2 = a2 + 16;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    v5 = v3 << 2;
    v6 = v5 + 15;
    if (v6 <= v5) {
        v6 = 0xffffffffffffff0;
    }
    __chkstk();
    v7 = (void *)this + 4280;
    v8 = (uint64_t)local_118 - (v6 & 0xfffffffffffffff0);
    *(uint64_u *)local_c8 = 10;
    v9 = shadow_1;
    v10 = v8 + 64;
    local_d8 = (uint64_t)v7;
    v11 = (void *)this + 1100;
    v12 = (void *)this + 1056;
    v13 = 1e-25f;
    v14 = 10;
    do {
        ((fn_t)*(uint64_u *)(v11 - 52))((void *)v12 - 304, v9, v3, v10) /* likely */;
        v15 = sub_14111ebd0(v12, v10, a3);
        v16 = as_f32((uint32_t)v15) * *(float_u *)v11;
        if (v16 >= 0.0f) {
            v17 = insert128(v15, as_u32(f32_min_x86(v16, 1.0f)), 0, 32);
        } else {
            v17 = 0;
        }
        v18 = as_f32((uint32_t)v17) * 1.5707964f;
        v19 = v18 * 1.2732395f - as_f32((uint32_t)(insert128(v17, as_u32(v18), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * v18 * 0.4052847f;
        v20 = (as_f32((uint32_t)(insert128(v17, as_u32(v19), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * v19 - v19) * 0.225f + v19;
        *(float_u *)v7 = v20;
        v13 = f32_max_x86(v20, v13);
        v11 = v11 + 352;
        v12 = (void *)v12 + 352;
        v7 = v7 + 4;
        v14 = v14 - 1;
    } while (v14 != 0);
    v21 = (struct s_14111dfa0_32 *)shadow_0;
    v22 = (void *)local_d8;
    v23 = (void *)v21 + 1096;
    v24 = *(uint64_u *)local_c8;
    do {
        v25 = *(float_u *)v22;
        if (v25 >= v13) {
            v26 = (uint128_t)as_u32(v25);
        } else {
            v27 = v25 / v13;
            v28 = (v25 * v27 - v25) * v27 + v25;
            *(float_u *)v22 = v28;
            v26 = (uint128_t)as_u32(v28);
        }
        v29 = *(uint32_u *)v23;
        if (v29 != 0) {
            v30 = (void *)v21->f0x20_64;
            *(uint8_t *)(v8 + 48) = 0;
            *(uint32_u *)(v8 + 40) = 4;
            *(uint32_u *)(v8 + 32) = 0;
            VCALL(v30, 11)(v30, v29, v26, 0xffffffffffffffff, 0, 4, 0) /* likely */;
        }
        v22 = v22 + 4;
        v23 = v23 + 352;
        v24 = v24 - 1;
    } while (v24 != 0);
    return;
}
