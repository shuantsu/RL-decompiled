/* class_141d43cf8::vf100 @ 0x140afb7c0
 * name: class_141d43cf8::vf100 (vtable); C name class_141d43cf8__vf100
 * 142 bytes, 9 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140afb7de sub_1403c4d50
 *   0x140afb801 sub_140398300
 *   0x140afb80f sub_1402d5820
 *   0x140afb824 sub_140324820
 *   0x140afb83d sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d3fc90 u"BeamTarget : Actor: %s\n"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141d43cf8 (slot 100, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 100 of 0x141d43cf8 vtable_141d43cf8 [code]
 *   slot 100 of 0x141e6ebb8 vtable_141e6ebb8 [code]
 * interface:
 *   signature: void class_141d43cf8__vf100(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d5820_0; /* likely: accessed elsewhere (types.h) */

struct class_141d43cf8; /* likely: a class, its layout is in types.h; fields used here: f0x70_8 */

struct s_140afb7c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afb7c0_32) == 12, "");

// 0x140afb7c0 class_141d43cf8__vf100 (142 bytes)
// likely: that there is no result (heuristic)
void class_141d43cf8__vf100(struct class_141d43cf8 *this, struct s_1402d5820_0 *a2)
{
    struct s_140afb7c0_32 *v1;
    uint64_t v2, v3, v4;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    if (this->f0x70_8 != 4) {
        return;
    }
    v1 = (struct s_140afb7c0_32 *)sub_1403c4d50((void *)this + 116, &local_18);
    if (v1->f0x8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = v1->f0x0_64;
    }
    sub_140398300(&local_28, u"BeamTarget : Actor: %s\n", v2) /* likely */;
    sub_1402d5820(a2, &local_28);
    local_20 = 0;
    v3 = local_28;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        local_28 = 0;
    }
    local_10 = 0;
    v4 = local_18;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return;
}
