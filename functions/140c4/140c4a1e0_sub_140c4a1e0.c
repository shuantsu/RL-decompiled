/* sub_140c4a1e0 @ 0x140c4a1e0
 * 397 bytes, 16 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c4a271 sub_1402d3fe0
 *   0x140c4a2b7 sub_140324c10
 *   0x140c4a2e3 memcpy (import)
 *   0x140c4a306 (indirect)
 *   0x140c4a31a sub_140324820
 *   0x140c4a330 sub_140324820
 *   0x140c4a346 sub_140324820
 *   0x140c4a356 __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14250af20 g_14250af20 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d88e48 slot 9, class_141e14e08 slot 9, class_141e2abc8 slot 9
 * vtable slots:
 *   slot 9 of 0x141d89140 vtable_141d89140 [code]
 *   slot 9 of 0x141e15148 vtable_141e15148 [code]
 *   slot 9 of 0x141e2aed0 vtable_141e2aed0 [code]
 * interface:
 *   signature: void sub_140c4a1e0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c4a1e0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4a1e0_2) == 66, "");

struct class_141a60ac0; /* likely: a class, its layout is in types.h */

struct s_140c4a1e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4a1e0_32) == 12, "");

// 0x140c4a1e0 sub_140c4a1e0 (397 bytes)
// likely: that there is no result (heuristic)
void sub_140c4a1e0(struct class_141a60ac0 *this, uint32_t a2, struct s_140c4a1e0_2 *a3, uint64_t a4, uint64_t a5)
{
    struct s_140c4a1e0_32 *v1;
    int32_t v2, v5;
    uint64_t v3, v6, v8, v10, v11, v12;
    bool v4;
    uint32_t v7;
    void *v9;
    uint64_t local_c8;
    uint32_t local_b8;
    uint8_t local_b0[48];
    uint8_t local_80[16];
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];

    local_c8 = (uint64_t)a3;
    v1 = (struct s_140c4a1e0_32 *)a5;
    *(uint128_u *)local_b0 = 0;
    *(uint128_u *)&local_b0[16] = 0;
    *(uint128_u *)&local_b0[32] = 0;
    *(uint128_u *)local_80 = 0;
    *(uint64_u *)local_70 = 0;
    local_60 = 0;
    *(uint64_u *)local_58 = 0;
    local_b8 = a2 != 0;
    *(uint64_u *)local_b0 = a3->f0x0_64;
    *(uint128_u *)&local_b0[8] = *(uint128_u *)((void *)a3 + 8);
    *(uint128_u *)&local_b0[24] = *(uint128_u *)((void *)a3 + 24);
    *(uint64_u *)&local_b0[40] = a3->f0x28_64;
    sub_1402d3fe0(local_80, (void *)a3 + 48);
    *(uint8_t *)local_70 = a3->f0x40_8;
    *(uint8_t *)&local_70[1] = a3->f0x41_8;
    local_68 = a4;
    if ((void *)&local_60 != v1) {
        v2 = v1->f0x8_32;
        *(uint32_u *)&local_58[4] = v2;
        *(uint32_u *)local_58 = v2;
        v3 = local_60;
        if (v3 == 0) {
            if (v2 < 1) {
                v4 = v2 == 0;
                v5 = v2;
                v6 = 0;
                goto L_b4;
            }
        }
        v6 = sub_140324c10(v3, (uint32_t)(v2 << 1), 8) /* likely */;
        local_60 = v6;
        v7 = *(uint32_u *)local_58;
        v4 = v7 == 0;
        v5 = v7;
    L_b4:
        if (!v4) {
            if (v1->f0x8_32 == 0) {
                v8 = (uint64_t)&g_141a682c0;
            } else {
                v8 = v1->f0x0_64;
            }
            memcpy(v6, v8, (int64_t)v5 << 1) /* likely */;
        }
    }
    v9 = (void *)this - 96;
    VCALL(v9, 69)(v9, *(uint64_u *)&g_14250af20, (void *)this + 720, &local_b8, 0) /* likely */;
    *(uint64_u *)local_58 = 0;
    v10 = local_60;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        local_60 = 0;
    }
    *(uint64_u *)&local_80[8] = 0;
    v11 = *(uint64_u *)local_80;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        *(uint64_u *)local_80 = 0;
    }
    a3->f0x38_64 = 0;
    v12 = a3->f0x30_64;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        a3->f0x30_64 = 0;
    }
    return;
}
