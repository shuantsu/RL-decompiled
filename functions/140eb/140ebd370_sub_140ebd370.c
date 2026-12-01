/* sub_140ebd370 @ 0x140ebd370
 * 455 bytes, 6 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ebd3df sinf (import)
 *   0x140ebd3fb sinf (import)
 *   0x140ebd419 sinf (import)
 *   0x140ebd439 sub_140372420
 *   0x140ebd505 sub_14098cc90
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 arg
 * interface:
 *   signature: void sub_140ebd370(i64 a0@rcx, i8 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ebd370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_14098cc90_0 * */
    uint8_t _pad_0x210[992];
    uint32_t f0x5f0_32;
    uint32_t f0x5f4_32;
    uint32_t f0x5f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebd370_0) == 1532, "");

struct s_140ebd370_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebd370_3) == 8, "");

struct s_140ebd370_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebd370_32) == 8, "");

struct s_140ebd370_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebd370_33) == 8, "");

struct s_14098cc90_0; /* likely: accessed elsewhere (types.h) */

// 0x140ebd370 sub_140ebd370 (455 bytes)
// likely: that there is no result (heuristic)
void sub_140ebd370(struct s_140ebd370_0 *a1, uint8_t a2, uint64_t a3, struct s_140ebd370_3 *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v4, v7, v10;
    float v3, v5, v8, v11, v12, v13, v14;
    struct s_140ebd370_32 *v6;
    struct s_140ebd370_33 *v9;
    struct s_14098cc90_0 *v15;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;

    v1 = (uint128_t)a1->f0x5f0_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v2 = (uint128_t)a1->f0x5f8_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v3 = f32_max_x86(f32_max_x86(as_f32((uint32_t)v1), as_f32(a1->f0x5f4_32 & 0x7fffffff)), as_f32((uint32_t)v2));
    v4 = sinf(insert128(v1, as_u32(v3 * a4->f0x0_f32), 0, 32), v2) /* likely */;
    v5 = as_f32((uint32_t)v4) * a4->f0x4_f32;
    v6 = (struct s_140ebd370_32 *)a5;
    v7 = sinf(insert128(v1, as_u32(v3 * v6->f0x0_f32), 0, 32)) /* likely */;
    v8 = as_f32((uint32_t)v7) * v6->f0x4_f32;
    v9 = (struct s_140ebd370_33 *)a6;
    v10 = sinf(insert128(v1, as_u32(v3 * v9->f0x0_f32), 0, 32)) /* likely */;
    v11 = as_f32((uint32_t)v10) * v9->f0x4_f32;
    sub_140372420(&local_88, (void *)a1 + 1504, &g_1423e7980);
    v12 = v8 * as_f32(local_64) + v5 * as_f32(local_74) + v11 * as_f32(local_84);
    v13 = v8 * as_f32(local_68) + v5 * as_f32(local_78) + v11 * as_f32(local_88);
    v14 = v8 * as_f32(local_60) + v5 * as_f32(local_70) + v11 * as_f32(local_80);
    if (0.0001f > as_f32((uint32_t)(insert128(v7, as_u32(v13), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        if (0.0001f > as_f32((uint32_t)(insert128(v7, as_u32(v12), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            if (0.0001f > as_f32((uint32_t)(insert128(v7, as_u32(v14), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                return;
            }
        }
    }
    v15 = (struct s_14098cc90_0 *)a1->f0x208_64;
    if (v15 == NULL) {
        return;
    }
    local_98 = as_u32(v13);
    local_94 = as_u32(v12);
    local_90 = as_u32(v14);
    a5 = 0;
    sub_14098cc90(v15, &local_98, 0, a2);
    return;
}
