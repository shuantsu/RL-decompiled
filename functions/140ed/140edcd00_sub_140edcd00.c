/* sub_140edcd00 @ 0x140edcd00
 * 99 bytes, 8 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140edcd30 _wcsicmp (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140edcd00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140edcd00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edcd00_1) == 124, "");

struct s_140edcd00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edcd00_0) == 124, "");

// 0x140edcd00 sub_140edcd00 (99 bytes)
// likely: the result (heuristic)
uint64_t sub_140edcd00(struct s_140edcd00_0 *a1, struct s_140edcd00_1 *a2)
{
    uint64_t v1, v2;
    int64_t v3;

    if (a2->f0x78_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a2->f0x70_64;
    }
    if (a1->f0x78_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = a1->f0x70_64;
    }
    v3 = _wcsicmp(v2, v1) /* likely */;
    if ((uint32_t)v3 == 0) {
        v3 = (int64_t)((uint64_t)a1 - (uint64_t)a2) / 528;
    }
    return v3;
}
