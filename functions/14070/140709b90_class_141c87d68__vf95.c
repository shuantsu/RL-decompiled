/* class_141c87d68::vf95 @ 0x140709b90
 * name: class_141c87d68::vf95 (vtable); C name class_141c87d68__vf95
 * 91 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140709bbd sub_140324c10
 *   0x140709bdd memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c7d7e0 u"UnrealEd.InterpTrackNotifyHelper"
 * class: class_141c87d68 (slot 95, overrides class_141c7ee60::vf95) [likely]
 * vtable slots:
 *   slot 95 of 0x141c87d68 vtable_141c87d68 [code]
 * interface:
 *   signature: i64@rax class_141c87d68__vf95(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140709b90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140709b90_1) == 16, "");

// 0x140709b90 class_141c87d68__vf95 (91 bytes)
// likely: the result (heuristic)
struct s_140709b90_1 *class_141c87d68__vf95(uint64_t a1, struct s_140709b90_1 *a2)
{
    uint64_t v1;
    int32_t v2;

    a2->f0x0_64 = 0;
    a2->f0x8_32 = 33;
    a2->f0xc_32 = 33;
    v1 = sub_140324c10(0, 66, 8) /* likely */;
    a2->f0x0_64 = v1;
    v2 = a2->f0x8_32;
    if (v2 != 0) {
        memcpy(v1, u"UnrealEd.InterpTrackNotifyHelper", (int64_t)v2 << 1) /* likely */;
    }
    return a2;
}
