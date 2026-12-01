/* sub_1403020d0 @ 0x1403020d0
 * 170 bytes, 11 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403020f2 sub_1403108c0
 *   0x14030210d sub_140324960
 *   0x14030212f ReadFile (import)
 *   0x140302152 sub_140324820
 *   0x14030215a CloseHandle (import)
 *   0x140302168 sub_14030d1a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_1403020d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403020d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1403020d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403020d0_0) == 44, "");

// 0x1403020d0 sub_1403020d0 (170 bytes)
// likely: the result (heuristic)
int32_t sub_1403020d0(struct s_1403020d0_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a1->f0x0_64;
    }
    v2 = sub_1403108c0(v1, a1->f0x10_32);
    if (v2 == -1) {
        sub_14030d1a0(a1);
        return 0;
    }
    v3 = sub_140324960(a1->f0x18_32, 8) /* likely */;
    v4 = a1->f0x18_32;
    shadow_0 = 0;
    if ((uint32_t)ReadFile(v2, v3, v4, &shadow_0, 0) /* likely */ == 0 || shadow_0 != a1->f0x18_32) {
        sub_140324820(v3) /* likely */;
    } else {
        a1->f0x20_64 = v3;
        a1->f0x28_32 = 1;
    }
    CloseHandle(v2) /* likely */;
    sub_14030d1a0(a1);
    return 0;
}
