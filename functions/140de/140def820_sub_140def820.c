/* sub_140def820 @ 0x140def820
 * 210 bytes, 3 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140def86d (indirect)
 *   0x140def898 (indirect)
 *   0x140def8c4 sub_1403a9c70
 *   0x140def8d7 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1425128a0 g_1425128a0 read 8
 * interface:
 *   signature: void sub_140def820(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140def820_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140def820_1) == 48, "");

struct s_140def820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140def820_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140def820_0) == 72, "");

struct s_140def820_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140def820_32) == 8, "");

// 0x140def820 sub_140def820 (210 bytes)
// likely: that there is no result (heuristic)
void sub_140def820(struct s_140def820_0 *a1, struct s_140def820_1 *a2, void *a3)
{
    void *v1, *v4, *v5, *v10;
    uint64_t v2, v6, v9, v11;
    uint8_t v3;
    struct s_140def820_32 *v7;
    uint128_t v8;
    uint128_t local_38;
    uint128_t local_28;
    uint64_t local_18;

    v1 = (void *)a2->f0x28_64;
    local_38 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v3 << 3)))(v2, a2, &local_38) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = (struct s_140def820_32 *)a1->f0x40_64;
    v8 = local_38;
    v9 = *(uint64_u *)&g_1425128a0;
    local_18 = (uint64_t)a1;
    v10 = (void *)v7->f0x0_64;
    local_28 = v8;
    v11 = *(uint64_u *)(v10 + 536);
    ((fn_t)v11)(v7, sub_1403a9c70(v7, v9, 0), &local_28, 0) /* likely */;
    *(ptr_u *)a3 = a1;
    return;
}
