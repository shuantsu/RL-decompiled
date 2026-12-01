/* sub_1406972d0 @ 0x1406972d0
 * 227 bytes, 3 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406972f0 sub_1405a7a60
 *   0x14069731e (indirect)
 *   0x140697349 (indirect)
 *   0x14069738b sub_1405ad250
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1406972d0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406972d0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406972d0_2) == 12, "");

struct s_1406972d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406972d0_1) == 48, "");

struct s_1406972d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406972d0_32) == 12, "");

// 0x1406972d0 sub_1406972d0 (227 bytes)
// likely: that there is no result (heuristic)
void sub_1406972d0(uint64_t a1, struct s_1406972d0_1 *a2, struct s_1406972d0_2 *a3)
{
    void *v1, *v4, *v5;
    uint64_t v2, v6, v9;
    uint8_t v3;
    uint128_t v7, v8;
    struct s_1406972d0_32 *v10;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint64_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint8_t local_18[16];

    sub_1405a7a60(&local_98);
    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v3 << 3)))(v2, a2, &local_98) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = local_88;
    local_58 = local_98;
    v8 = local_78;
    local_48 = v7;
    v9 = local_68;
    local_38 = v8;
    local_28 = v9;
    v10 = (struct s_1406972d0_32 *)sub_1405ad250(a1, local_18, &local_58);
    a3->f0x0_64 = v10->f0x0_64;
    a3->f0x8_32 = v10->f0x8_32;
    return;
}
