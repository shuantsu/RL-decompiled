/* sub_140357200 @ 0x140357200
 * 218 bytes, 5 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140357243 (indirect)
 *   0x14035726e (indirect)
 *   0x140357287 sub_140399330
 *   0x1403572aa sub_140376a60
 *   0x1403572c4 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b62618 u"0x"
 *   0x141b62620 u"%x"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b62614 g_141b62614 arg
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140357200(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140357200_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140357200_1) == 48, "");

// 0x140357200 sub_140357200 (218 bytes)
// likely: that there is no result (heuristic)
void sub_140357200(uint64_t a1, struct s_140357200_1 *a2, void *a3)
{
    void *v1, *v3, *v4;
    uint64_t v2, v5;
    uint64_t local_18;
    uint8_t local_10[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_18) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    shadow_1 = 0;
    sub_140399330(&local_18, u"0x", &g_141b62614);
    sub_140376a60(*(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0, u"%x", &shadow_1) /* likely */;
    *(uint32_u *)a3 = shadow_1;
    *(uint64_u *)local_10 = 0;
    v5 = local_18;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return;
}
