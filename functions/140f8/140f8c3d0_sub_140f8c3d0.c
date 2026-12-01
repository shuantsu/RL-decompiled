/* sub_140f8c3d0 @ 0x140f8c3d0
 * 715 bytes, 38 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f8c41c floorf (import)
 *   0x140f8c447 floorf (import)
 *   0x140f8c673 __security_check_cookie
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * interface:
 *   signature: i16@rax sub_140f8c3d0(v128 a0@xmm0, f32 a1@xmm1, v128 a2@xmm2 (likely), i64 a3@r9 (unused), i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters likely, at least these (a call without a summary may also read rcx, rdx, r8, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f8c3d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8c3d0_32) == 24, "");

// 0x140f8c3d0 sub_140f8c3d0 (715 bytes)
// likely: the result; parameter a3 (heuristic)
int16_t sub_140f8c3d0(uint128_t a1, float a2, uint128_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t rdx; // = rdx at entry
    uint128_t v1, v2, v5, v21, v26, v31, v36;
    struct s_140f8c3d0_32 *v3;
    int32_t v4, v6, v8, v9, v18, v19, v23, v24, v28, v29, v33, v34;
    uint32_t v7;
    uint64_t v10, v17;
    void *v11;
    uint16_t v12, v16, v20, v25, v30, v35;
    float v13, v15, v22, v27, v32, v37;
    int64_t v14;
    uint8_t local_98[32];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = insert128(a3, as_u32(as_f32((uint32_t)a3) * as_f32(a5) + 0.01f), 0, 32);
    v2 = floorf(v1, rdx) /* likely */;
    v3 = (struct s_140f8c3d0_32 *)a7;
    v4 = v3->f0x10_32;
    v5 = floorf(insert128(a1, as_u32(as_f32((uint32_t)a1) * as_f32(a5) + 0.01f), 0, 32)) /* likely */;
    v6 = f32_to_i32_trunc(as_f32((uint32_t)v5)) - v3->f0x8_32;
    if (v6 > -1) {
        v7 = v6 > v4 ? v4 : v6;
    } else {
        v7 = 0;
    }
    v8 = f32_to_i32_trunc(as_f32((uint32_t)v2)) - v3->f0xc_32;
    v9 = v3->f0x14_32;
    if (v8 > -1) {
        v10 = (uint32_t)(v8 > v9 ? v9 : v8);
    } else {
        v10 = 0;
    }
    v11 = (void *)v3->f0x0_64;
    v12 = *(uint16_u *)(v11 + ((int64_t)(int32_t)(v4 * (uint32_t)v10 + v7) << 1));
    if (v12 != 0xffff) {
        return v12;
    }
    v13 = as_f32(a6);
    local_78 = u128(0xffffffffffffffff, 0xffffffff);
    local_68 = u128(0xffffffff00000001, 0xffffffff00000000);
    local_58 = u128(0x100000001, 0x1);
    local_48 = u128(0x1ffffffff, 0x100000000);
    v14 = 0;
    v15 = 3.4028235e38f;
    v16 = v12;
    do {
        v17 = (uint64_t)local_98 + (v14 << 3);
        v18 = *(uint32_u *)(v17 + 36) + (uint32_t)v10;
        v19 = *(uint32_u *)(v17 + 32) + v7;
        if (v19 >= 0 && v18 >= 0 && v19 < v4 && v18 < v9) {
            v20 = *(uint16_u *)(v11 + ((int64_t)(v4 * v18 + v19) << 1));
            if (v20 != 0xffff) {
                v21 = v_sitof32x4((uint128_t)v20);
                v22 = as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)insert128(v21, as_u32(as_f32((uint32_t)v21) * v13 - a2), 0, 32)) & 0x7fffffffffffffff));
                if (v15 > v22) {
                    v15 = v22;
                    v16 = v20;
                }
            }
        }
        v23 = *(uint32_u *)(v17 + 44) + (uint32_t)v10;
        v24 = *(uint32_u *)(v17 + 40) + v7;
        if (v24 >= 0 && v23 >= 0 && v24 < v4 && v23 < v9) {
            v25 = *(uint16_u *)(v11 + ((int64_t)(v4 * v23 + v24) << 1));
            if (v25 != 0xffff) {
                v26 = v_sitof32x4((uint128_t)v25);
                v27 = as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)insert128(v26, as_u32(as_f32((uint32_t)v26) * v13 - a2), 0, 32)) & 0x7fffffffffffffff));
                if (v15 > v27) {
                    v15 = v27;
                    v16 = v25;
                }
            }
        }
        v28 = *(uint32_u *)(v17 + 52) + (uint32_t)v10;
        v29 = *(uint32_u *)(v17 + 48) + v7;
        if (v29 >= 0 && v28 >= 0 && v29 < v4 && v28 < v9) {
            v30 = *(uint16_u *)(v11 + ((int64_t)(v4 * v28 + v29) << 1));
            if (v30 != 0xffff) {
                v31 = v_sitof32x4((uint128_t)v30);
                v32 = as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)insert128(v31, as_u32(as_f32((uint32_t)v31) * v13 - a2), 0, 32)) & 0x7fffffffffffffff));
                if (v15 > v32) {
                    v15 = v32;
                    v16 = v30;
                }
            }
        }
        v33 = *(uint32_u *)(v17 + 56) + v7;
        v34 = v10 + *(uint32_u *)(v17 + 60);
        if (v33 < 0) goto continue_b36;
        if (v34 < 0 || v33 >= v4 || v34 >= v9) goto continue_b36;
        v35 = *(uint16_u *)(v11 + ((int64_t)(v4 * v34 + v33) << 1));
        if (v35 == 0xffff) goto continue_b36;
        v36 = v_sitof32x4((uint128_t)v35);
        v37 = as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)insert128(v36, as_u32(as_f32((uint32_t)v36) * v13 - a2), 0, 32)) & 0x7fffffffffffffff));
        if (v15 > v37) {
            v15 = v37;
            v16 = v35;
        }
    continue_b36:
        v14 = v14 + 4;
    } while (v14 < 8);
    return v16;
}
