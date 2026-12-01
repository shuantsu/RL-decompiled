/* sub_140c4a3b0 @ 0x140c4a3b0
 * 292 bytes, 5 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c4a435 sub_1402d3fe0
 *   0x140c4a483 (indirect)
 *   0x140c4a497 sub_140324820
 *   0x140c4a4ad sub_140324820
 *   0x140c4a4bd __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14250b1a8 g_14250b1a8 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d88e48 slot 13, class_141e14e08 slot 13, class_141e2abc8 slot 13
 * vtable slots:
 *   slot 13 of 0x141d89140 vtable_141d89140 [code]
 *   slot 13 of 0x141e15148 vtable_141e15148 [code]
 *   slot 13 of 0x141e2aed0 vtable_141e2aed0 [code]
 * interface:
 *   signature: void sub_140c4a3b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c4a3b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4a3b0_2) == 20, "");

struct s_140c4a3b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4a3b0_1) == 66, "");

struct class_141a60ac0; /* likely: a class, its layout is in types.h */

// 0x140c4a3b0 sub_140c4a3b0 (292 bytes)
// likely: that there is no result (heuristic)
void sub_140c4a3b0(struct class_141a60ac0 *this, struct s_140c4a3b0_1 *a2, struct s_140c4a3b0_2 *a3, uint32_t a4, uint32_t a5)
{
    void *v1;
    uint64_t v2, v3;
    uint64_t local_c8;
    uint8_t local_b8[48];
    uint8_t local_88[16];
    uint8_t local_78[8];
    uint8_t local_70[20];
    uint32_t local_5c;
    uint32_t local_58;

    local_c8 = (uint64_t)a2;
    *(uint128_u *)local_b8 = 0;
    *(uint128_u *)&local_b8[16] = 0;
    *(uint128_u *)&local_b8[32] = 0;
    *(uint128_u *)local_88 = 0;
    *(uint64_u *)local_78 = 0;
    *(uint64_u *)&local_70[12] = 0;
    *(uint64_u *)local_70 = 0;
    *(uint32_u *)&local_70[8] = 0;
    *(uint64_u *)local_b8 = a2->f0x0_64;
    *(uint128_u *)&local_b8[8] = *(uint128_u *)((void *)a2 + 8);
    *(uint128_u *)&local_b8[24] = *(uint128_u *)((void *)a2 + 24);
    *(uint64_u *)&local_b8[40] = a2->f0x28_64;
    sub_1402d3fe0(local_88, (void *)a2 + 48);
    *(uint8_t *)local_78 = a2->f0x40_8;
    *(uint8_t *)&local_78[1] = a2->f0x41_8;
    *(uint128_u *)local_70 = *(uint128_u *)a3;
    *(uint32_u *)&local_70[16] = a3->f0x10_32;
    local_5c = a4;
    local_58 = a5 != 0;
    v1 = (void *)this - 96;
    VCALL(v1, 69)(v1, *(uint64_u *)&g_14250b1a8, (void *)this + 592, local_b8, 0) /* likely */;
    *(uint64_u *)&local_88[8] = 0;
    v2 = *(uint64_u *)local_88;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)local_88 = 0;
    }
    a2->f0x38_64 = 0;
    v3 = a2->f0x30_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        a2->f0x30_64 = 0;
    }
    return;
}
