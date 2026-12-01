/* class_142008130::vf16 @ 0x14135bd00
 * name: class_142008130::vf16 (vtable); C name class_142008130__vf16
 * 165 bytes, 3 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135bd10 sub_141395660
 *   0x14135bd30 sub_141395ce0
 *   0x14135bd50 EnterCriticalSection (import)
 *   0x14135bd64 sub_14135b760
 *   0x14135bd83 sub_141395cc0
 *   0x14135bd91 LeaveCriticalSection (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251fcb0 g_14251fcb0 read 8
 * class: class_142008130 (slot 16, overrides _purecall) [likely]
 * vtable slots:
 *   slot 16 of 0x142008130 vtable_142008130 [code]
 * interface:
 *   signature: i64@rax class_142008130__vf16(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135bd00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14135bd00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135bd00_32) == 24, "");

struct s_14135bd00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135bd00_33) == 208, "");

struct s_14135bd00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135bd00_34) == 32, "");

// 0x14135bd00 class_142008130__vf16 (165 bytes)
// likely: the result (heuristic)
uint64_t class_142008130__vf16(uint64_t a1, uint64_t a2)
{
    struct s_14135bd00_32 *v1;
    uint64_t v2, v4;
    struct s_14135bd00_34 *v3;
    uint8_t local_28[16];
    uint64_t local_18;

    v1 = (struct s_14135bd00_32 *)sub_141395660(*(uint64_u *)&g_14251fcb0, a2);
    if (v1 == NULL) {
        v2 = *(uint64_u *)&g_14251fcb0 + 8;
        EnterCriticalSection(v2) /* likely */;
        v3 = (struct s_14135bd00_34 *)sub_14135b760(*(uint64_u *)&g_14251fcb0 + 72, a2);
        sub_141395cc0(*(uint64_u *)((v3->f0x18_64 & 0xfffffffffffffffc) + 200), v3, a2, local_28);
        v4 = local_18;
        LeaveCriticalSection(v2, v3, a2, local_28) /* likely */;
        return v4;
    }
    sub_141395ce0(*(uint64_u *)(v1->f0x10_64 + 200), v1, a2, local_28);
    return local_18;
}
