/* sub_140df06b0 @ 0x140df06b0
 * 278 bytes, 3 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140df06ef (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140df06b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140df06b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df06b0_1) == 48, "");

struct s_140df06b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df06b0_2) == 28, "");

struct s_140df06b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t _pad_0x84[4];
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    union { uint32_t f0x9c_32; float f0x9c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df06b0_0) == 160, "");

// 0x140df06b0 sub_140df06b0 (278 bytes)
// likely: that there is no result (heuristic)
void sub_140df06b0(struct s_140df06b0_0 *a1, struct s_140df06b0_1 *a2, struct s_140df06b0_2 *a3)
{
    void *v1, *v2;
    uint64_t v3;
    float v4, v5, v6, v7, v8, v9, v10, v12, v13, v14;
    uint32_t v11;
    uint128_t v15, v16, v17, v18;
    uint8_t local_30[4];

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = a1->f0x80_f32;
    v5 = a1->f0x88_f32;
    v6 = a1->f0x8c_f32;
    v7 = a1->f0x90_f32;
    v8 = a1->f0x98_f32 - v6;
    v9 = a1->f0x9c_f32 - v7;
    v10 = (a1->f0x94_f32 - v5) * v4;
    *(uint8_t *)local_30 = 1;
    v11 = *(uint32_u *)local_30;
    v12 = (v10 + v5) * 0.5f;
    v13 = (v8 * v4 + v6) * 0.5f;
    v14 = (v9 * v4 + v7) * 0.5f;
    v15 = (uint128_t)as_u32(v12) ^ 0x80000000;
    v16 = insert128(v_shuffle32x4(v15, v15, 1, 0, 6, 7), as_u32(v13) ^ 0x80000000, 0, 32);
    v17 = insert128(v_shuffle32x4(v16, v16, 2, 1, 4, 7), as_u32(v14) ^ 0x80000000, 0, 32);
    v18 = insert128(v_shuffle32x4(v17, v17, 3, 1, 6, 4), as_u32(v12), 0, 32);
    *(uint128_u *)a3 = v_shuffle32x4(v18, v18, 1, 2, 7, 4);
    a3->f0x10_64 = ((uint64_t)as_u32(v14) << 32) | as_u32(v13);
    a3->f0x18_32 = v11;
    return;
}
