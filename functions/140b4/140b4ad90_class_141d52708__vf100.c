/* class_141d52708::vf100 @ 0x140b4ad90
 * name: class_141d52708::vf100 (vtable); C name class_141d52708__vf100
 * 244 bytes, 13 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b4adb7 sub_1403c4d50
 *   0x140b4adda sub_140398300
 *   0x140b4adf7 sub_1402d7bd0
 *   0x140b4ae16 sub_140324c10
 *   0x140b4ae55 sub_140324820
 *   0x140b4ae6e sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d50cf0 u"TrailSource: Actor: %s\n"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141d52708 (slot 100, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 100 of 0x141d52708 vtable_141d52708 [code]
 * interface:
 *   signature: void class_141d52708__vf100(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b4ad90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4ad90_1) == 16, "");

struct class_141d52708; /* likely: a class, its layout is in types.h; fields used here: f0x70_8 */

struct s_140b4ad90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4ad90_32) == 12, "");

// 0x140b4ad90 class_141d52708__vf100 (244 bytes)
// likely: that there is no result (heuristic)
void class_141d52708__vf100(struct class_141d52708 *this, struct s_140b4ad90_1 *a2)
{
    struct s_140b4ad90_32 *v1;
    uint64_t v2, v7, v8, v9, v10;
    int32_t v3, v4, v5, v6;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint64_t local_10;

    if (this->f0x70_8 != 2) {
        return;
    }
    v1 = (struct s_140b4ad90_32 *)sub_1403c4d50((void *)this + 116, &local_18);
    if (v1->f0x8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = v1->f0x0_64;
    }
    sub_140398300(&local_28, u"TrailSource: Actor: %s\n", v2) /* likely */;
    v3 = a2->f0x8_32;
    v4 = v3 + 1;
    a2->f0x8_32 = v4;
    v5 = a2->f0xc_32;
    if (v4 > v5) {
        v6 = (uint32_t)sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 16);
        a2->f0xc_32 = v6;
        v7 = a2->f0x0_64;
        if (v7 != 0 || v6 >= 1) {
            a2->f0x0_64 = sub_140324c10(v7, (uint32_t)(v6 << 4), 8) /* likely */;
        }
    }
    v8 = ((int64_t)v3 << 4) + a2->f0x0_64;
    *(uint64_u *)v8 = 0;
    *(uint64_u *)v8 = local_28;
    local_28 = 0;
    *(uint32_u *)(v8 + 8) = *(uint32_u *)local_20;
    *(uint32_u *)(v8 + 12) = *(uint32_u *)&local_20[4];
    *(uint64_u *)local_20 = 0;
    v9 = local_28;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        local_28 = 0;
    }
    local_10 = 0;
    v10 = local_18;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return;
}
