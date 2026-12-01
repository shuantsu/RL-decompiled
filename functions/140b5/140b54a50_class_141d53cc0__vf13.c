/* class_141d53cc0::vf13 @ 0x140b54a50
 * name: class_141d53cc0::vf13 (vtable); C name class_141d53cc0__vf13
 * 131 bytes, 9 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b54a60 class_141b842f8::vf13
 *   0x140b54a82 sub_1407500d0
 *   0x140b54ac5 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d53cc0 (slot 13, overrides class_141b842f8::vf13) [likely]
 * vtable slots:
 *   slot 13 of 0x141d53cc0 vtable_141d53cc0 [code]
 * interface:
 *   signature: void class_141d53cc0__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b54a50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b54a50_1) == 28, "");

struct class_141d53cc0; /* likely: a class, its layout is in types.h; fields used here: f0x348_64 */

struct s_140b54a50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b54a50_32) == 32, "");

// 0x140b54a50 class_141d53cc0__vf13 (131 bytes)
// likely: that there is no result (heuristic)
void class_141d53cc0__vf13(struct class_141d53cc0 *this, struct s_140b54a50_1 *a2)
{
    struct s_140b54a50_32 *v1, *v2;
    uint32_t v3;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    class_141b842f8__vf13((struct class_141b842f8 *)this, a2);
    if ((int32_t)a2->f0x8_32 < 546) {
        return;
    }
    shadow_2 = this->f0x348_64;
    sub_1407500d0(a2, &shadow_2);
    if (a2->f0x18_32 == 0) {
        return;
    }
    v1 = (struct s_140b54a50_32 *)this->f0x348_64;
    v2 = (struct s_140b54a50_32 *)shadow_2;
    if (v1 == v2) {
        return;
    }
    this->f0x348_64 = (uint64_t)v2;
    if (v2 != NULL) {
        v2->f0x1c_32 = v2->f0x1c_32 + 1;
    }
    if (v1 != NULL) {
        v3 = v1->f0x1c_32;
        v1->f0x1c_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v1, 10)(v1) /* likely */;
        }
    }
    return;
}
