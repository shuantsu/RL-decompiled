/* sub_14029bf30 @ 0x14029bf30
 * 1092 bytes, 14 blocks, 217 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14029bf7f sub_14029e910
 *   0x14029bfb9 sub_14029d2c0
 *   0x14029c068 (indirect)
 *   0x14029c0e7 sub_14029fb70
 *   0x14029c2f2 sqrtf (import)
 *   0x14029c359 __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14029bf30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14029bf30_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14029bf30_1) == 60, "");

struct s_14029e910_3; /* likely: accessed elsewhere (types.h) */

struct s_14029bf30_32 { /* likely: the fields this function accesses */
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
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint32_t f0x3c_32;
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029bf30_32) == 68, "");

struct s_14029bf30_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029bf30_33) == 12, "");

// 0x14029bf30 sub_14029bf30 (1092 bytes)
// likely: the result (heuristic)
int8_t sub_14029bf30(uint64_t a1, struct s_14029bf30_1 *a2, uint64_t a3, struct s_14029e910_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_14029bf30_32 *v1;
    void *v2, *v5;
    uint64_t v3, v18, v19;
    uint8_t v4;
    float v6, v7, v8, v10, v11, v13, v14, v15, v16, v17, v20, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v35, v36, v37, v38;
    uint128_t v9, v34;
    uint32_t v12, v22, v23, v24;
    struct s_14029bf30_33 *v21;
    uint32_t local_358;
    uint32_t local_354;
    uint32_t local_350;
    uint32_t local_34c;
    uint32_t local_348;
    uint32_t local_344;
    uint32_t local_340;
    uint32_t local_338;
    uint32_t local_334;
    uint32_t local_330;
    uint8_t local_328[144];
    uint128_t local_298;
    uint32_t local_288;
    uint64_t local_168;
    uint64_t local_160;
    uint32_t local_158;
    uint64_t local_148;
    uint64_t local_c8;

    v1 = (struct s_14029bf30_32 *)a6;
    sub_14029e910(a1, a2, a3, a4, v1, &local_148, 0);
    v2 = (void *)a5;
    local_158 = 2;
    local_298 = 0;
    local_168 = 0;
    local_288 = 0;
    v3 = sub_14029d2c0(local_328, &local_148, v2);
    if ((uint32_t)v3 != 0) {
        v1->f0x0_32 = (uint32_t)((uint32_t)v3 != 1) + 1;
        v4 = 0;
    } else {
        v5 = (void *)local_160;
        if (*(uint32_u *)(v5 + 48) == 0) {
            v6 = 0.0f;
            v7 = 0.0f;
            v8 = 0.0f;
            v9 = 0;
            v10 = 0.0f;
            v11 = 0.0f;
        } else {
            v12 = 0;
            v13 = 0.0f;
            v14 = 0.0f;
            v15 = 0.0f;
            v9 = 0;
            v16 = 0.0f;
            v17 = 0.0f;
            do {
                v18 = v12;
                v19 = v18 << 3;
                v20 = *(float_u *)(v5 + (v18 << 2) + 32);
                ((fn_t)local_c8)(local_148, &local_348, *(uint64_u *)(v5 + v19)) /* likely */;
                v21 = *(ptr_u *)(local_160 + v19);
                v8 = v13 + as_f32(local_348) * v20;
                v22 = v21->f0x8_32;
                v7 = v14 + as_f32(local_344) * v20;
                v6 = v15 + as_f32(local_340) * v20;
                v23 = v21->f0x0_32;
                local_354 = v21->f0x4_32 ^ 0x80000000;
                local_358 = v23 ^ 0x80000000;
                local_350 = v22 ^ 0x80000000;
                local_34c = 0;
                sub_14029fb70(&local_148, &local_338, &local_358);
                v24 = v12 + 1;
                v5 = (void *)local_160;
                v9 = insert128(v9, as_u32(as_f32((uint32_t)v9) + as_f32(local_338) * v20), 0, 32);
                v10 = v16 + as_f32(local_334) * v20;
                v11 = v17 + as_f32(local_330) * v20;
                v12 = v24;
                v13 = v8;
                v14 = v7;
                v15 = v6;
                v16 = v10;
                v17 = v11;
            } while (v12 < *(uint32_u *)(v5 + 48));
        }
        v25 = v7 - v10;
        v26 = v8 * a2->f0x10_f32 + v7 * a2->f0x14_f32 + v6 * a2->f0x18_f32 + a2->f0x34_f32;
        v27 = v6 - v11;
        v28 = v8 * a2->f0x20_f32 + v7 * a2->f0x24_f32 + v6 * a2->f0x28_f32 + a2->f0x38_f32;
        v1->f0x10_f32 = v8 * a2->f0x0_f32 + v7 * a2->f0x4_f32 + v6 * a2->f0x8_f32 + a2->f0x30_f32;
        v1->f0x14_f32 = v26;
        v1->f0x18_f32 = v28;
        v1->f0x1c_32 = 0;
        v29 = as_f32((uint32_t)v9) * a2->f0x10_f32 + v10 * a2->f0x14_f32 + v11 * a2->f0x18_f32 + a2->f0x34_f32;
        v30 = as_f32((uint32_t)v9) * a2->f0x20_f32 + v10 * a2->f0x24_f32 + v11 * a2->f0x28_f32 + a2->f0x38_f32;
        v31 = as_f32((uint32_t)v9) * a2->f0x0_f32 + v10 * a2->f0x4_f32 + v11 * a2->f0x8_f32 + a2->f0x30_f32;
        v1->f0x20_f32 = v31;
        v1->f0x24_f32 = v29;
        v1->f0x28_f32 = v30;
        v1->f0x2c_32 = 0;
        v1->f0x30_f32 = v8 - as_f32((uint32_t)v9);
        v1->f0x34_f32 = v25;
        v1->f0x38_f32 = v27;
        v1->f0x3c_32 = 0;
        v32 = v1->f0x30_f32;
        v33 = v32 * v32 + v25 * v25 + v27 * v27;
        if (0.0f > v33) {
            v34 = sqrtf(v33, v33, insert128(v9, as_u32(v31), 0, 32), insert128(v9, as_u32(v30), 0, 32), /*out rax*/ &v5) /* likely */;
            v35 = as_f32((uint32_t)v34);
        } else {
            v35 = f32_sqrt(v33);
        }
        v1->f0x40_f32 = v35;
        if (!(v35 > 0.0001f)) {
            v35 = 1.0f;
        }
        v36 = 1.0f / v35;
        v37 = v36 * v1->f0x34_f32;
        v38 = v36 * v1->f0x38_f32;
        v1->f0x30_f32 = v32 * v36;
        v1->f0x34_f32 = v37;
        v1->f0x38_f32 = v38;
        v4 = 1;
    }
    return v4;
}
