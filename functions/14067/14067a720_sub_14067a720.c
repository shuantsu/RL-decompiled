/* sub_14067a720 @ 0x14067a720
 * 164 bytes, 3 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14067a767 (indirect)
 *   0x14067a792 (indirect)
 *   0x14067a7a1 sub_140828fe0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14067a720(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140828fe0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14067a720_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14067a720_1) == 48, "");

struct s_14067a720_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14067a720_2) == 12, "");

struct s_140828fe0_0; /* likely: accessed elsewhere (types.h) */

struct s_14067a720_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14067a720_32) == 12, "");

// 0x14067a720 sub_14067a720 (164 bytes)
// likely: that there is no result (heuristic)
void sub_14067a720(struct s_140828fe0_0 *a1, struct s_14067a720_1 *a2, struct s_14067a720_2 *a3)
{
    void *v1, *v4, *v5;
    uint64_t v2, v6;
    uint8_t v3;
    struct s_14067a720_32 *v7;
    uint8_t local_18[16];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v3 << 3)))(v2, a2, &shadow_1) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = (struct s_14067a720_32 *)sub_140828fe0(a1, local_18);
    a3->f0x0_64 = v7->f0x0_64;
    a3->f0x8_32 = v7->f0x8_32;
    return;
}
