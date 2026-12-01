/* class_141f20180::vf16 @ 0x141066710
 * name: class_141f20180::vf16 (vtable); C name class_141f20180__vf16
 * 87 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14106672c void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f20180 (slot 16, overrides _purecall; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 16 of 0x141f1c0e8 vtable_141f1c0e8 [code]
 *   slot 16 of 0x141f1c1b8 vtable_141f1c1b8 [code]
 *   slot 16 of 0x141f1c288 vtable_141f1c288 [code]
 *   slot 16 of 0x141f1c360 vtable_141f1c360 [code]
 *   slot 16 of 0x141f20180 vtable_141f20180 [code]
 * interface:
 *   signature: i8@rax class_141f20180__vf16(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1ced8::vf15 at 0x1410324ad, through class_141f1ced8::vf16 (vf16__purecall)
 * virtual caller (likely): class_141f1ced8::vf15 at 0x1410325cd, through class_141f1ced8::vf16 (vf16__purecall)
 * virtual caller (likely): class_141f1ced8::vf7 at 0x141032b1f, through class_141f1ced8::vf16 (vf16__purecall)
 */
struct class_141f20180; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_141066710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141066710_32) == 32, "");

// 0x141066710 class_141f20180__vf16 (87 bytes)
// likely: the result (heuristic)
int8_t class_141f20180__vf16(struct class_141f20180 *this)
{
    uint64_t v1;
    bool v2;
    struct s_141066710_32 *v3;

    v1 = this->f0x10_64;
    if (v1 != 0) {
        v2 = v1 == 0;
    } else {
        v3 = (struct s_141066710_32 *)AK__MemoryMgr__Malloc(2, 32) /* likely */;
        if (v3 != NULL) {
            v3->f0x8_64 = 0;
            v3->f0x10_64 = 0;
            v3->f0x18_64 = 0;
            this->f0x10_64 = (uint64_t)v3;
            return v3 != NULL;
        }
        this->f0x10_64 = 0;
        v2 = 1;
    }
    return !v2;
}
