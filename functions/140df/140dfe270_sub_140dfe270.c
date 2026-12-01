/* sub_140dfe270 @ 0x140dfe270
 * 164 bytes, 3 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dfe2ae (indirect)
 *   0x140dfe2d9 (indirect)
 *   0x140dfe2ee sub_140e35d70
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140dfe270(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140dfe270_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140dfe270_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfe270_1) == 48, "");

struct s_140dfe270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfe270_0) == 120, "");

// 0x140dfe270 sub_140dfe270 (164 bytes)
// likely: that there is no result (heuristic)
void sub_140dfe270(struct s_140dfe270_0 *a1, struct s_140dfe270_1 *a2, void *a3)
{
    void *v1, *v4, *v5;
    uint64_t v2, v6, v7;
    uint8_t v3;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v3 << 3)))(v2, a2, &local_28) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    local_18 = local_28;
    sub_140e35d70(a1, &local_18, /*out rax*/ &v7);
    *(uint128_u *)a3 = *(uint128_u *)(a1->f0x70_64 + ((int64_t)(int32_t)v7 << 4));
    return;
}
