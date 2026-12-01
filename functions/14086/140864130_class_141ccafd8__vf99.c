/* class_141ccafd8::vf99 @ 0x140864130
 * name: class_141ccafd8::vf99 (vtable); C name class_141ccafd8__vf99
 * 106 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140864159 sub_1403a9c70
 *   0x14086416c (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb988 g_1424fb988 read 8
 * class: class_141ccafd8 (slot 99, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 99 of 0x141ccafd8 vtable_141ccafd8 [code]
 * interface:
 *   signature: void class_141ccafd8__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ccafd8; /* likely: a class, its layout is in types.h; fields used here: f0x100_64 */

struct s_140864130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[68];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140864130_32) == 108, "");

// 0x140864130 class_141ccafd8__vf99 (106 bytes)
// likely: that there is no result (heuristic)
void class_141ccafd8__vf99(struct class_141ccafd8 *this)
{
    void *v1;
    uint64_t v2, v3;
    struct s_140864130_32 *v4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)(uint64_t)this->vt;
    v2 = *(uint64_u *)&g_1424fb988;
    shadow_0 = 0;
    v3 = *(uint64_u *)(v1 + 536);
    ((fn_t)v3)(this, sub_1403a9c70(this, v2, 0), &shadow_0, 0) /* likely */;
    v4 = (struct s_140864130_32 *)this->f0x100_64;
    if (shadow_0 != 1) {
        v4->f0x68_32 = v4->f0x68_32 | 1;
        return;
    }
    v4->f0x20_32 = v4->f0x20_32 | 1;
    return;
}
