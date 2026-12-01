/* class_141b54c48::vf86 @ 0x1403d0b30
 * name: class_141b54c48::vf86 (vtable); C name class_141b54c48__vf86
 * 72 bytes, 8 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d0b64 _wcsicmp (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b73cb4 g_141b73cb4 addr
 * class: class_141b54c48 (slot 86, overrides class_141a8bc00::vf86) [likely]
 * vtable slots:
 *   slot 86 of 0x141b54c48 vtable_141b54c48 [code]
 * interface:
 *   signature: i8@rax class_141b54c48__vf86(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403d0b30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d0b30_1) == 12, "");

struct s_1403d0b30_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d0b30_2) == 12, "");

// 0x1403d0b30 class_141b54c48__vf86 (72 bytes)
// likely: the result (heuristic)
int8_t class_141b54c48__vf86(uint64_t a1, struct s_1403d0b30_1 *a2, struct s_1403d0b30_2 *a3)
{
    uint64_t v1, v2;
    bool v3;

    if (a3 == NULL) {
        v1 = (uint64_t)&g_141b73cb4;
    } else if (a3->f0x8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a3->f0x0_64;
    }
    if (a2->f0x8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = a2->f0x0_64;
    }
    v3 = (uint32_t)_wcsicmp(v2, v1) /* likely */ == 0;
    return v3;
}
