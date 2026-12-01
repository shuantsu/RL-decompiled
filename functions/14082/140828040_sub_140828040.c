/* sub_140828040 @ 0x140828040
 * 111 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082805d (indirect)
 *   0x14082806c (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140828040(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140828040_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140828040_1) == 12, "");

struct s_140828040_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140828040_32) == 12, "");

// 0x140828040 sub_140828040 (111 bytes)
// likely: the result (heuristic)
struct s_140828040_1 *sub_140828040(void *a1, struct s_140828040_1 *a2)
{
    struct s_140828040_32 *v1;
    float v2, v3, v4;
    uint8_t local_18[16];

    v1 = (struct s_140828040_32 *)VCALL(a1, 83)(a1, local_18) /* likely */;
    v2 = as_f32((uint32_t)(VCALL(a1, 82)(a1) /* likely */ & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v3 = v2 * v1->f0x4_f32;
    v4 = v2 * v1->f0x8_f32;
    a2->f0x0_f32 = v2 * v1->f0x0_f32;
    a2->f0x4_f32 = v3;
    a2->f0x8_f32 = v4;
    return a2;
}
