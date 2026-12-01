/* sub_140991bf0 @ 0x140991bf0
 * 451 bytes, 3 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140991c9f cosf (import)
 *   0x140991caa sinf (import)
 *   0x140991d29 sub_1402d2e70
 *   0x140991d4c (indirect)
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140991bf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i32 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140991bf0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140991bf0_3) == 12, "");

struct s_140991bf0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140991bf0_2) == 12, "");

struct s_140991bf0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140991bf0_1) == 12, "");

// 0x140991bf0 sub_140991bf0 (451 bytes)
// likely: that there is no result (heuristic)
void sub_140991bf0(void *a1, struct s_140991bf0_1 *a2, struct s_140991bf0_2 *a3, struct s_140991bf0_3 *a4, uint64_t a5, uint32_t a6)
{
    float v1, v6, v8, v9, v10;
    uint32_t v2, v11;
    uint128_t v3, v4, v5;
    uint64_t v7;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint8_t local_78[16];

    v1 = as_f32(a6);
    local_88 = as_u32(v1 * a3->f0x0_f32 + a2->f0x0_f32);
    local_84 = as_u32(v1 * a3->f0x4_f32 + a2->f0x4_f32);
    local_80 = as_u32(v1 * a3->f0x8_f32 + a2->f0x8_f32);
    v2 = 1;
    do {
        v3 = v_sitof32x4((uint128_t)v2);
        v4 = insert128(v3, as_u32(as_f32((uint32_t)v3) * 0.3926991f), 0, 32);
        v5 = cosf(v4) /* likely */;
        v6 = as_f32((uint32_t)sinf(v4) /* likely */);
        v7 = *(uint64_u *)(*(uint64_u *)a1 + 48);
        v8 = (as_f32((uint32_t)v5) * a3->f0x4_f32 + v6 * a4->f0x4_f32) * v1;
        v9 = (v6 * a4->f0x8_f32 + as_f32((uint32_t)v5) * a3->f0x8_f32) * v1 + a2->f0x8_f32;
        local_98 = as_u32((as_f32((uint32_t)v5) * a3->f0x0_f32 + v6 * a4->f0x0_f32) * v1 + a2->f0x0_f32);
        v10 = v8 + a2->f0x4_f32;
        local_90 = as_u32(v9);
        local_94 = as_u32(v10);
        sub_1402d2e70(local_78, &a5);
        ((fn_t)v7)(a1, &local_88, &local_98, local_78, 1, 0) /* likely */;
        v11 = local_94;
        local_88 = local_98;
        local_80 = local_90;
        local_84 = v11;
        v2 = v2 + 1;
    } while (v2 != 9);
    return;
}
