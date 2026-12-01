/* class_141d5db28::vf4 @ 0x140b7e1d0
 * name: class_141d5db28::vf4 (vtable); C name class_141d5db28__vf4
 * 511 bytes, 1 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b7e20d sub_140945b90
 *   0x140b7e270 sub_140945b90
 *   0x140b7e2d3 sub_140945b90
 *   0x140b7e336 sub_140945b90
 *   0x140b7e38e sub_140942d60
 *   0x140b7e3b1 sub_14094e110
 *   0x140b7e3c1 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141d5db28 (slot 4, overrides class_141d5d978::vf4; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 4 of 0x141d5db28 vtable_141d5db28 [code]
 *   slot 4 of 0x141d5dc48 vtable_141d5dc48 [code]
 * interface:
 *   signature: void class_141d5db28__vf4(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5db28; /* likely: a class, its layout is in types.h */

struct s_140b7e1d0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7e1d0_32) == 16, "");

struct s_140b7e1d0_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7e1d0_33) == 16, "");

struct s_140b7e1d0_34 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7e1d0_34) == 16, "");

struct s_140b7e1d0_35 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7e1d0_35) == 16, "");

struct s_140942d60_0; /* likely: accessed elsewhere (types.h) */

// 0x140b7e1d0 class_141d5db28__vf4 (511 bytes)
// likely: that there is no result (heuristic)
void class_141d5db28__vf4(struct class_141d5db28 *this)
{
    struct s_140b7e1d0_32 *v1;
    uint64_t v2, v4, v6, v8;
    struct s_140b7e1d0_33 *v3;
    struct s_140b7e1d0_34 *v5;
    struct s_140b7e1d0_35 *v7;
    uint8_t local_138[16];
    uint8_t local_128[256];
    uint32_t local_28;

    local_28 = 0;
    v1 = (struct s_140b7e1d0_32 *)sub_140945b90(this, local_138, (void *)this + 728, 1, 0);
    v2 = (uint64_t)local_128 + ((uint64_t)local_28 << 4);
    *(uint8_t *)v2 = v1->f0x0_8;
    *(uint8_t *)(v2 + 1) = v1->f0x1_8;
    *(uint8_t *)(v2 + 2) = v1->f0x2_8;
    *(uint8_t *)(v2 + 3) = v1->f0x3_8;
    *(uint8_t *)(v2 + 4) = v1->f0x4_8;
    *(uint32_u *)(v2 + 8) = v1->f0x8_32;
    *(uint32_u *)(v2 + 12) = v1->f0xc_32;
    local_28 = local_28 + 1;
    v3 = (struct s_140b7e1d0_33 *)sub_140945b90(this, local_138, (void *)this + 744, 6, 0);
    v4 = (uint64_t)local_128 + ((uint64_t)local_28 << 4);
    *(uint8_t *)v4 = v3->f0x0_8;
    *(uint8_t *)(v4 + 1) = v3->f0x1_8;
    *(uint8_t *)(v4 + 2) = v3->f0x2_8;
    *(uint8_t *)(v4 + 3) = v3->f0x3_8;
    *(uint8_t *)(v4 + 4) = v3->f0x4_8;
    *(uint32_u *)(v4 + 8) = v3->f0x8_32;
    *(uint32_u *)(v4 + 12) = v3->f0xc_32;
    local_28 = local_28 + 1;
    v5 = (struct s_140b7e1d0_34 *)sub_140945b90(this, local_138, (void *)this + 760, 5, 0);
    v6 = (uint64_t)local_128 + ((uint64_t)local_28 << 4);
    *(uint8_t *)v6 = v5->f0x0_8;
    *(uint8_t *)(v6 + 1) = v5->f0x1_8;
    *(uint8_t *)(v6 + 2) = v5->f0x2_8;
    *(uint8_t *)(v6 + 3) = v5->f0x3_8;
    *(uint8_t *)(v6 + 4) = v5->f0x4_8;
    *(uint32_u *)(v6 + 8) = v5->f0x8_32;
    *(uint32_u *)(v6 + 12) = v5->f0xc_32;
    local_28 = local_28 + 1;
    v7 = (struct s_140b7e1d0_35 *)sub_140945b90(this, local_138, (void *)this + 776, 7, 0);
    v8 = (uint64_t)local_128 + ((uint64_t)local_28 << 4);
    *(uint8_t *)v8 = v7->f0x0_8;
    *(uint8_t *)(v8 + 1) = v7->f0x1_8;
    *(uint8_t *)(v8 + 2) = v7->f0x2_8;
    *(uint8_t *)(v8 + 3) = v7->f0x3_8;
    *(uint8_t *)(v8 + 4) = v7->f0x4_8;
    *(uint32_u *)(v8 + 8) = v7->f0x8_32;
    *(uint32_u *)(v8 + 12) = v7->f0xc_32;
    local_28 = local_28 + 1;
    sub_14094e110(this, local_128, sub_140942d60(local_138), 0, 0, 1);
    return;
}
