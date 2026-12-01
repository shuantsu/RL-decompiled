/* sub_140c4aae0 @ 0x140c4aae0
 * 282 bytes, 5 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c4ab67 sub_1402d3fe0
 *   0x140c4abab (indirect)
 *   0x140c4abbf sub_140324820
 *   0x140c4abd5 sub_140324820
 *   0x140c4abe5 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14250b058 g_14250b058 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d88e48 slot 12, class_141e14e08 slot 12, class_141e2abc8 slot 12
 * vtable slots:
 *   slot 12 of 0x141d89140 vtable_141d89140 [code]
 *   slot 12 of 0x141e15148 vtable_141e15148 [code]
 *   slot 12 of 0x141e2aed0 vtable_141e2aed0 [code]
 * interface:
 *   signature: void sub_140c4aae0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c4aae0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4aae0_3) == 20, "");

struct s_140c4aae0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4aae0_2) == 66, "");

struct class_141a60ac0; /* likely: a class, its layout is in types.h */

// 0x140c4aae0 sub_140c4aae0 (282 bytes)
// likely: that there is no result (heuristic)
void sub_140c4aae0(struct class_141a60ac0 *this, uint64_t a2, struct s_140c4aae0_2 *a3, struct s_140c4aae0_3 *a4, uint32_t a5)
{
    void *v1;
    uint64_t v2, v3;
    uint64_t local_c8;
    uint64_t local_b8;
    uint8_t local_b0[48];
    uint8_t local_80[16];
    uint8_t local_70[8];
    uint8_t local_68[20];
    uint32_t local_54;

    local_c8 = (uint64_t)a3;
    *(uint128_u *)local_b0 = 0;
    *(uint128_u *)&local_b0[16] = 0;
    *(uint128_u *)&local_b0[32] = 0;
    *(uint128_u *)local_80 = 0;
    *(uint64_u *)local_70 = 0;
    *(uint64_u *)&local_68[12] = 0;
    *(uint64_u *)local_68 = 0;
    *(uint32_u *)&local_68[8] = 0;
    local_b8 = a2;
    *(uint64_u *)local_b0 = a3->f0x0_64;
    *(uint128_u *)&local_b0[8] = *(uint128_u *)((void *)a3 + 8);
    *(uint128_u *)&local_b0[24] = *(uint128_u *)((void *)a3 + 24);
    *(uint64_u *)&local_b0[40] = a3->f0x28_64;
    sub_1402d3fe0(local_80, (void *)a3 + 48);
    *(uint8_t *)local_70 = a3->f0x40_8;
    *(uint8_t *)&local_70[1] = a3->f0x41_8;
    *(uint128_u *)local_68 = *(uint128_u *)a4;
    *(uint32_u *)&local_68[16] = a4->f0x10_32;
    local_54 = a5;
    v1 = (void *)this - 96;
    VCALL(v1, 69)(v1, *(uint64_u *)&g_14250b058, (void *)this + 624, &local_b8, 0) /* likely */;
    *(uint64_u *)&local_80[8] = 0;
    v2 = *(uint64_u *)local_80;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)local_80 = 0;
    }
    a3->f0x38_64 = 0;
    v3 = a3->f0x30_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        a3->f0x30_64 = 0;
    }
    return;
}
