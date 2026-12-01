/* sub_1418f72a0 @ 0x1418f72a0
 * 350 bytes, 21 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x14255abb4 g_14255abb4 read 4
 *   0x14255abb8 g_14255abb8 read 4
 * interface:
 *   signature: f32@xmm0 sub_1418f72a0(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, r8, r9}; writes {rax, xmm0}; preserves {r9, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418f72a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[808];
    uint64_t f0x328_64; /* pointer */
    uint64_t f0x330_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f72a0_0) == 824, "");

struct s_1418f72a0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f72a0_3) == 32, "");

// 0x1418f72a0 sub_1418f72a0 (350 bytes)
// likely: the result (heuristic)
float sub_1418f72a0(struct s_1418f72a0_0 *a1, uint64_t a2, uint32_t a3, struct s_1418f72a0_3 *a4)
{
    uint16_t v1;
    uint64_t v2, v4, v6;
    void *v3, *v5, *v7, *v9;
    int32_t v8, v11, v15, v17;
    float v10, v12, v13, v14, v16, v18, v19, v20, v21;

    if ((uint16_t)a3 < (uint32_t)((a1->f0x330_64 - a1->f0x328_64) >> 3)) {
        v1 = a3;
    } else {
        v1 = 0;
    }
    v2 = a1->f0x328_64;
    v3 = *(ptr_u *)(v2 + ((uint64_t)v1 << 3));
    v4 = v3 == NULL ? 0 : (uint64_t)v3 + 8;
    v5 = *(ptr_u *)(v2 + ((uint64_t)(a3 >> 16 < (uint32_t)((a1->f0x330_64 - v2) >> 3) ? (uint16_t)(a3 >> 16) : 0) << 3));
    v6 = v5 == NULL ? 0 : (uint64_t)v5 + 8;
    a4->f0x1c_32 = *(uint32_u *)(v6 + 32) | *(uint32_u *)(v4 + 32);
    v7 = (void *)(v4 + 36);
    v8 = *(uint32_u *)v7;
    v9 = (void *)(v6 + 36);
    v10 = *(float_u *)v6;
    v11 = v8 < *(int32_u *)v9 ? *(uint32_u *)v9 : (uint32_t)v8;
    v12 = *(float_u *)v4;
    if (v11 == 0) {
        v13 = (v12 + v10) * 0.5f;
    } else if (v11 == 1) {
        v13 = f32_min_x86(v12, v10);
    } else if (v11 == 2) {
        v13 = v12 * v10;
    } else {
        v13 = f32_max_x86(v12, v10);
    }
    v14 = *(float_u *)&g_14255abb4 * v13;
    a4->f0x8_f32 = v14;
    if (!(v14 >= 0.0f)) {
        a4->f0x8_32 = 0;
    }
    v15 = *(uint32_u *)v7;
    v16 = *(float_u *)(v6 + 4);
    v17 = v15 < *(int32_u *)v9 ? *(uint32_u *)v9 : (uint32_t)v15;
    v18 = *(float_u *)(v4 + 4);
    if (v17 == 0) {
        v19 = (v18 + v16) * 0.5f;
    } else if (v17 == 1) {
        v19 = f32_min_x86(v18, v16);
    } else if (v17 == 2) {
        v19 = v18 * v16;
    } else {
        v19 = f32_max_x86(v18, v16);
    }
    v20 = *(float_u *)&g_14255abb8 * v19;
    v21 = a4->f0x8_f32;
    a4->f0x0_f32 = v20;
    if (!(v20 >= v21)) {
        a4->f0x0_f32 = v21;
    }
    a4->f0xc_32 = a4->f0x8_32;
    a4->f0x4_32 = a4->f0x0_32;
    return v20;
}
