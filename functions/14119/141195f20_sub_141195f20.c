/* sub_141195f20 @ 0x141195f20
 * 198 bytes, 1 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141195f60 sub_14116b2b0
 *   0x141195f77 (indirect)
 *   0x141195fd3 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141195f20(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141195f20_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141195f20_0) == 24, "");

struct s_141195f20_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1024];
    uint32_t f0x400_32;
    uint32_t f0x404_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141195f20_3) == 1032, "");

struct s_141195f20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1024];
    uint32_t f0x400_32;
    uint32_t f0x404_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141195f20_1) == 1032, "");

// 0x141195f20 sub_141195f20 (198 bytes)
// likely: the result (heuristic)
float sub_141195f20(struct s_141195f20_0 *a1, struct s_141195f20_1 *a2, uint32_t a3, struct s_141195f20_3 *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t v1;
    uint32_t v2, v3, v4;
    float v5;
    uint8_t local_438[1024];

    v1 = a7;
    sub_141187d20(local_438, a2, a4);
    v2 = (uint32_t)((fn_t)v1)(local_438, a2->f0x400_32 + a4->f0x400_32) /* likely */;
    v3 = a4->f0x404_32 + a2->f0x404_32 - v2;
    a1->f0x4_32 = v2;
    v4 = a5;
    a1->f0x8_32 = a3;
    a1->f0xc_32 = v4;
    v5 = as_f32((uint32_t)v_sitof32x4((uint128_t)v3)) * 0.125f + as_f32(a6);
    a1->f0x0_f32 = v5;
    a1->f0x10_32 = a2->f0x400_32;
    a1->f0x14_32 = a4->f0x400_32;
    return v5;
}
