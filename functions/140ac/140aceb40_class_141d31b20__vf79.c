/* class_141d31b20::vf79 @ 0x140aceb40
 * name: class_141d31b20::vf79 (vtable); C name class_141d31b20__vf79
 * 237 bytes, 13 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140acebcd sub_1402f0540
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d31b20 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141d31b20 vtable_141d31b20 [code]
 * interface:
 *   signature: void class_141d31b20__vf79(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d31b20; /* likely: a class, its layout is in types.h; fields used here: f0x98_8, f0x9c_8 */

struct s_140aceb40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[36];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[24];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aceb40_1) == 296, "");

// 0x140aceb40 class_141d31b20__vf79 (237 bytes)
// likely: that there is no result (heuristic)
void class_141d31b20__vf79(struct class_141d31b20 *this, struct s_140aceb40_1 *a2, uint64_t a3)
{
    int32_t v1, v7, v13;
    uint32_t v2, v6, v9;
    void *v3, *v4, *v5;
    uint64_t v8, v10;
    uint128_t v11;
    uint8_t v12;

    if ((this->f0x98_8 & 1) != 0) {
        return;
    }
    v1 = a2->f0x124_32 - 1;
    v2 = a2->f0x120_32;
    v3 = (void *)a2->f0x58_64;
    v4 = (void *)a2->f0x60_64;
    if (v1 < 0) {
        return;
    }
    v5 = v4 + ((int64_t)v1 << 1);
    v6 = a3;
    v7 = v1;
    do {
        v8 = *(uint16_u *)v5 * v2 + (uint64_t)v3;
        if ((*(uint8_t *)(v8 + 92) & 1) != 0) goto continue_b9;
        v9 = a2->f0x3c_32;
        v10 = v9 != 0 ? v9 : v6;
        v11 = sub_1402f0540((void *)this + 112, *(uint32_u *)(v8 + 12), a2->f0x10_64, 0);
        v12 = this->f0x9c_8;
        if (v12 != 1) {
            if (v12 == 2) {
                v11 = insert128(v11, as_u32(as_f32((uint32_t)v11) * *(float_u *)(v10 + v8 + 4)), 0, 32);
            }
        } else {
            v11 = insert128(v11, as_u32(as_f32((uint32_t)v11) + *(float_u *)(v10 + v8 + 4)), 0, 32);
        }
        *(uint32_u *)(v10 + v8 + 4) = v11;
        v6 = a3;
    continue_b9:
        v13 = v7 - 1;
        v5 = v5 - 2;
        v7 = v13;
    } while (v7 > -1);
    return;
}
