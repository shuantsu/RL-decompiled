/* class_141e71878::vf84 @ 0x140e67e00
 * name: class_141e71878::vf84 (vtable); C name class_141e71878__vf84
 * 118 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e67e09 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140e67e41 (indirect)
 * tail calls:
 *   sub_1404ba5b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e71878 (slot 84, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 84 of 0x141e71878 vtable_141e71878 [code]
 * interface:
 *   signature: void class_141e71878__vf84(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e71878; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x150_32, f0x158_64, f0x268_64, f0x270_32 */

struct s_140e67e00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140e67e00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e67e00_32) == 312, "");

struct s_140e67e00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    union { uint32_t f0x550_32; float f0x550_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e67e00_33) == 1364, "");

// 0x140e67e00 class_141e71878__vf84 (118 bytes)
// likely: that there is no result (heuristic)
void class_141e71878__vf84(struct class_141e71878 *this)
{
    void *v1;
    uint128_t v2;
    float v3;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (void *)this->f0x268_64;
    if (v1 != NULL) {
        v2 = VCALL(v1, 82)(v1, *(uint64_u *)(this->f0x90_64 + 304), 0, 0) /* likely */;
        v3 = this->f0x150_f32;
        if (f32_unordered(as_f32((uint32_t)v2), v3) || f32_lessgreater(as_f32((uint32_t)v2), v3)) {
            sub_1404ba5b0(this, v2, (void *)this + 340, this->f0x158_64); return;
        }
    }
    return;
}
