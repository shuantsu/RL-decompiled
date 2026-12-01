/* class_141d619a8::vf79 @ 0x140b8c860
 * name: class_141d619a8::vf79 (vtable); C name class_141d619a8__vf79
 * 121 bytes, 6 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b8c8ab sub_140324c10
 *   0x140b8c8c7 memcpy (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d60d50 u"Error_CouldNotCreateActor_NoSpeedTree"
 * class: class_141d619a8 (slot 79, overrides class_141c2fab0::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141d619a8 vtable_141d619a8 [code]
 * interface:
 *   signature: i32@rax class_141d619a8__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d619a8; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

struct s_140b8c860_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8c860_1) == 16, "");

// 0x140b8c860 class_141d619a8__vf79 (121 bytes)
// likely: the result (heuristic)
int32_t class_141d619a8__vf79(struct class_141d619a8 *this, struct s_140b8c860_1 *a2)
{
    uint64_t v1, v2;
    int32_t v3;

    if (this->f0xa0_64 != 0) {
        return 1;
    }
    v1 = a2->f0x0_64;
    if (v1 != (uint64_t)u"Error_CouldNotCreateActor_NoSpeedTree") {
        a2->f0xc_32 = 38;
        a2->f0x8_32 = 38;
        v2 = sub_140324c10(v1, 76, 8) /* likely */;
        v3 = a2->f0x8_32;
        a2->f0x0_64 = v2;
        if (v3 != 0) {
            memcpy(v2, u"Error_CouldNotCreateActor_NoSpeedTree", (int64_t)v3 << 1) /* likely */;
        }
    }
    return 0;
}
