/* sub_1417ac540 @ 0x1417ac540
 * 161 bytes, 1 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417ac5d7 sub_1417ac5f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1417ac540(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417ac540_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ac540_2) == 16, "");

struct s_1417ac540_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ac540_3) == 12, "");

struct s_1417ac540_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ac540_0) == 16, "");

struct s_1417ac540_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ac540_1) == 12, "");

// 0x1417ac540 sub_1417ac540 (161 bytes)
// likely: that there is no result (heuristic)
void sub_1417ac540(struct s_1417ac540_0 *a1, struct s_1417ac540_1 *a2, struct s_1417ac540_2 *a3, struct s_1417ac540_3 *a4)
{
    float v1, v3, v4, v5, v6;
    uint32_t v2, v7;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a3->f0x4_f32 + a4->f0x4_f32;
    v2 = a3->f0xc_32;
    local_28 = as_u32(a3->f0x0_f32 + a4->f0x0_f32);
    v3 = a3->f0x8_f32 + a4->f0x8_f32;
    local_24 = as_u32(v1);
    v4 = a1->f0x0_f32 + a2->f0x0_f32;
    local_20 = as_u32(v3);
    v5 = a1->f0x4_f32 + a2->f0x4_f32;
    local_1c = as_u32(v4);
    v6 = a1->f0x8_f32 + a2->f0x8_f32;
    local_18 = as_u32(v5);
    v7 = a1->f0xc_32;
    local_14 = as_u32(v6);
    sub_1417ac5f0(v7, a1, &local_1c, v2, a3, &local_28, shadow_1, shadow_0);
    return;
}
