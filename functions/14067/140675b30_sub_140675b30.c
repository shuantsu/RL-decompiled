/* sub_140675b30 @ 0x140675b30
 * 278 bytes, 10 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140675b82 (indirect)
 *   0x140675b9e (indirect)
 *   0x140675bdf (indirect)
 *   0x140675be7 sub_140b61c00
 *   0x140675c0c sub_140b5e370
 *   0x140675c2b sub_140324820
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140675b30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b61c00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140675b30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140675b30_1) == 48, "");

struct s_140b61c00_0; /* likely: accessed elsewhere (types.h) */

// 0x140675b30 sub_140675b30 (278 bytes)
// likely: that there is no result (heuristic)
void sub_140675b30(struct s_140b61c00_0 *a1, struct s_140675b30_1 *a2)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v8, v9, v10;
    int32_t v7;
    uint64_t local_18;
    uint8_t local_10[8];

    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_18) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd8;
    if (v3 != NULL) {
        VCALL(v3, 52)(v3, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v4 = *(uint64_u *)&g_1423b0dd0;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    sub_140b61c00(a1, v4 != 0 ? v4 : (uint64_t)&local_18);
    v7 = *(uint32_u *)local_10;
    if (v7 >= 1) {
        v8 = 0;
        v9 = (uint32_t)v7;
        do {
            sub_140b5e370(local_18 + 8 + v8);
            v8 = v8 + 32;
            v9 = v9 - 1;
        } while (v9 != 0);
    }
    *(uint64_u *)local_10 = 0;
    v10 = local_18;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return;
}
