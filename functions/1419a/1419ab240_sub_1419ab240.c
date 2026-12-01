/* sub_1419ab240 @ 0x1419ab240
 * 1004 bytes, 16 blocks, 210 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419ab49d sub_14198ef90
 *   0x1419ab4d0 sub_141788740
 *   0x1419ab51a sub_1418006b0
 *   0x1419ab57e sub_1419ad0c0
 *   0x1419ab60c __security_check_cookie
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1419ab240(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419ab240_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ab240_2) == 32, "");

struct s_1419ab240_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1419ab240_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ab240_3) == 48, "");

struct s_1419ab240_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[20];
    uint64_t f0x88_64; /* struct s_1419ab240_34 * */
    uint8_t _pad_0x90[284];
    uint8_t f0x1ac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ab240_1) == 429, "");

struct s_1419ab240_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ab240_32) == 28, "");

struct s_1419ab240_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_1418006b0_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ab240_33) == 80, "");

struct s_1418006b0_3; /* likely: accessed elsewhere (types.h) */

struct s_1419ab240_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ab240_34) == 16, "");

// 0x1419ab240 sub_1419ab240 (1004 bytes)
// likely: that there is no result (heuristic)
void sub_1419ab240(void *a1, struct s_1419ab240_1 *a2, struct s_1419ab240_2 *a3, struct s_1419ab240_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    float v1, v4, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    struct s_1419ab240_32 *v2;
    struct s_1419ab240_33 *v3;
    uint32_t v5, v6, v21, v30, v31;
    uint64_t v7, v8, v22, v29;
    void *v9, *v24;
    uint128_t v23, v25;
    struct s_1418006b0_3 *v26;
    struct s_1419ab240_34 *v27;
    bool v28;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[8];
    uint32_t local_1c0;
    uint32_t local_1b0;
    uint128_t local_1a8;
    uint128_t local_198;
    uint32_t local_188;
    uint8_t local_178[64];
    uint64_t local_138;
    uint32_t local_130;
    uint64_t local_12c;
    uint32_t local_124;
    uint128_t local_120;
    uint128_t local_110;
    uint32_t local_100;

    v1 = as_f32(a6);
    v2 = (struct s_1419ab240_32 *)a5;
    v3 = (struct s_1419ab240_33 *)a4->f0x28_64;
    local_1d8 = (uint64_t)a2;
    local_1d0 = (uint64_t)v2;
    v4 = v1 * 0.5f + as_f32(a7);
    local_1c0 = as_u32(v4);
    *(float_u *)&local_1c8[4] = v4;
    *(float_u *)local_1c8 = v4;
    if (a3->f0x10_32 == 0) {
        return;
    }
    v5 = a9;
    v6 = a8;
    v7 = 0;
    do {
        v8 = a3->f0x18_64 + v7 * 10;
        v9 = (void *)(v8 + 6);
        if (*(uint16_u *)v9 == 0xffff) goto continue_b13;
        v10 = v2->f0x10_f32;
        v11 = v2->f0xc_f32;
        v12 = v2->f0x14_f32;
        v13 = (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)v8)) + 0.5f) * v1;
        v14 = (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v8 + 2))) + 0.5f) * v1;
        v15 = (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v8 + 4))) + 0.5f) * v1;
        v16 = v11 * v13 + v10 * v14 + v12 * v15;
        v17 = v2->f0x18_f32;
        v18 = (v17 + v17) * v17 - 1.0f;
        v19 = (v10 * v15 - v12 * v14) * v17 * 2.0f + v13 * v18 + v11 * v16 * 2.0f + v2->f0x0_f32;
        v20 = (v12 * v13 - v11 * v15) * v17 * 2.0f + v14 * v18 + v10 * v16 * 2.0f + v2->f0x4_f32;
        local_1b0 = as_u32((v11 * v14 - v10 * v13) * v17 * 2.0f + v15 * v18 + v12 * v16 * 2.0f + v2->f0x8_f32);
        sub_14198ef90(local_178, v2);
        v21 = local_1b0;
        local_138 = ((uint64_t)as_u32(v20) << 32) | as_u32(v19);
        v22 = *(uint64_u *)local_1c8;
        local_130 = v21;
        local_124 = local_1c0;
        local_12c = v22;
        sub_141788740(local_178, &local_1a8);
        v23 = local_1a8;
        v24 = (void *)local_1d8;
        v25 = local_198;
        local_100 = local_188;
        a2->f0x1ac_8 = 0;
        v26 = (struct s_1418006b0_3 *)v3->f0x48_64;
        a2->f0x70_32 = a2->f0x70_32 & 0xffffffec;
        local_120 = v23;
        local_110 = v25;
        sub_1418006b0((void *)a2 + 104, v24 + 24, &local_138, v26, 0, 0);
        v27 = (struct s_1419ab240_34 *)a2->f0x88_64;
        v28 = v27 == NULL;
        if (!v28) {
            if (v27->f0x4_32 != 0) {
                if (v28) {
                    v29 = 0;
                } else {
                    v29 = v27->f0x8_64;
                }
                if (v28) {
                    v30 = 0;
                } else {
                    v30 = v27->f0x4_32;
                }
                sub_1419ad0c0(a1, a3->f0x8_64 + ((uint64_t)*(uint16_u *)(v8 + 8) << 1), *(uint16_u *)v9, v3, v29, v30, v6, v5) /* likely */;
            }
        }
        v2 = (struct s_1419ab240_32 *)local_1d0;
        a2 = (struct s_1419ab240_1 *)local_1d8;
    continue_b13:
        v31 = (uint32_t)v7 + 1;
        v7 = v31;
    } while (v31 < a3->f0x10_32);
    return;
}
