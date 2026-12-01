/* sub_14094eb40 @ 0x14094eb40
 * 83 bytes, 6 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14094eb6b _wcsicmp (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424ffcd0 g_1424ffcd0 read 8
 *   0x1424ffcd8 g_1424ffcd8 read 4
 * interface:
 *   signature: i32@rax sub_14094eb40(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404397c0_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_14094eb40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094eb40_0) == 28, "");

// 0x14094eb40 sub_14094eb40 (83 bytes)
// likely: the result (heuristic)
int32_t sub_14094eb40(struct s_14094eb40_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = *(uint32_u *)&g_1424ffcd8 != 0 ? *(uint64_u *)&g_1424ffcd0 : (uint64_t)&g_141a682c0;
    if (a1->f0x8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = a1->f0x0_64;
    }
    if ((uint32_t)_wcsicmp(v2, v1) /* likely */ == 0) {
        v3 = a1->f0x18_32;
        if ((v3 == 0 ? 0 : v3 - 1) == 0) {
            return 1;
        }
    }
    return 0;
}
