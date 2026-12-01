/* class_141d32be8::vf100 @ 0x140abed20
 * name: class_141d32be8::vf100 (vtable); C name class_141d32be8__vf100
 * 287 bytes, 12 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140abed58 sub_1403c4d50
 *   0x140abed8b sub_140398300
 *   0x140abeda8 sub_1402d7bd0
 *   0x140abedc7 sub_140324c10
 *   0x140abee06 sub_140324820
 *   0x140abee1f sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d2fe40 u"ColorByParm: %s, Default (RGBA) = %3d,%3d,%3d,%3d\n"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141d32be8 (slot 100, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 100 of 0x141d32be8 vtable_141d32be8 [code]
 * interface:
 *   signature: void class_141d32be8__vf100(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140abed20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abed20_1) == 16, "");

struct class_141d32be8; /* likely: a class, its layout is in types.h; fields used here: f0x78_8, f0x79_8, f0x7a_8, f0x7b_8 */

struct s_140abed20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abed20_32) == 12, "");

// 0x140abed20 class_141d32be8__vf100 (287 bytes)
// likely: that there is no result (heuristic)
void class_141d32be8__vf100(struct class_141d32be8 *this, struct s_140abed20_1 *a2)
{
    uint8_t v1, v2, v3, v4;
    struct s_140abed20_32 *v5;
    uint64_t v6, v11, v12, v13, v14;
    int32_t v7, v8, v9, v10;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;

    v1 = this->f0x7b_8;
    v2 = this->f0x78_8;
    v3 = this->f0x79_8;
    v4 = this->f0x7a_8;
    v5 = (struct s_140abed20_32 *)sub_1403c4d50((void *)this + 112, &local_28);
    if (v5->f0x8_32 == 0) {
        v6 = (uint64_t)&g_141a682c0;
    } else {
        v6 = v5->f0x0_64;
    }
    sub_140398300(&local_38, u"ColorByParm: %s, Default (RGBA) = %3d,%3d,%3d,%3d\n", v6, v4, v3, v2, v1) /* likely */;
    v7 = a2->f0x8_32;
    v8 = v7 + 1;
    a2->f0x8_32 = v8;
    v9 = a2->f0xc_32;
    if (v8 > v9) {
        v10 = (uint32_t)sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 16);
        a2->f0xc_32 = v10;
        v11 = a2->f0x0_64;
        if (v11 != 0 || v10 >= 1) {
            a2->f0x0_64 = sub_140324c10(v11, (uint32_t)(v10 << 4), 8) /* likely */;
        }
    }
    v12 = ((int64_t)v7 << 4) + a2->f0x0_64;
    *(uint64_u *)v12 = 0;
    *(uint64_u *)v12 = local_38;
    local_38 = 0;
    *(uint32_u *)(v12 + 8) = *(uint32_u *)local_30;
    *(uint32_u *)(v12 + 12) = *(uint32_u *)&local_30[4];
    *(uint64_u *)local_30 = 0;
    v13 = local_38;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        local_38 = 0;
    }
    local_20 = 0;
    v14 = local_28;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    return;
}
