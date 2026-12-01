/* sub_140674d30 @ 0x140674d30
 * 265 bytes, 5 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140674d80 (indirect)
 *   0x140674dc3 (indirect)
 *   0x140674dfe (indirect)
 *   0x140674e0b sub_140b680f0
 *   0x140674e20 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140674d30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b680f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140674d30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140674d30_1) == 48, "");

struct s_140b680f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140674d30 sub_140674d30 (265 bytes)
// likely: that there is no result (heuristic)
void sub_140674d30(struct s_140b680f0_0 *a1, struct s_140674d30_1 *a2)
{
    void *v1, *v4, *v7, *v8;
    uint64_t v2, v3, v5, v9, v10;
    bool v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    local_28 = 0;
    local_20 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    shadow_1 = 1;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v6 = shadow_1 != 0;
    shadow_1 = v6;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 != 65) {
        v9 = v6;
    } else {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
        v9 = shadow_1;
    }
    sub_140b680f0(a1, v3 != 0 ? v3 : (uint64_t)&local_28, v9);
    local_20 = 0;
    v10 = local_28;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return;
}
