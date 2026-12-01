/* class_141e36220::vf93 @ 0x140da9a80
 * name: class_141e36220::vf93 (vtable); C name class_141e36220__vf93
 * 235 bytes, 13 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da9a98 sub_140709e70
 *   0x140da9aba sub_14036f8c0
 *   0x140da9ae6 (indirect)
 *   0x140da9b3b sub_140d9d6b0
 *   0x140da9b51 sub_140da55f0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141e36220 (slot 93, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 93 of 0x141e36220 vtable_141e36220 [code]
 * interface:
 *   signature: void class_141e36220__vf93(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8)  [parameters at least these (a call without a summary may also read rdx, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c7ee60::vf91 at 0x14070458c, through class_141c7ee60::vf93 (vf93_DumpTempAllocsToFile)
 */
struct class_141e36220; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf0_32 */

struct s_140709e70_0; /* likely: accessed elsewhere (types.h) */

struct s_140d9d6b0_1; /* likely: accessed elsewhere (types.h) */

struct s_140da9a80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da9a80_32) == 1888, "");

// 0x140da9a80 class_141e36220__vf93 (235 bytes)
// likely: that there is no result (heuristic)
void class_141e36220__vf93(struct class_141e36220 *this, uint128_t a2, struct s_140709e70_0 *a3)
{
    struct s_140d9d6b0_1 *v1;
    uint128_t v2;
    struct s_140da9a80_32 *v3;
    void *v4;
    uint64_t v5, v8, v9;
    uint32_t v6;
    bool v7;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_140d9d6b0_1 *)sub_140709e70(a3);
    *(uint32_u *)shadow_0 = 0;
    v2 = sub_14036f8c0((void *)this + 200, a2, shadow_0, 0);
    v3 = *(ptr_u *)&g_1424fb810;
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)v3->f0x758_64;
    if (v4 == NULL) {
        return;
    }
    v5 = VCALL(v4, 86)(v4, __noarg, __noarg, 0) /* likely */;
    if (v5 == 0) {
        return;
    }
    v6 = this->f0xf0_32;
    v7 = v6 == 0;
    if ((v7 ? 0 : v6 - 1) == 0) {
        return;
    }
    *(uint64_u *)shadow_0 = 0;
    if (v7) {
        v8 = (uint64_t)&g_141a682c0;
    } else {
        v8 = this->f0xe8_64;
    }
    if (v1 == NULL) {
        v9 = 0xffffffffffffffff;
    } else {
        v9 = sub_140d9d6b0(__noarg, v1, *(uint64_u *)shadow_0, 0);
        if (v9 == 0) {
            return;
        }
    }
    sub_140da55f0(v5, v8, v2, v9);
    return;
}
