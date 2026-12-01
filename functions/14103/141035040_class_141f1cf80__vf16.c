/* class_141f1cf80::vf16 @ 0x141035040
 * name: class_141f1cf80::vf16 (vtable); C name class_141f1cf80__vf16
 * 119 bytes, 9 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103505f void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14103508d sub_141003fd0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1cf80 (slot 16, overrides _purecall; also inherited by 17 classes) [likely]
 * vtable slots:
 *   slot 16 of 0x141f179a0 vtable_141f179a0 [code]
 *   slot 16 of 0x141f17ce0 vtable_141f17ce0 [code]
 *   slot 16 of 0x141f1aa48 vtable_141f1aa48 [code]
 *   slot 16 of 0x141f1bc40 vtable_141f1bc40 [code]
 *   slot 16 of 0x141f1c890 vtable_141f1c890 [code]
 *   slot 16 of 0x141f1cbd8 vtable_141f1cbd8 [code]
 *   slot 16 of 0x141f1cf80 vtable_141f1cf80 [code]
 *   slot 16 of 0x141f1dff8 vtable_141f1dff8 [code]
 *   slot 16 of 0x141f1e928 vtable_141f1e928 [code]
 *   slot 16 of 0x141f1ec98 vtable_141f1ec98 [code]
 *   slot 16 of 0x141f1f000 vtable_141f1f000 [code]
 *   slot 16 of 0x141f1f838 vtable_141f1f838 [code]
 *   slot 16 of 0x141f204e0 vtable_141f204e0 [code]
 *   slot 16 of 0x141f22190 vtable_141f22190 [code]
 *   slot 16 of 0x141f22b78 vtable_141f22b78 [code]
 *   slot 16 of 0x141f22f20 vtable_141f22f20 [code]
 * interface:
 *   signature: i8@rax class_141f1cf80__vf16(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1ced8::vf15 at 0x1410324ad, through class_141f1ced8::vf16 (vf16__purecall)
 * virtual caller (likely): class_141f1ced8::vf15 at 0x1410325cd, through class_141f1ced8::vf16 (vf16__purecall)
 * virtual caller (likely): class_141f1ced8::vf7 at 0x141032b1f, through class_141f1ced8::vf16 (vf16__purecall)
 */
struct class_141f1cf80; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_141035040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141035040_32) == 40, "");

// 0x141035040 class_141f1cf80__vf16 (119 bytes)
// likely: the result (heuristic)
int8_t class_141f1cf80__vf16(struct class_141f1cf80 *this)
{
    struct s_141035040_32 *v1;
    uint64_t v2;

    if (this->f0x10_64 == 0) {
        v1 = (struct s_141035040_32 *)AK__MemoryMgr__Malloc(2, 40) /* likely */;
        if (v1 != NULL) {
            v1->f0x8_64 = 0;
            v1->f0x10_64 = 0;
            v1->f0x18_64 = 0;
            v1->f0x20_64 = 0;
        }
        this->f0x10_64 = (uint64_t)v1;
    }
    v2 = sub_141003fd0(this == NULL ? 0 : (uint64_t)this - 40);
    if (this->f0x10_64 == 0 || v2 == 0) {
        return 0;
    }
    return 1;
}
