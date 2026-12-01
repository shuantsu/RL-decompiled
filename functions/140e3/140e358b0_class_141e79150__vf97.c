/* class_141e79150::vf97 @ 0x140e358b0
 * name: class_141e79150::vf97 (vtable); C name class_141e79150__vf97
 * 1208 bytes, 23 blocks, 295 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e35926 (indirect)
 *   0x140e35959 sub_1405e1c10
 *   0x140e359b4 sub_1402d7bd0
 *   0x140e359f6 sub_140390380
 *   0x140e35a93 sub_1405e1c10
 *   0x140e35cbf sub_1405fbf80
 *   0x140e35d27 sub_1405fcd90
 *   0x140e35d37 __security_check_cookie
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423b0d20 g_1423b0d20 arg
 *   0x1423b0d30 g_1423b0d30 read|write 8
 *   0x1423b0d38 g_1423b0d38 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x142512920 g_142512920 read 16
 *   0x142512a20 g_142512a20 read 16
 *   0x142512a60 g_142512a60 read 16
 *   0x142512be0 g_142512be0 read 16
 * class: class_141e79150 (slot 97, overrides class_141c36140::vf97; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 97 of 0x141e79150 vtable_141e79150 [code]
 *   slot 97 of 0x141e79520 vtable_141e79520 [code]
 * interface:
 *   signature: void class_141e79150__vf97(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e358b0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e358b0_2) == 12, "");

struct s_140e358b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e358b0_1) == 12, "");

struct class_141e79150; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x140_32, f0x150_64, f0x1a8_32, f0x1b0_64, f0x1bc_32 */

struct s_140e358b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e358b0_32) == 12, "");

struct s_140e358b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e358b0_33) == 156, "");

struct s_140e358b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e358b0_34) == 156, "");

struct s_140e358b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1276];
    uint32_t f0x4fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e358b0_35) == 1280, "");

// 0x140e358b0 class_141e79150__vf97 (1208 bytes)
// likely: that there is no result (heuristic)
void class_141e79150__vf97(struct class_141e79150 *this, struct s_140e358b0_1 *a2, struct s_140e358b0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v20, *v29, *v42;
    struct s_140e358b0_32 *v2;
    float v3, v13;
    uint128_t v4, v5, v6, v12, v16, v21, v23, v24, v26, v27, v28, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v43, v44, v45, v46;
    int32_t v7, v8, v9, v15, v47, v48, v52, v55, v56;
    uint64_t v10, v11, v18, v19, v22, v25, v30, v50, v51, v53, v54;
    struct s_140e358b0_34 *v14;
    int64_t v17;
    uint32_t v49;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (void *)a5;
    v2 = (struct s_140e358b0_32 *)a6;
    if ((uint32_t)this->vt->vf98(this, a2, a4, v1, v2, a3->f0x8_32) /* likely */ != 0) {
        return;
    }
    sub_1405e1c10(this, this->f0x150_64, (void *)this + 344, a2, a3, a4, v1, v2);
    if (this->f0x1b0_64 != 0) {
        v3 = this->f0x1bc_f32 / this->f0x1a8_f32;
        v4 = ((uint128_t)as_u32(v3) << 96) | (((uint128_t)as_u32(v3) << 64) | (((uint64_t)as_u32(v3) << 32) | as_u32(v3)));
        v5 = insert128(0x3f800000, as_u32(1.0f - v3), 0, 32);
        v6 = v_shuffle32x4(v5, v5, 0, 0, 4, 4);
        local_c8 = 0;
        local_bc = 0;
        v7 = a2->f0x8_32;
        local_c0 = v7;
        if (v7 >= 1) {
            v8 = (uint32_t)sub_1402d7bd0((uint32_t)v7, 0, 32);
            local_bc = v8;
            if (v8 >= 1) {
                v9 = v8 << 5;
                v10 = (*(uint64_u *)&g_1423b0d30 + 15) & 0xfffffffffffffff0;
                v11 = v10 + v9;
                if (v11 > *(uint64_u *)&g_1423b0d38) {
                    sub_140390380(&g_1423b0d20, (uint32_t)(v9 + 16));
                    v10 = (*(uint64_u *)&g_1423b0d30 + 15) & 0xfffffffffffffff0;
                    *(uint64_u *)&g_1423b0d30 = v10 + v9;
                } else {
                    *(uint64_u *)&g_1423b0d30 = v11;
                }
                local_c8 = v10;
            }
        }
        local_d8 = 0;
        *(uint64_u *)local_d0 = 0;
        v12 = *(uint128_u *)&g_142512a60;
        local_b8 = v12;
        local_a8 = v12;
        v13 = this->f0x140_f32;
        v14 = (struct s_140e358b0_34 *)this->f0x1b0_64;
        this->f0x140_f32 = v13 / *(float_u *)(this->f0x150_64 + 152) * v14->f0x98_f32;
        sub_1405e1c10(this, v14, (void *)this + 440, &local_c8, a3, &local_b8, v1, &local_d8);
        this->f0x140_f32 = v13;
        v15 = a3->f0x8_32 - 1;
        v16 = *(uint128_u *)&g_142512be0;
        if (v15 >= 0) {
            v17 = v15;
            do {
                v18 = (uint64_t)*(uint8_t *)(a3->f0x0_64 + v17) << 5;
                v19 = v18 + a2->f0x0_64;
                v20 = (void *)(v19 + 16);
                v21 = v_fmul32x4(v6, *(uint128_u *)v20);
                *(uint128_u *)v19 = v_fmul32x4(v6, *(uint128_u *)v19);
                *(uint128_u *)v20 = v21;
                v22 = v18 + local_c8;
                v23 = v_fmul32x4(v4, *(uint128_u *)v22);
                v24 = v_fmul32x4(v4, *(uint128_u *)(v22 + 16));
                v25 = v18 + a2->f0x0_64;
                v26 = v_fmul32x4(*(uint128_u *)v25, v23);
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 2, 3, 4, 5), v26);
                v28 = v_fsub32x4(0, v23);
                *(uint128_u *)v25 = v_fadd32x4((v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v27, v27, 1, 2, 7, 4), v27)) & (v23 ^ v28)) ^ v28, *(uint128_u *)v25);
                v29 = (void *)(v25 + 16);
                *(uint128_u *)v29 = v_fadd32x4(v24, *(uint128_u *)v29);
                v30 = v18 + a2->f0x0_64;
                v31 = *(uint128_u *)v30;
                v32 = v_fmul32x4(v31, v31);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 2, 3, 4, 5), v32);
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 1, 2, 7, 4), v33);
                v35 = v_fdiv32x4(*(uint128_u *)&g_142512a20, v_fsqrt32x4(v34));
                *(uint128_u *)v30 = ((v_fmul32x4(v_fadd32x4(v35, v_fmul32x4(v_fsub32x4(v16, v_fmul32x4(v_fmul32x4(v35, v35), v_fmul32x4(v34, v16))), v35)), v31) ^ *(uint128_u *)&g_142512a60) & v_fcmp_ole32x4(*(uint128_u *)&g_142512920, v34)) ^ *(uint128_u *)&g_142512a60;
                v17 = v17 - 1;
            } while (v17 > -1);
        }
        if (*(uint32_u *)v1 != 0) {
            v36 = v_fmul32x4(v6, *(uint128_u *)a4);
            v37 = v_fmul32x4(local_b8, v4);
            v38 = v_fmul32x4(v37, v36);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 2, 3, 4, 5), v38);
            v40 = v_fsub32x4(0, v37);
            v41 = v_fadd32x4((v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v39, v39, 1, 2, 7, 4), v39)) & (v37 ^ v40)) ^ v40, v36);
            *(uint128_u *)a4 = v41;
            v42 = a4 + 16;
            *(uint128_u *)v42 = v_fadd32x4(v_fmul32x4(local_a8, v4), v_fmul32x4(v6, *(uint128_u *)v42));
            v43 = v_fmul32x4(v41, v41);
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 2, 3, 4, 5), v43);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 1, 2, 7, 4), v44);
            v46 = v_fdiv32x4(*(uint128_u *)&g_142512a20, v_fsqrt32x4(v45));
            *(uint128_u *)a4 = ((v_fmul32x4(v_fadd32x4(v46, v_fmul32x4(v_fsub32x4(v16, v_fmul32x4(v_fmul32x4(v46, v46), v_fmul32x4(v45, v16))), v46)), v41) ^ *(uint128_u *)&g_142512a60) & v_fcmp_ole32x4(*(uint128_u *)&g_142512920, v45)) ^ *(uint128_u *)&g_142512a60;
        }
        if ((*(uint32_u *)&g_1423b8e00 != 0 || (*(uint32_u *)(this->f0x88_64 + 1276) & 0x1000) != 0) && (void *)v2 != &local_d8) {
            v47 = *(uint32_u *)local_d0;
            if (v47 >= 1) {
                sub_1405fbf80(v2, v2->f0x8_32 + v47);
                v48 = *(uint32_u *)local_d0;
                if (v48 < 1) {
                    v49 = v48;
                } else {
                    v50 = 0;
                    v51 = 0;
                    v52 = 0;
                    do {
                        v53 = v51 + local_d8;
                        v54 = v2->f0x0_64 + ((int32_t)v2->f0x8_32 + v50) * 12;
                        *(uint64_u *)v54 = *(uint64_u *)v53;
                        *(uint32_u *)(v54 + 8) = *(uint32_u *)(v53 + 8);
                        v55 = v52 + 1;
                        v56 = *(uint32_u *)local_d0;
                        v50 = v50 + 1;
                        v51 = v51 + 12;
                        v52 = v55;
                    } while (v52 < v56);
                    v49 = v56;
                }
                v2->f0x8_32 = v2->f0x8_32 + v49;
            }
        }
    }
    sub_1405fcd90(this, a2, a4, *(uint32_u *)v1, v2, a3->f0x8_32);
    return;
}
