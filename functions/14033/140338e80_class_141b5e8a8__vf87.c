/* class_141b5e8a8::vf87 @ 0x140338e80
 * name: class_141b5e8a8::vf87 (vtable); C name class_141b5e8a8__vf87
 * 172 bytes, 9 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140338ec5 sub_1403a6150
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141b5bb90 u"ADEPRECATED_"
 *   0x141b5bbb0 u"UDEPRECATED_"
 * globals:
 *   0x141b5bbac g_141b5bbac addr
 *   0x141b5bbcc g_141b5bbcc addr
 * class: class_141b5e8a8 (slot 87, overrides class_141b5db10::vf87) [likely]
 * vtable slots:
 *   slot 87 of 0x141b5e8a8 vtable_141b5e8a8 [code]
 * interface:
 *   signature: i64@rax class_141b5e8a8__vf87(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x80_64, f0x190_32 */

struct s_140338e80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140338e80_32) == 8, "");

// 0x140338e80 class_141b5e8a8__vf87 (172 bytes)
// likely: the result (heuristic)
uint64_t class_141b5e8a8__vf87(struct class_141b5e8a8 *this)
{
    uint32_t v1, v2;
    struct s_140338e80_32 *v3;
    bool v4;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = this->f0x190_32 & 0x2000000;
    v2 = 0;
    for (;;) {
        if (v2 != 0) break;
        if (this->f0x38_32 == -1) {
            v3 = (struct s_140338e80_32 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
        } else {
            v3 = (void *)this + 72;
        }
        this = (struct class_141b5e8a8 *)this->f0x80_64;
        v4 = v3->f0x0_64 == 164;
        if (this == NULL) {
            if (v4) break;
            return v1 != 0 ? (uint64_t)u"UDEPRECATED_" : (uint64_t)&g_141b5bbcc;
        }
        v2 = v4;
    }
    return v1 != 0 ? (uint64_t)u"ADEPRECATED_" : (uint64_t)&g_141b5bbac;
}
