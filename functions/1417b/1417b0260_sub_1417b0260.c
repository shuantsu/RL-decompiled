/* sub_1417b0260 @ 0x1417b0260
 * 1114 bytes, 21 blocks, 227 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417b032e sub_1417bd720
 *   0x1417b0588 sub_1417b98e0
 *   0x1417b0677 __security_check_cookie
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1417b0260(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58, i64 a11@stack+0x60)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 64 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417b0260_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b0260_32) == 24, "");

struct s_1417b0260_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b0260_33) == 12, "");

struct s_1417b0260_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b0260_34) == 12, "");

struct s_1417b0260_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b0260_35) == 12, "");

// 0x1417b0260 sub_1417b0260 (1114 bytes)
// likely: the result (heuristic)
int32_t sub_1417b0260(uint32_t a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    uint64_t v1, v29, v30, v36;
    struct s_1417b0260_32 *v2;
    struct s_1417b0260_33 *v3;
    void *v4, *v5, *v31;
    float v6, v7, v8, v9, v10, v11, v12, v13, v14, v26, v27, v28, v32, v33, v34, v37;
    uint32_t v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v35, v38;
    uint8_t v17;
    struct s_1417b0260_34 *v39;
    struct s_1417b0260_35 *v40;
    uint32_t local_1a8;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint8_t local_148[96];

    v1 = a9;
    v2 = (struct s_1417b0260_32 *)a5;
    v3 = (struct s_1417b0260_33 *)a6;
    v4 = (void *)a11;
    local_158 = a8;
    local_168 = a10;
    v5 = (void *)a12;
    local_190 = (uint64_t)a4;
    local_180 = a3;
    local_188 = (uint64_t)a2;
    local_160 = v1;
    if (v5 != NULL) {
        *(uint32_u *)v4 = *(uint32_u *)v5;
    }
    sub_1417bd720(v2, local_148);
    v6 = v2->f0x4_f32;
    v7 = v2->f0x0_f32;
    v8 = v2->f0x8_f32;
    v9 = v3->f0x4_f32;
    v10 = v3->f0x0_f32;
    v11 = v3->f0x8_f32;
    v12 = as_f32(a7);
    v13 = as_f32(as_u32(v10) & 0x7fffffff) * ((v2->f0xc_f32 - v7) * 0.5f) + as_f32((uint32_t)((uint128_t)as_u32(v9) & 0x7fffffff)) * ((v2->f0x10_f32 - v6) * 0.5f) + as_f32(as_u32(v11) & 0x7fffffff) * ((v2->f0x14_f32 - v8) * 0.5f);
    v14 = v10 * ((v7 + v2->f0xc_f32) * 0.5f) + v9 * ((v6 + v2->f0x10_f32) * 0.5f) + v11 * ((v8 + v2->f0x14_f32) * 0.5f);
    if (a1 == 0) {
        v15 = 0;
    } else {
        v16 = 0;
        v17 = 0;
        v18 = local_1a0;
        v19 = local_19c;
        v20 = local_198;
        v21 = local_1a0;
        v22 = local_19c;
        v23 = local_198;
        v24 = local_1a8;
        do {
            if (v16 != 0) {
                v25 = v16 == *(uint32_u *)v4 ? 0 : v16;
            } else {
                v25 = *(uint32_u *)v4;
            }
            v26 = v3->f0x4_f32;
            v27 = v3->f0x0_f32;
            v28 = v3->f0x8_f32;
            v29 = v25;
            v30 = v29 * 36;
            v31 = a2 + v30;
            v32 = v26 * *(float_u *)(v31 + 4) + v27 * *(float_u *)v31 + v28 * *(float_u *)(v31 + 8);
            v33 = v26 * *(float_u *)(v31 + 16) + v27 * *(float_u *)(v31 + 12) + v28 * *(float_u *)(v31 + 20);
            v34 = v26 * *(float_u *)(v31 + 28) + v27 * *(float_u *)(v31 + 24) + v28 * *(float_u *)(v31 + 32);
            if (f32_min_x86(f32_min_x86(v33, v32), v34) > v14 + v13 + v12 || (!(v32 >= v14) && !(v33 >= v14) && !(v34 >= v14))) goto continue_b14;
            v35 = *(uint32_u *)(a4 + (v29 << 2));
            local_1a8 = as_u32(v12);
            v36 = sub_1417b98e0(v31, a3 + v30, v35, v2, local_148, v3, &local_1a0, &local_178, &local_1a8);
            a4 = (void *)local_190;
            a2 = (void *)local_188;
            a3 = local_180;
            if ((uint8_t)v36 == 0) goto continue_b14;
            v37 = as_f32(local_1a8);
            if (!(v37 >= v12)) {
                v12 = v37;
                v17 = 1;
                v18 = local_178;
                v19 = local_174;
                v20 = local_170;
                v21 = local_1a0;
                v22 = local_19c;
                v23 = local_198;
                v24 = v29;
            }
        continue_b14:
            v38 = v16 + 1;
            v16 = v38;
        } while (v16 < a1);
        if (v17 != 0) {
            *(float_u *)local_168 = v12;
            v39 = (struct s_1417b0260_34 *)local_160;
            v39->f0x0_32 = v18;
            v39->f0x4_32 = v19;
            v39->f0x8_32 = v20;
            v40 = (struct s_1417b0260_35 *)local_158;
            v40->f0x0_32 = v21;
            v40->f0x4_32 = v22;
            v40->f0x8_32 = v23;
            *(uint32_u *)v4 = v24;
        }
        v15 = v17;
    }
    return v15;
}
