/* sub_140f6e110 @ 0x140f6e110
 * 633 bytes, 16 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f6e13b (indirect)
 *   0x140f6e148 sub_14038f5c0
 *   0x140f6e19f (indirect)
 *   0x140f6e1ae sub_1417096b8
 *   0x140f6e215 (indirect)
 *   0x140f6e240 (indirect)
 *   0x140f6e272 sub_140da5180
 *   0x140f6e2bf sqrt (import)
 *   0x140f6e2d9 sub_140da5180
 *   0x140f6e2fb sub_140da5180
 *   0x140f6e324 sub_140da5180
 *   0x140f6e34d sub_140da5180
 *   0x140f6e36f sub_140da5180
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141eb2d40 g_141eb2d40 stored
 *   0x1425164f8 g_1425164f8 read 8
 *   0x1425169e8 g_1425169e8 read 8
 *   0x142516be8 g_142516be8 read 8
 *   0x142516c80 g_142516c80 read 8
 *   0x142516cf8 g_142516cf8 read 8
 *   0x142516db8 g_142516db8 read 8
 * interface:
 *   signature: void sub_140f6e110(i64 a0@rcx, v128 a1@xmm1 (likely))  [parameters likely, at least these (an indirect call or a call without a summary may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb2e38; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0x108_64, f0x110_32, f0x118_32, f0x11c_32, f0x120_64 */

struct class_141eb2d40; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x40_32 */

struct s_140f6e110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[268];
    union { uint32_t f0x1a8_32; float f0x1a8_f32; };
    union { uint32_t f0x1ac_32; float f0x1ac_f32; };
    union { uint32_t f0x1b0_32; float f0x1b0_f32; };
    uint8_t _pad_0x1b4[1332];
    uint64_t f0x6e8_64; /* struct s_140da5180_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6e110_32) == 1776, "");

struct s_140da5180_0; /* likely: accessed elsewhere (types.h) */

// 0x140f6e110 sub_140f6e110 (633 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_140f6e110(struct class_141eb2e38 *a1, uint128_t a2)
{
    struct class_141eb2d40 *v1, *v2, *v3, *v4, *v5, *v6;
    struct s_140f6e110_32 *v7, *v8, *v16;
    float v9, v10, v11, v12, v13;
    uint128_t v14, v15;

    v1 = (struct class_141eb2d40 *)a1->f0x120_64;
    if (v1 == NULL) {
        v2 = (struct class_141eb2d40 *)sub_14038f5c0(72) /* likely */;
        if (v2 != NULL) {
            v2->f0x8_64 = 0;
            v2->f0x10_64 = 0;
            v2->f0x18_64 = 0;
            *(uint128_u *)((void *)v2 + 32) = 0;
            *(uint128_u *)((void *)v2 + 48) = 0;
            v2->f0x40_32 = v2->f0x40_32 & 0xfffffffe;
            v2->vt = (void *)&g_141eb2d40;
        }
    } else {
        v2 = (struct class_141eb2d40 *)v1->vt->vf3(v1) /* likely */;
    }
    v3 = (struct class_141eb2d40 *)a1->f0x120_64;
    if (v2 != v3) {
        if (v3 != NULL) {
            v3->vt->vf2(v3) /* likely */;
            sub_14038f780();
            a1->f0x120_64 = 0;
        }
        if (v2 != NULL) {
            a1->f0x120_64 = (uint64_t)v2;
            v2->f0x8_64 = (uint64_t)a1;
            *(uint64_u *)(a1->f0x120_64 + 16) = a1->f0x108_64;
            *(uint64_u *)(a1->f0x120_64 + 24) = a1->f0xe0_64;
            *(uint128_u *)(a1->f0x120_64 + 32) = *(uint128_u *)&a1->f0x110_32;
            v4 = (struct class_141eb2d40 *)a1->f0x120_64;
            *(uint128_u *)((void *)v4 + 48) = *(uint128_u *)((void *)v4 + 32);
            v2->vt->vf1_DumpTempAllocsToFile(v2) /* likely */;
        }
    }
    v5 = (struct class_141eb2d40 *)a1->f0x120_64;
    if (v5 == NULL) {
        return;
    }
    *(uint128_u *)((void *)v5 + 32) = *(uint128_u *)&a1->f0x110_32;
    v6 = (struct class_141eb2d40 *)a1->f0x120_64;
    v6->vt->vf8(v6, a2) /* likely */;
    v7 = (struct s_140f6e110_32 *)a1->f0xe0_64;
    *(uint128_u *)&a1->f0x110_32 = *(uint128_u *)(a1->f0x120_64 + 48);
    sub_140da5180(v7->f0x6e8_64, *(uint64_u *)&g_142516be8, a1->f0x118_32);
    v8 = (struct s_140f6e110_32 *)a1->f0xe0_64;
    v9 = v8->f0x1a8_f32;
    v10 = v8->f0x1ac_f32;
    v11 = v8->f0x1b0_f32;
    v12 = v11 * v11;
    v13 = v10 * v10 + v9 * v9 + v12;
    v14 = v_fconvert32to64x2((uint64_t)as_u32(v13));
    if (0.0 > as_f64((uint64_t)v14)) {
        v15 = sqrt(v14, v13, v12) /* likely */;
    } else {
        v15 = v_fsqrt64x2(v14);
    }
    sub_140da5180(v8->f0x6e8_64, *(uint64_u *)&g_1425164f8, (float)as_f64((uint64_t)v15));
    v16 = (struct s_140f6e110_32 *)a1->f0xe0_64;
    sub_140da5180(v16->f0x6e8_64, *(uint64_u *)&g_142516cf8, v16->f0x98_32);
    sub_140da5180(*(uint64_u *)(a1->f0xe0_64 + 1768), *(uint64_u *)&g_142516db8, (uint128_t)a1->f0x110_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    sub_140da5180(*(uint64_u *)(a1->f0xe0_64 + 1768), *(uint64_u *)&g_142516c80, (uint128_t)a1->f0x110_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    sub_140da5180(*(uint64_u *)(a1->f0xe0_64 + 1768), *(uint64_u *)&g_1425169e8, a1->f0x11c_32);
    return;
}
