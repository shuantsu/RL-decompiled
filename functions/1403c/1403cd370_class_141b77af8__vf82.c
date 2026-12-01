/* class_141b77af8::vf82 @ 0x1403cd370
 * name: class_141b77af8::vf82 (vtable); C name class_141b77af8__vf82
 * 191 bytes, 6 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403cd3b4 sub_140324c10
 *   0x1403cd3d0 memcpy (import)
 *   0x1403cd3f7 sub_140324c10
 *   0x1403cd417 memcpy (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b73970 u"UClass"
 *   0x141b73980 u"OBJECT"
 * class: class_141b77af8 (slot 82, overrides class_141b77418::vf82) [likely]
 * vtable slots:
 *   slot 82 of 0x141b77af8 vtable_141b77af8 [code]
 * interface:
 *   signature: void class_141b77af8__vf82(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403cd370_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cd370_1) == 16, "");

struct s_1403cd370_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cd370_2) == 16, "");

// 0x1403cd370 class_141b77af8__vf82 (191 bytes)
// likely: that there is no result (heuristic)
void class_141b77af8__vf82(uint64_t a1, struct s_1403cd370_1 *a2, struct s_1403cd370_2 *a3)
{
    uint64_t v1, v2, v4;
    int32_t v3, v5;

    v1 = a3->f0x0_64;
    if (v1 != (uint64_t)u"UClass") {
        a3->f0xc_32 = 7;
        a3->f0x8_32 = 7;
        v2 = sub_140324c10(v1, 14, 8) /* likely */;
        a3->f0x0_64 = v2;
        v3 = a3->f0x8_32;
        if (v3 != 0) {
            memcpy(v2, u"UClass", (int64_t)v3 << 1) /* likely */;
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 7;
    a2->f0xc_32 = 7;
    v4 = sub_140324c10(0, 14, 8) /* likely */;
    a2->f0x0_64 = v4;
    v5 = a2->f0x8_32;
    if (v5 != 0) {
        memcpy(v4, u"OBJECT", (int64_t)v5 << 1) /* likely */;
    }
    return;
}
