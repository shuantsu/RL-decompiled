/* class_141b51a90::vf14 @ 0x14030e110
 * name: class_141b51a90::vf14 (vtable); C name class_141b51a90__vf14
 * 171 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030e128 (indirect)
 *   0x14030e13e SetFilePointerEx (import)
 *   0x14030e16c sub_140395cb0
 *   0x14030e187 sub_1403963c0
 *   0x14030e19e sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b50038 u"Core"
 *   0x141b50048 "SeekFailed"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141b51a90 (slot 14, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 14 of 0x141b51a90 vtable_141b51a90 [code]
 * interface:
 *   signature: void class_141b51a90__vf14(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b51a90; /* likely: a class, its layout is in types.h; fields used here: f0x3c_32, f0x90_64, f0xb0_64, f0xb8_64 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14030e110_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030e110_32) == 12, "");

// 0x14030e110 class_141b51a90__vf14 (171 bytes)
// likely: that there is no result (heuristic)
void class_141b51a90__vf14(struct class_141b51a90 *this, uint64_t a2)
{
    struct s_1403963c0_0 *v1;
    struct s_14030e110_32 *v2;
    uint64_t v3, v4;
    uint64_t local_18;
    uint64_t local_10;

    this->vt->vf21_DumpTempAllocsToFile(this) /* likely */;
    if ((uint32_t)SetFilePointerEx(this->f0x90_64, a2, 0, 0) /* likely */ != 0) {
        this->f0xb8_64 = a2;
        return;
    }
    this->f0x3c_32 = 1;
    v1 = (struct s_1403963c0_0 *)this->f0xb0_64;
    v2 = (struct s_14030e110_32 *)sub_140395cb0(&local_18, "SeekFailed", u"Core", 0);
    if (v2->f0x8_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = v2->f0x0_64;
    }
    sub_1403963c0(v1, v3) /* likely */;
    local_10 = 0;
    v4 = local_18;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    this->f0xb8_64 = a2;
    return;
}
