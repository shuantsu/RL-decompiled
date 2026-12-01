/* sub_140278cf0 @ 0x140278cf0
 * 116 bytes, 1 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140278d15 (indirect)
 *   0x140278d21 (indirect)
 *   0x140278d2d (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140278cf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140278cf0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140278cf0_1) == 12, "");

// 0x140278cf0 sub_140278cf0 (116 bytes)
// likely: the result (heuristic)
struct s_140278cf0_1 *sub_140278cf0(void *a1, struct s_140278cf0_1 *a2)
{
    void *v1;
    uint128_t v2, v3, v4;
    float v5, v6;

    v1 = *(ptr_u *)a1;
    *(uint128_u *)a2 = *(uint128_u *)(a1 + 48);
    v2 = VTCALL(v1, 12)(a1) /* likely */;
    v3 = VCALL(a1, 12)(a1) /* likely */;
    v4 = VCALL(a1, 12)(a1) /* likely */;
    v5 = as_f32((uint32_t)v2) + a2->f0x8_f32;
    v6 = as_f32((uint32_t)v4) + a2->f0x0_f32;
    a2->f0x4_f32 = as_f32((uint32_t)v3) + a2->f0x4_f32;
    a2->f0x8_f32 = v5;
    a2->f0x0_f32 = v6;
    return a2;
}
