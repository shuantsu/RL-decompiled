/* class_141e15aa0::vf92 @ 0x140d3b840
 * name: class_141e15aa0::vf92 (vtable); C name class_141e15aa0__vf92
 * 271 bytes, 3 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d3b876 sub_140324c10
 *   0x140d3b89b ordinal_14 (import)
 *   0x140d3b8bf ordinal_15 (import)
 *   0x140d3b937 sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e15aa0 (slot 92, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 92 of 0x141e15aa0 vtable_141e15aa0 [code]
 * interface:
 *   signature: i32@rax class_141e15aa0__vf92(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d89440::vf84 at 0x140c34c23, through class_141d89440::vf92
 */
struct s_140d3b840_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3b840_2) == 17, "");

struct s_140d3b840_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140d3b840_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3b840_1) == 16, "");

struct s_140d3b840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
    uint8_t f0x1b_8;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
    uint8_t f0x1e_8;
    uint8_t f0x1f_8;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3b840_32) == 33, "");

// 0x140d3b840 class_141e15aa0__vf92 (271 bytes)
// likely: the result (heuristic)
int32_t class_141e15aa0__vf92(uint64_t a1, struct s_140d3b840_1 *a2, struct s_140d3b840_2 *a3)
{
    void *v1, *v2;
    struct s_140d3b840_32 *v3;
    uint64_t v4, v5;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_1c;

    local_28 = 0;
    local_1c = 80;
    local_20 = 0;
    v1 = (void *)sub_140324c10(0, 80, 8) /* likely */;
    *(uint128_u *)v1 = 0;
    v2 = v1 + 16;
    *(uint128_u *)v2 = 0;
    *(uint128_u *)(v1 + 32) = 0;
    *(uint128_u *)(v1 + 48) = 0;
    *(uint128_u *)(v1 + 64) = 0;
    v3 = (struct s_140d3b840_32 *)a2->f0x8_64;
    v4 = ((fn_t)*(uint64_u *)&g_141a4be58)(v3->f0xc_32) /* likely */;
    *(uint8_t *)v1 = (uint8_t)(v4 >> 24);
    *(uint8_t *)(v1 + 1) = (uint8_t)(v4 >> 16);
    *(uint8_t *)(v1 + 2) = (uint8_t)(v4 >> 8);
    *(uint8_t *)(v1 + 3) = v4;
    v5 = ((fn_t)*(uint64_u *)&g_141a4be60)(v3->f0xa_16) /* likely */;
    *(uint8_t *)(v1 + 4) = 0;
    *(uint8_t *)(v1 + 5) = 0;
    *(uint8_t *)(v1 + 6) = (uint8_t)(v5 >> 8);
    *(uint8_t *)(v1 + 7) = v5;
    *(uint8_t *)(v1 + 8) = v3->f0x1f_8;
    *(uint8_t *)(v1 + 9) = v3->f0x1e_8;
    *(uint8_t *)(v1 + 10) = v3->f0x1d_8;
    *(uint8_t *)(v1 + 11) = v3->f0x1c_8;
    *(uint8_t *)(v1 + 12) = v3->f0x1b_8;
    *(uint8_t *)(v1 + 13) = v3->f0x1a_8;
    *(uint8_t *)(v1 + 14) = v3->f0x19_8;
    *(uint8_t *)(v1 + 15) = v3->f0x18_8;
    *(uint8_t *)v2 = v3->f0x20_8;
    *(uint128_u *)a3 = *(uint128_u *)v1;
    a3->f0x10_8 = *(uint8_t *)v2;
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    return 0;
}
