/* class_141d8cd78::vf2 @ 0x140c497e0
 * name: class_141d8cd78::vf2 (vtable); C name class_141d8cd78__vf2
 * 154 bytes, 6 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c49847 sub_140324c10
 *   0x140c4986a memcpy (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d8cbd0 u"FIN"
 * class: class_141d8cd78 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141d8cd78 vtable_141d8cd78 [code]
 * interface:
 *   signature: void class_141d8cd78__vf2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8cd78; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140c497e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[60];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint16_t f0xd0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c497e0_32) == 210, "");

// 0x140c497e0 class_141d8cd78__vf2 (154 bytes)
// likely: that there is no result (heuristic)
void class_141d8cd78__vf2(struct class_141d8cd78 *this)
{
    struct s_140c497e0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    int32_t v5;

    *(uint32_u *)(this->f0x8_64 + 128) = 1;
    v1 = (struct s_140c497e0_32 *)this->f0x8_64;
    v2 = v1->f0xc8_32;
    if ((v2 == 0 ? 0 : v2 - 1) != 0) {
        return;
    }
    v1->f0xd0_16 = 0;
    v3 = v1->f0xc0_64;
    if (v3 != (uint64_t)u"FIN") {
        v1->f0xcc_32 = 4;
        v1->f0xc8_32 = 4;
        v4 = sub_140324c10(v3, 8, 8) /* likely */;
        v5 = v1->f0xc8_32;
        v1->f0xc0_64 = v4;
        if (v5 != 0) {
            memcpy(v4, u"FIN", (int64_t)v5 << 1) /* likely */;
        }
    }
    return;
}
