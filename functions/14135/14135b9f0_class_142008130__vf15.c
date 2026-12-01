/* class_142008130::vf15 @ 0x14135b9f0
 * name: class_142008130::vf15 (vtable); C name class_142008130__vf15
 * 109 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135ba00 sub_141395660
 *   0x14135ba24 EnterCriticalSection (import)
 *   0x14135ba38 sub_14135b760
 *   0x14135ba49 LeaveCriticalSection (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251fcb0 g_14251fcb0 read 8
 * class: class_142008130 (slot 15, overrides _purecall) [likely]
 * vtable slots:
 *   slot 15 of 0x142008130 vtable_142008130 [code]
 * interface:
 *   signature: i64@rax class_142008130__vf15(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135b9f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135b9f0_32) == 24, "");

struct s_14135b9f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135b9f0_33) == 32, "");

// 0x14135b9f0 class_142008130__vf15 (109 bytes)
// likely: the result (heuristic)
uint64_t class_142008130__vf15(uint64_t a1, uint64_t a2)
{
    struct s_14135b9f0_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_14135b9f0_32 *)sub_141395660(*(uint64_u *)&g_14251fcb0, a2);
    if (v1 == NULL) {
        v2 = *(uint64_u *)&g_14251fcb0 + 8;
        EnterCriticalSection(v2) /* likely */;
        v3 = *(uint64_u *)(sub_14135b760(*(uint64_u *)&g_14251fcb0 + 72, a2) + 24) & 0xfffffffffffffffc;
        LeaveCriticalSection(v2) /* likely */;
        return v3;
    }
    return v1->f0x10_64;
}
