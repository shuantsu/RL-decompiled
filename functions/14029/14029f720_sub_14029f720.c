/* sub_14029f720 @ 0x14029f720
 * 1103 bytes, 12 blocks, 211 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14029f736 __chkstk
 *   0x14029f785 sub_14029e910
 *   0x14029f7ff sub_14029d2c0
 *   0x14029f841 sub_14029e470
 *   0x14029f887 sub_14029ca00
 *   0x14029f902 (indirect)
 *   0x14029fb4c __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14029f720(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i8 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14029f720_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029f720_1) == 60, "");

struct s_14029e910_3; /* likely: accessed elsewhere (types.h) */

struct s_14029f720_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029f720_32) == 68, "");

struct s_14029f720_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029f720_33) == 12, "");

// 0x14029f720 sub_14029f720 (1103 bytes)
// likely: the result (heuristic)
int8_t sub_14029f720(uint64_t a1, struct s_14029f720_1 *a2, uint64_t a3, struct s_14029e910_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    struct s_14029f720_32 *v1;
    struct s_14029f720_33 *v2;
    uint32_t v3, v4, v5, v6, v8, v9, v10, v16, v21;
    uint64_t v7, v14, v15, v19;
    float v11, v12, v13, v17, v18, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;
    uint32_t local_3bb8;
    uint32_t local_3bb4;
    uint32_t local_3bb0;
    uint32_t local_3bac;
    uint64_t local_3ba8;
    uint64_t local_3b28;
    uint8_t local_3b18[32];
    uint8_t local_3af8[112];
    uint128_t local_3a88;
    uint32_t local_3a78;
    uint64_t local_3958;
    uint32_t local_3948;
    uint8_t local_3938[56];
    uint32_t local_3900;
    uint32_t local_38f8;
    uint32_t local_38f4;
    uint32_t local_38f0;
    uint32_t local_38e8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint64_t local_c0;
    uint32_t local_b8;

    __chkstk();
    v1 = (struct s_14029f720_32 *)a6;
    sub_14029e910(a1, a2, a3, a4, v1, &local_3ba8, a7);
    v2 = (struct s_14029f720_33 *)a5;
    local_3948 = 2;
    local_3a88 = 0;
    v3 = v2->f0x0_32;
    local_3958 = 0;
    local_3bb8 = v3 ^ 0x80000000;
    v4 = v2->f0x4_32;
    local_3a78 = 0;
    local_3bb4 = v4 ^ 0x80000000;
    v5 = v2->f0x8_32;
    local_3bac = 0;
    local_3bb0 = v5 ^ 0x80000000;
    v6 = (uint32_t)sub_14029d2c0(local_3b18, &local_3ba8, &local_3bb8);
    v7 = v6 - 1;
    if (v6 == 1) {
        local_d0 = 0;
        local_c8 = 0;
        local_c0 = 0;
        local_b8 = 0;
        sub_14029e470(local_3938);
        v8 = v2->f0x0_32;
        v9 = v2->f0x4_32;
        local_3bac = 0;
        local_3bb8 = v8 ^ 0x80000000;
        v10 = v2->f0x8_32;
        local_3bb4 = v9 ^ 0x80000000;
        local_3bb0 = v10 ^ 0x80000000;
        sub_14029ca00(local_3938, local_3b18, &local_3bb8, /*out rax*/ &v7);
        if ((uint32_t)v7 != 9) {
            if (local_3900 == 0) {
                v11 = 0.0f;
                v12 = 0.0f;
                v13 = 0.0f;
            } else {
                v14 = local_3b28;
                v15 = local_3ba8;
                v16 = 0;
                v12 = 0.0f;
                v17 = 0.0f;
                v18 = 0.0f;
                do {
                    v19 = v16;
                    ((fn_t)v14)(v15, &local_3bb8, *(uint64_u *)(local_3af8 + (v19 << 3) + 456), /*out rax*/ &v7) /* likely */;
                    v20 = *(float_u *)(local_3af8 + (v19 << 2) + 488);
                    v21 = v16 + 1;
                    v12 = v12 + as_f32(local_3bb8) * v20;
                    v11 = v17 + as_f32(local_3bb4) * v20;
                    v13 = v18 + as_f32(local_3bb0) * v20;
                    v16 = v21;
                    v17 = v11;
                    v18 = v13;
                } while (v16 < local_3900);
            }
            v1->f0x0_32 = 1;
            v22 = v12 * a2->f0x10_f32 + v11 * a2->f0x14_f32 + v13 * a2->f0x18_f32 + a2->f0x34_f32;
            v23 = v11 * a2->f0x24_f32 + v12 * a2->f0x20_f32 + v13 * a2->f0x28_f32 + a2->f0x38_f32;
            v1->f0x10_f32 = v11 * a2->f0x4_f32 + v12 * a2->f0x0_f32 + v13 * a2->f0x8_f32 + a2->f0x30_f32;
            v1->f0x14_f32 = v22;
            v1->f0x18_f32 = v23;
            v1->f0x1c_32 = 0;
            v24 = as_f32(local_38e8);
            v25 = as_f32(local_38f8);
            v26 = as_f32(local_38f4);
            v27 = as_f32(local_38f0);
            v28 = v12 - v25 * v24;
            v29 = v11 - v26 * v24;
            v30 = v13 - v27 * v24;
            v31 = v28 * a2->f0x10_f32 + v29 * a2->f0x14_f32 + v30 * a2->f0x18_f32 + a2->f0x34_f32;
            v32 = v29 * a2->f0x24_f32 + v28 * a2->f0x20_f32 + v30 * a2->f0x28_f32 + a2->f0x38_f32;
            v1->f0x20_f32 = v29 * a2->f0x4_f32 + v28 * a2->f0x0_f32 + v30 * a2->f0x8_f32 + a2->f0x30_f32;
            v1->f0x24_f32 = v31;
            v1->f0x28_f32 = v32;
            v1->f0x2c_32 = 0;
            v1->f0x30_32 = as_u32(v25) ^ 0x80000000;
            v1->f0x34_32 = as_u32(v26) ^ 0x80000000;
            v1->f0x38_32 = as_u32(v27) ^ 0x80000000;
            v1->f0x3c_32 = 0;
            v1->f0x40_32 = as_u32(v24) ^ 0x80000000;
            return 1;
        }
        v1->f0x0_32 = 3;
    } else if (v6 == 2) {
        v1->f0x0_32 = 2;
    }
    return 0;
}
