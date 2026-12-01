/* class_141c8de20::vf81 @ 0x14071f4f0
 * name: class_141c8de20::vf81 (vtable); C name class_141c8de20__vf81
 * 230 bytes, 10 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071f4fd sub_14071e100
 *   0x14071f513 sub_14094d1d0
 *   0x14071f533 sub_1403ad960
 *   0x14071f559 sub_1403963c0
 *   0x14071f570 sub_140324820
 *   0x14071f5a2 sub_1403a9c70
 *   0x14071f5b5 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141c7d960 u"WARNING! OldTimeDilation was not initialized in %s!  Setting..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424fc730 g_1424fc730 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c8de20 (slot 81, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 81 of 0x141c8de20 vtable_141c8de20 [code]
 * interface:
 *   signature: void class_141c8de20__vf81(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c8de20; /* likely: a class, its layout is in types.h; fields used here: f0x60_32 */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14071f4f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[240];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071f4f0_32) == 256, "");

struct s_14071f4f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071f4f0_33) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14071f4f0 class_141c8de20__vf81 (230 bytes)
// likely: that there is no result (heuristic)
void class_141c8de20__vf81(struct class_141c8de20 *this)
{
    struct s_14071f4f0_32 *v1;
    float v2;
    uint32_t v3;
    struct s_14071f4f0_33 *v4;
    uint64_t v5, v6, v7;
    uint64_t local_18;
    uint64_t local_10;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if ((uint32_t)sub_14071e100(this) == 0) {
        return;
    }
    v1 = (struct s_14071f4f0_32 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    v2 = this->f0x60_f32;
    if (!(0.0f >= v2)) {
        v3 = as_u32(v2);
    } else {
        v4 = (struct s_14071f4f0_33 *)sub_1403ad960(this, &local_18, 0);
        if (v4->f0x8_32 == 0) {
            v5 = (uint64_t)&g_141a682c0;
        } else {
            v5 = v4->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"WARNING! OldTimeDilation was not initialized in %s!  Setting to 1.0f", v5) /* likely */;
        local_10 = 0;
        v6 = local_18;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
        }
        this->f0x60_32 = 0x3f800000;
        v3 = 0x3f800000;
    }
    shadow_2 = v3;
    v7 = *(uint64_u *)(v1->f0x0_64 + 536);
    ((fn_t)v7)(v1, sub_1403a9c70(v1, *(uint64_u *)&g_1424fc730, 0), &shadow_2, 0) /* likely */;
    v1->f0xf8_32 = v1->f0xf8_32 | 0x200000;
    v1->f0xfc_32 = v1->f0xfc_32 | 0x100;
    return;
}
