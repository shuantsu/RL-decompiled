/* class_141c7ee60::vf95 @ 0x1407097d0
 * name: class_141c7ee60::vf95 (vtable); C name class_141c7ee60__vf95
 * 91 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407097fd sub_140324c10
 *   0x14070981d memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c7d460 u"UnrealEd.InterpTrackHelper"
 * class: class_141c7ee60 (slot 95, introduced; also inherited by 18 classes)
 * vtable slots:
 *   slot 95 of 0x141c7ee60 vtable_141c7ee60 [code]
 *   slot 95 of 0x141c84828 vtable_141c84828 [code]
 *   slot 95 of 0x141c84fc8 vtable_141c84fc8 [code]
 *   slot 95 of 0x141c85320 vtable_141c85320 [code]
 *   slot 95 of 0x141c85678 vtable_141c85678 [code]
 *   slot 95 of 0x141c85d28 vtable_141c85d28 [code]
 *   slot 95 of 0x141c86080 vtable_141c86080 [code]
 *   slot 95 of 0x141c864b0 vtable_141c864b0 [code]
 *   slot 95 of 0x141c868b0 vtable_141c868b0 [code]
 *   slot 95 of 0x141c86c08 vtable_141c86c08 [code]
 *   slot 95 of 0x141c86f60 vtable_141c86f60 [code]
 *   slot 95 of 0x141c87610 vtable_141c87610 [code]
 *   slot 95 of 0x141c887c8 vtable_141c887c8 [code]
 *   slot 95 of 0x141c88bc8 vtable_141c88bc8 [code]
 *   slot 95 of 0x141c89278 vtable_141c89278 [code]
 *   slot 95 of 0x141c89928 vtable_141c89928 [code]
 * interface:
 *   signature: i64@rax class_141c7ee60__vf95(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407097d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407097d0_1) == 16, "");

// 0x1407097d0 class_141c7ee60__vf95 (91 bytes)
// likely: the result (heuristic)
struct s_1407097d0_1 *class_141c7ee60__vf95(uint64_t a1, struct s_1407097d0_1 *a2)
{
    uint64_t v1;
    int32_t v2;

    a2->f0x0_64 = 0;
    a2->f0x8_32 = 27;
    a2->f0xc_32 = 27;
    v1 = sub_140324c10(0, 54, 8) /* likely */;
    a2->f0x0_64 = v1;
    v2 = a2->f0x8_32;
    if (v2 != 0) {
        memcpy(v1, u"UnrealEd.InterpTrackHelper", (int64_t)v2 << 1) /* likely */;
    }
    return a2;
}
