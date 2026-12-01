/* class_141c45fe0::vf89 @ 0x140615440
 * name: class_141c45fe0::vf89 (vtable); C name class_141c45fe0__vf89
 * 91 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14061546d sub_140324c10
 *   0x14061548d memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c462d0 u"UnrealEd.SoundNodeHelper"
 * class: class_141c45fe0 (slot 89, introduced; also inherited by 20 classes)
 * vtable slots:
 *   slot 89 of 0x141c45fe0 vtable_141c45fe0 [code]
 *   slot 89 of 0x141c46308 vtable_141c46308 [code]
 *   slot 89 of 0x141c465f8 vtable_141c465f8 [code]
 *   slot 89 of 0x141c468e8 vtable_141c468e8 [code]
 *   slot 89 of 0x141c46bd8 vtable_141c46bd8 [code]
 *   slot 89 of 0x141c46ec8 vtable_141c46ec8 [code]
 *   slot 89 of 0x141c471b8 vtable_141c471b8 [code]
 *   slot 89 of 0x141c474a8 vtable_141c474a8 [code]
 *   slot 89 of 0x141c47798 vtable_141c47798 [code]
 *   slot 89 of 0x141c47a88 vtable_141c47a88 [code]
 *   slot 89 of 0x141c47d78 vtable_141c47d78 [code]
 *   slot 89 of 0x141c48068 vtable_141c48068 [code]
 *   slot 89 of 0x141c48358 vtable_141c48358 [code]
 *   slot 89 of 0x141c48648 vtable_141c48648 [code]
 *   slot 89 of 0x141c48938 vtable_141c48938 [code]
 *   slot 89 of 0x141c48c28 vtable_141c48c28 [code]
 * interface:
 *   signature: i64@rax class_141c45fe0__vf89(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140615440_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140615440_1) == 16, "");

// 0x140615440 class_141c45fe0__vf89 (91 bytes)
// likely: the result (heuristic)
struct s_140615440_1 *class_141c45fe0__vf89(uint64_t a1, struct s_140615440_1 *a2)
{
    uint64_t v1;
    int32_t v2;

    a2->f0x0_64 = 0;
    a2->f0x8_32 = 25;
    a2->f0xc_32 = 25;
    v1 = sub_140324c10(0, 50, 8) /* likely */;
    a2->f0x0_64 = v1;
    v2 = a2->f0x8_32;
    if (v2 != 0) {
        memcpy(v1, u"UnrealEd.SoundNodeHelper", (int64_t)v2 << 1) /* likely */;
    }
    return a2;
}
