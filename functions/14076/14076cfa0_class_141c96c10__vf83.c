/* class_141c96c10::vf83 @ 0x14076cfa0
 * name: class_141c96c10::vf83 (vtable); C name class_141c96c10__vf83
 * 226 bytes, 14 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14076d01c sub_1402d7bd0
 *   0x14076d03b sub_140324c10
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c96c10 (slot 83, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 83 of 0x141c96c10 vtable_141c96c10 [code]
 * interface:
 *   signature: void class_141c96c10__vf83(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14076cfa0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076cfa0_1) == 16, "");

struct class_141c96c10; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_32, f0xc0_64, f0xc8_32 */

// 0x14076cfa0 class_141c96c10__vf83 (226 bytes)
// likely: that there is no result (heuristic)
void class_141c96c10__vf83(struct class_141c96c10 *this, struct s_14076cfa0_1 *a2)
{
    uint64_t v1, v3, v4, v10;
    int32_t v2, v6, v7, v8, v9, v11;
    uint32_t v5;
    uint8_t local_28[16];

    if ((int32_t)this->f0xa8_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(v1 + this->f0xa0_64);
        if (v4 == 0) goto continue_b11;
        if ((int32_t)this->f0xc8_32 <= v2) {
            v5 = 0;
        } else {
            v5 = *(uint32_u *)(this->f0xc0_64 + v3);
        }
        v6 = a2->f0x8_32;
        v7 = a2->f0xc_32;
        *(uint64_u *)local_28 = v4;
        *(uint32_u *)&local_28[8] = v5;
        v8 = v6 + 1;
        a2->f0x8_32 = v8;
        if (v8 > v7) {
            v9 = (uint32_t)sub_1402d7bd0((uint32_t)v8, (uint32_t)v7, 16);
            a2->f0xc_32 = v9;
            v10 = a2->f0x0_64;
            if (v10 != 0 || v9 >= 1) {
                a2->f0x0_64 = sub_140324c10(v10, (uint32_t)(v9 << 4), 8) /* likely */;
            }
        }
        *(uint128_u *)(a2->f0x0_64 + ((int64_t)v6 << 4)) = *(uint128_u *)local_28;
    continue_b11:
        v11 = v2 + 1;
        v1 = v1 + 8;
        v2 = v11;
        v3 = v3 + 4;
    } while (v2 < (int32_t)this->f0xa8_32);
    return;
}
