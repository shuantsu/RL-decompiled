/* class_141c88460::vf95 @ 0x140709cb0
 * name: class_141c88460::vf95 (vtable); C name class_141c88460__vf95
 * 91 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140709cdd sub_140324c10
 *   0x140709cfd memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c7d580 u"UnrealEd.InterpTrackToggleHelper"
 * class: class_141c88460 (slot 95, overrides class_141c7ee60::vf95; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 95 of 0x141c88460 vtable_141c88460 [code]
 *   slot 95 of 0x141ec22e0 vtable_141ec22e0 [code]
 *   slot 95 of 0x141ec2648 vtable_141ec2648 [code]
 *   slot 95 of 0x141ec3228 vtable_141ec3228 [code]
 *   slot 95 of 0x141ec3ce8 vtable_141ec3ce8 [code]
 *   slot 95 of 0x141ec4050 vtable_141ec4050 [code]
 *   slot 95 of 0x141ec43b8 vtable_141ec43b8 [code]
 *   slot 95 of 0x141ec4720 vtable_141ec4720 [code]
 * interface:
 *   signature: i64@rax class_141c88460__vf95(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140709cb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140709cb0_1) == 16, "");

// 0x140709cb0 class_141c88460__vf95 (91 bytes)
// likely: the result (heuristic)
struct s_140709cb0_1 *class_141c88460__vf95(uint64_t a1, struct s_140709cb0_1 *a2)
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
        memcpy(v1, u"UnrealEd.InterpTrackToggleHelper", (int64_t)v2 << 1) /* likely */;
    }
    return a2;
}
