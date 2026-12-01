/* sub_140f6e390 @ 0x140f6e390
 * 632 bytes, 14 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f6e3cb sub_14038f5c0
 *   0x140f6e42c (indirect)
 *   0x140f6e496 sub_14036f8c0
 *   0x140f6e4c8 (indirect)
 *   0x140f6e4d5 (indirect)
 *   0x140f6e530 sub_1403a9c70
 *   0x140f6e543 (indirect)
 *   0x140f6e558 sub_140da5180
 *   0x140f6e570 sub_140da5180
 *   0x140f6e58f sub_140da5180
 *   0x140f6e5ae sub_140da5180
 *   0x140f6e5c6 sub_140da5180
 * tail calls:
 *   sub_140da5180
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141eb2d90 g_141eb2d90 stored
 *   0x1425164f8 g_1425164f8 read 8
 *   0x1425169e8 g_1425169e8 read 8
 *   0x142516be8 g_142516be8 read 8
 *   0x142516c80 g_142516c80 read 8
 *   0x142516cb8 g_142516cb8 read 8
 *   0x142516db8 g_142516db8 read 8
 *   0x142517190 g_142517190 read 8
 * interface:
 *   signature: void sub_140f6e390(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f6e390_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f6e390_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint64_t f0x78_64; /* struct s_140da5180_0 * */
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* struct s_140f6e390_32 * */
    uint64_t f0x90_64; /* struct class_3047 * */
    uint8_t _pad_0x98[24];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    uint8_t _pad_0xb4[4];
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    union { uint32_t f0xbc_32; float f0xbc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6e390_0) == 192, "");

struct class_141eb2d90; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_32, f0x40_64, f0x48_64, f0x4c_32 */

struct s_140f6e390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[16];
    union { uint32_t f0x80_32; float f0x80_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6e390_32) == 132, "");

struct s_140da5180_0; /* likely: accessed elsewhere (types.h) */

// 0x140f6e390 sub_140f6e390 (632 bytes)
// likely: that there is no result (heuristic)
void sub_140f6e390(struct s_140f6e390_0 *a1, uint128_t a2)
{
    struct class_141eb2d90 *v1, *v3, *v5, *v11, *v12, *v13, *v14;
    uint64_t v2, v17, v18;
    float v4, v7, v9, v10, v15, v16;
    struct s_140f6e390_32 *v6;
    uint128_t v8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (a1->f0x90_64 == 0) {
        v1 = (struct class_141eb2d90 *)sub_14038f5c0(80) /* likely */;
        shadow_0 = (uint64_t)v1;
        if (v1 != NULL) {
            v1->f0x8_64 = 0;
            v1->f0x10_64 = 0;
            v1->f0x18_64 = 0;
            *(uint128_u *)((void *)v1 + 32) = 0;
            *(uint128_u *)&v1->f0x30_32 = 0;
            v1->vt = (void *)&g_141eb2d90;
            v1->f0x40_64 = 0;
            v1->f0x48_64 = 0;
        }
        v2 = a1->f0x88_64;
        a1->f0x90_64 = (uint64_t)v1;
        v1->f0x10_64 = v2;
        v3 = (struct class_141eb2d90 *)a1->f0x90_64;
        v3->vt->vf1(v3) /* likely */;
    }
    *(uint32_u *)(a1->f0x90_64 + 48) = a1->f0x80_32;
    v4 = a1->f0x80_f32;
    if (!(v4 > 0.0f)) {
        v4 = v4 * a1->f0xbc_f32;
    }
    v5 = (struct class_141eb2d90 *)a1->f0x90_64;
    v6 = (struct s_140f6e390_32 *)a1->f0x88_64;
    shadow_1 = 0x41200000;
    v7 = v6->f0x6c_f32;
    v8 = sub_14036f8c0((void *)a1 + 152, v_sitof32x4((uint128_t)v5->f0x4c_32), &shadow_1, 0);
    v9 = as_f32((uint32_t)v8) * as_f32((uint32_t)a2) * v4 + v5->f0x34_f32;
    if (0.0f > v9) {
        v10 = 0.0f;
    } else {
        v10 = f32_min_x86(v9, v7);
    }
    *(float_u *)(a1->f0x90_64 + 52) = v10;
    v11 = (struct class_141eb2d90 *)a1->f0x90_64;
    v11->vt->vf6(v11, a2) /* likely */;
    v12 = (struct class_141eb2d90 *)a1->f0x90_64;
    v12->vt->vf7(v12, a2) /* likely */;
    v13 = (struct class_141eb2d90 *)a1->f0x90_64;
    a1->f0xb0_f32 = v13->f0x34_f32 * a1->f0xb8_f32;
    *(uint128_u *)((void *)v13 + 32) = *(uint128_u *)&v13->f0x30_32;
    v14 = (struct class_141eb2d90 *)a1->f0x90_64;
    v15 = v14->f0x40_f32;
    v16 = *(float_u *)(a1->f0x88_64 + 128);
    if (!f32_unordered(v15, v16) && !f32_lessgreater(v15, v16)) {
        v17 = *(uint64_u *)&g_142517190;
        shadow_1 = v14->f0x4c_32;
        v18 = *(uint64_u *)(a1->f0x0_64 + 536);
        ((fn_t)v18)(a1, sub_1403a9c70(a1, v17, 0), &shadow_1, 0) /* likely */;
    }
    sub_140da5180(a1->f0x78_64, *(uint64_u *)&g_1425164f8, a1->f0xb0_32);
    sub_140da5180(a1->f0x78_64, *(uint64_u *)&g_142516be8, *(uint32_u *)(a1->f0x90_64 + 56));
    sub_140da5180(a1->f0x78_64, *(uint64_u *)&g_142516db8, (uint128_t)*(uint32_u *)(a1->f0x90_64 + 48) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    sub_140da5180(a1->f0x78_64, *(uint64_u *)&g_142516c80, (uint128_t)*(uint32_u *)(a1->f0x90_64 + 48) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    sub_140da5180(a1->f0x78_64, *(uint64_u *)&g_142516cb8, *(uint32_u *)(a1->f0x90_64 + 52));
    sub_140da5180(a1->f0x78_64, *(uint64_u *)&g_1425169e8, *(uint32_u *)(a1->f0x90_64 + 60)); return;
}
