/* sub_140bd0550 @ 0x140bd0550
 * 280 bytes, 10 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bd05a8 (indirect)
 *   0x140bd05e6 (indirect)
 *   0x140bd05ee sub_140c0c4b0
 *   0x140bd0624 sub_140324820
 *   0x140bd0647 sub_140324820
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140bd0550(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c0c4b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140bd0550_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd0550_1) == 48, "");

struct s_140c0c4b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140bd0550 sub_140bd0550 (280 bytes)
// likely: that there is no result (heuristic)
void sub_140bd0550(struct s_140c0c4b0_0 *a1, struct s_140bd0550_1 *a2, void *a3)
{
    void *v1, *v4, *v5, *v10;
    uint64_t v2, v3, v7, v8, v9, v11, v12;
    int32_t v6;
    uint64_t local_18;
    uint8_t local_10[8];

    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_18) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    *(uint32_u *)a3 = (uint32_t)sub_140c0c4b0(a1, v3 != 0 ? v3 : (uint64_t)&local_18);
    v6 = *(uint32_u *)local_10;
    if (v6 >= 1) {
        v7 = 0;
        v8 = v6;
        do {
            v9 = v7 + local_18;
            *(uint64_u *)(v9 + 56) = 0;
            v10 = (void *)(v9 + 48);
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
                *(uint64_u *)v10 = 0;
            }
            v7 = v7 + 72;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    *(uint64_u *)local_10 = 0;
    v12 = local_18;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    return;
}
