/* class_141d53cc0::vf102 @ 0x140b4c0d0
 * name: class_141d53cc0::vf102 (vtable); C name class_141d53cc0__vf102
 * 360 bytes, 12 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b4c16c (indirect)
 *   0x140b4c1a7 sub_1402d7bd0
 *   0x140b4c1c6 sub_140324c10
 *   0x140b4c20d sub_140324820
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141d53cc0 (slot 102, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 102 of 0x141d53cc0 vtable_141d53cc0 [code]
 * interface:
 *   signature: void class_141d53cc0__vf102(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b4c0d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4c0d0_1) == 16, "");

struct class_141d53cc0; /* likely: a class, its layout is in types.h; fields used here: f0xa4_64, f0xac_32, f0xbc_32, f0x258_64, f0x2f8_32, f0x2fc_32 */

struct s_140b4c0d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4c0d0_32) == 448, "");

// 0x140b4c0d0 class_141d53cc0__vf102 (360 bytes)
// likely: that there is no result (heuristic)
void class_141d53cc0__vf102(struct class_141d53cc0 *this, struct s_140b4c0d0_1 *a2)
{
    float v1;
    void *v2;
    uint128_t v3;
    uint64_t v4, v10, v11, v13;
    int32_t v5, v6, v7, v8, v9, v12;
    uint64_t local_48;
    uint8_t local_40[8];
    uint8_t local_38[16];

    *(uint64_u *)local_38 = this->f0xa4_64;
    *(uint32_u *)&local_38[8] = this->f0xac_32;
    *(uint32_u *)&local_38[12] = this->f0xbc_32;
    v1 = f32_max_x86(this->f0x2f8_f32, this->f0x2fc_f32);
    v2 = (void *)this->f0x258_64;
    if (v2 == NULL) {
        v2 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
    }
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    VCALL(v2, 99)(v2, &local_48, 2, 1, 1) /* likely */;
    if (*(int32_u *)local_40 >= 1) {
        v3 = *(uint128_u *)local_38;
        v4 = 0;
        v5 = 0;
        do {
            v6 = a2->f0x8_32;
            v7 = v6 + 1;
            a2->f0x8_32 = v7;
            v8 = a2->f0xc_32;
            if (v7 <= v8) goto continue_b8;
            v9 = (uint32_t)sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 32);
            a2->f0xc_32 = v9;
            v10 = a2->f0x0_64;
            if (v10 != 0 || v9 >= 1) {
                a2->f0x0_64 = sub_140324c10(v10, (uint32_t)(v9 << 5), 8) /* likely */;
            }
        continue_b8:
            v11 = ((int64_t)v6 << 5) + a2->f0x0_64;
            *(uint128_u *)(v11 + 8) = v3;
            *(float_u *)(v11 + 24) = v1;
            *(uint64_u *)v11 = *(uint64_u *)(v4 + local_48);
            v12 = v5 + 1;
            v4 = v4 + 8;
            v5 = v12;
        } while (v5 < *(int32_u *)local_40);
    }
    *(uint64_u *)local_40 = 0;
    v13 = local_48;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    return;
}
