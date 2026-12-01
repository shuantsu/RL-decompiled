/* sub_14080a460 @ 0x14080a460
 * 770 bytes, 29 blocks, 194 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14080a591 sub_1402d7bd0
 *   0x14080a5b2 sub_140324c10
 *   0x14080a60c sub_140808fc0
 *   0x14080a704 sub_14080aca0
 *   0x14080a72a sub_14080a460
 *   0x14080a743 __security_check_cookie
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422c1ca0 g_1422c1ca0 read 4
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_14080a460(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14080a460_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080a460_2) == 16, "");

struct s_14080a460_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080a460_1) == 24, "");

struct s_14080a460_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080a460_0) == 24, "");

struct s_14080a460_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080a460_32) == 16, "");

struct s_14080a460_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080a460_33) == 164, "");

struct s_14080a460_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080a460_34) == 188, "");

// 0x14080a460 sub_14080a460 (770 bytes)
// likely: that there is no result (heuristic)
void sub_14080a460(struct s_14080a460_0 *a1, struct s_14080a460_1 *a2, struct s_14080a460_2 *a3, void *a4, uint64_t a5)
{
    struct s_14080a460_32 *v1;
    uint64_t v2, v5, v6, v17, v18;
    int32_t v3, v14, v15, v16, v19, v20, v22;
    uint32_t v4;
    struct s_14080a460_34 *v7;
    float v8, v9, v10, v11, v12, v13, v23, v24, v25, v26, v27;
    int64_t v21;
    uint8_t local_e8[48];
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint8_t local_a0[32];

    v1 = (struct s_14080a460_32 *)a5;
    *(ptr_u *)local_b8 = a4;
    local_a8 = (uint64_t)v1;
    if ((int32_t)a1->f0x8_32 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(uint32_u *)&g_1422c1ca0;
            v5 = *(uint64_u *)(v2 + a1->f0x0_64) + 160;
            if (*(uint32_u *)v5 == v4) goto continue_b14;
            *(uint32_u *)v5 = v4;
            v6 = v2 + a1->f0x0_64;
            v7 = *(ptr_u *)v6;
            v8 = v7->f0xb8_f32;
            v9 = v7->f0xa4_f32;
            v10 = v7->f0xb0_f32;
            v11 = v7->f0xac_f32;
            v12 = v7->f0xa8_f32;
            v13 = v7->f0xb4_f32;
            if (a2->f0x0_f32 > v9 + v10) goto continue_b14;
            if (v9 - v10 > a2->f0xc_f32) goto continue_b14;
            if (a2->f0x4_f32 > v12 + v13 || v12 - v13 > a2->f0x10_f32) goto continue_b14;
            if (a2->f0x8_f32 > v11 + v8 || v11 - v8 > a2->f0x14_f32) goto continue_b14;
            v14 = a3->f0x8_32;
            v15 = a3->f0xc_32;
            v16 = v14 + 1;
            a3->f0x8_32 = v16;
            if (v16 > v15) {
                v17 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v15, 8);
                a3->f0xc_32 = v17;
                v18 = a3->f0x0_64;
                if (v18 != 0 || (int32_t)v17 >= 1) {
                    a3->f0x0_64 = sub_140324c10(v18, (uint32_t)(v17 << 3), 8) /* likely */;
                }
            }
            *(uint64_u *)(a3->f0x0_64 + ((int64_t)v14 << 3)) = *(uint64_u *)v6;
        continue_b14:
            v19 = v3 + 1;
            v2 = v2 + 8;
            v3 = v19;
        } while (v3 < (int32_t)a1->f0x8_32);
        v1 = (struct s_14080a460_32 *)local_a8;
        a4 = *(ptr_u *)local_b8;
    }
    if (a1->f0x10_64 == 0) {
        return;
    }
    v20 = (uint32_t)sub_140808fc0(__noarg, v1, a2, local_a0);
    if (v20 < 1) {
        return;
    }
    v21 = 0;
    do {
        v22 = *(uint32_u *)(local_e8 + (v21 << 2) + 72);
        v23 = a2->f0x0_f32;
        v24 = v1->f0xc_f32 * 0.5f;
        local_ac = as_u32(v24);
        v25 = as_f32((uint32_t)v_sitof32x4((uint128_t)(((uint32_t)(v22 >> 1) & 2) - 1))) * v24 + v1->f0x0_f32;
        v26 = as_f32((uint32_t)v_sitof32x4((uint128_t)(((uint32_t)v22 & 2) - 1))) * v24 + v1->f0x4_f32;
        *(float_u *)local_b8 = v25;
        v27 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(((uint64_t)((uint32_t)v22 & 1) << 1) - 1))) * v24 + v1->f0x8_f32;
        local_b0 = as_u32(v27);
        *(float_u *)&local_b8[4] = v26;
        if (!(v23 > v25 - v24) && !(v25 + v24 > a2->f0xc_f32)) {
            if (!(a2->f0x4_f32 > v26 - v24)) {
                if (!(v26 + v24 > a2->f0x10_f32)) {
                    if (!(a2->f0x8_f32 > v27 - v24) && !(v27 + v24 > a2->f0x14_f32)) {
                        sub_14080aca0(a1->f0x10_64 + (int64_t)v22 * 24, a3);
                        goto continue_b27;
                    }
                }
            }
        }
        sub_14080a460(a1->f0x10_64 + (int64_t)v22 * 24, a2, a3, a4, local_b8) /* likely */;
    continue_b27:
        v21 = v21 + 1;
    } while (v21 < v20);
    return;
}
