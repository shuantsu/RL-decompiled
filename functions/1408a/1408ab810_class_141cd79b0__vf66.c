/* class_141cd79b0::vf66 @ 0x1408ab810
 * name: class_141cd79b0::vf66 (vtable); C name class_141cd79b0__vf66
 * 337 bytes, 19 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408ab867 sub_1402d86e0
 *   0x1408ab8a8 sub_1403c7b60
 *   0x1408ab8bc sub_1402d86e0
 *   0x1408ab943 sub_14030ce40
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cd79b0 (slot 66, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 66 of 0x141cd79b0 vtable_141cd79b0 [code]
 * interface:
 *   signature: void class_141cd79b0__vf66(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402e5da0_0; /* likely: accessed elsewhere (types.h) */

struct class_141cd79b0; /* likely: a class, its layout is in types.h; fields used here: f0x110_32 */

struct s_1408ab810_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ab810_32) == 28, "");

struct s_1403c7b60_1; /* likely: accessed elsewhere (types.h) */

struct s_1408ab810_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ab810_33) == 76, "");

// 0x1408ab810 class_141cd79b0__vf66 (337 bytes)
// likely: that there is no result (heuristic)
void class_141cd79b0__vf66(struct class_141cd79b0 *this, struct s_1402e5da0_0 *a2)
{
    void *v1;
    int32_t v2, v5, v7;
    struct s_1408ab810_33 *v3;
    uint32_t v4, v6;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = (void *)this + 232;
    local_48 = (uint64_t)v1;
    local_40 = 0;
    local_3c = 1;
    local_38 = (uint64_t)this + 248;
    local_30 = 0xffffffff;
    local_2c = 0;
    local_28 = 0;
    if (this->f0x110_32 == 0) {
        v2 = 0;
    } else {
        sub_1402d86e0(&local_40);
        v2 = local_2c;
    }
    local_20 = (uint64_t)v1;
    local_18 = (uint64_t)v1;
    *(uint64_u *)local_10 = 0;
    for (;;) {
        if (v2 < 0) break;
        if (v2 >= *(int32_u *)(local_38 + 24)) break;
        sub_1403c7b60(a2, *(uint64_u *)*(uint64_u *)(*(uint64_u *)local_48 + (int64_t)v2 * 24 + 8));
        local_30 = local_30 & ~local_3c;
        sub_1402d86e0(&local_40);
        v2 = local_2c;
    }
    if (*(uint32_u *)local_10 == 0 || *(uint32_u *)&local_10[4] == 0) {
        return;
    }
    v3 = (struct s_1408ab810_33 *)local_18;
    v4 = v3->f0x8_32 - v3->f0x34_32;
    if (v4 < 4) {
        v5 = 1;
    } else {
        v6 = v4 >> 1;
        v5 = (uint32_t)1 << ((uint8_t)((32 - clz32(v6 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v6 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v4 < 1) {
        return;
    }
    v7 = v3->f0x48_32;
    if (v7 != 0) {
        if (v7 >= v5 && v7 <= v5) {
            return;
        }
    }
    v3->f0x48_32 = v5;
    sub_14030ce40(v3);
    return;
}
