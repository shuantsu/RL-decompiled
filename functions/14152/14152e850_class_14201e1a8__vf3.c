/* class_14201e1a8::vf3 @ 0x14152e850
 * name: class_14201e1a8::vf3 (vtable); C name class_14201e1a8__vf3
 * 79 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152e870 sub_141533860
 *   0x14152e881 sub_1413c4780
 * tail calls:
 *   sub_1413c5580
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201e1a8 (slot 3, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 3 of 0x14201e1a8 vtable_14201e1a8 [code]
 *   slot 3 of 0x14201e298 vtable_14201e298 [code]
 * interface:
 *   signature: void class_14201e1a8__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_141533860_2; /* likely: accessed elsewhere (types.h) */

struct class_14201e1a8; /* likely: a class, its layout is in types.h */

struct s_14152e850_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152e850_32) == 28, "");

// 0x14152e850 class_14201e1a8__vf3 (79 bytes)
// likely: that there is no result (heuristic)
void class_14201e1a8__vf3(struct class_14201e1a8 *this, struct s_141533860_2 *a2, struct s_141533860_0 *a3)
{
    struct s_14152e850_32 *v1;
    uint32_t v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_141533860(a3, &shadow_0, a2, 0xffffffff, 0);
    v1 = (struct s_14152e850_32 *)shadow_0;
    sub_1413c4780((void *)this + 104, v1->f0x0_64);
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 != 1) {
        return;
    }
    sub_1413c5580(v1); return;
}
