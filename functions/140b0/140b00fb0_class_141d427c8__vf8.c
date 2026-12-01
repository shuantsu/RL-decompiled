/* class_141d427c8::vf8 @ 0x140b00fb0
 * name: class_141d427c8::vf8 (vtable); C name class_141d427c8__vf8
 * 74 bytes, 4 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b00fb9 sub_1403b2430
 *   0x140b00fca (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d427c8 (slot 8, overrides sub_1403b2430) [likely]
 * vtable slots:
 *   slot 8 of 0x141d427c8 vtable_141d427c8 [code]
 * interface:
 *   signature: void class_141d427c8__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d427c8; /* likely: a class, its layout is in types.h; fields used here: f0x64_32, f0x68_64 */

struct s_140b00fb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b00fb0_32) == 100, "");

// 0x140b00fb0 class_141d427c8__vf8 (74 bytes)
// likely: that there is no result (heuristic)
void class_141d427c8__vf8(struct class_141d427c8 *this)
{
    struct s_140b00fb0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;

    sub_1403b2430(this);
    v1 = (struct s_140b00fb0_32 *)this->f0x68_64;
    if (v1 != NULL) {
        VCALL(v1, 41)(v1) /* likely */;
        v2 = this->f0x64_32;
        v3 = this->f0x68_64 + 96;
        v4 = *(uint32_u *)v3;
        if (((uint8_t)((v4 >> 6) ^ v2) & 1) != 0) {
            *(uint32_u *)v3 = (((v2 << 6) ^ v4) & 0x40) ^ v4;
        }
    }
    return;
}
