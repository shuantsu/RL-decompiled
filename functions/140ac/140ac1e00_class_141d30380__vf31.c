/* class_141d30380::vf31 @ 0x140ac1e00
 * name: class_141d30380::vf31 (vtable); C name class_141d30380__vf31
 * 105 bytes, 8 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac1e29 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d30380 (slot 31, introduced; also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 31 of 0x141d2e9e0 vtable_141d2e9e0 [code]
 *   slot 31 of 0x141d30380 vtable_141d30380 [code]
 *   slot 31 of 0x141d30540 vtable_141d30540 [code]
 *   slot 31 of 0x141d30700 vtable_141d30700 [code]
 *   slot 31 of 0x141d308c0 vtable_141d308c0 [code]
 *   slot 31 of 0x141d39258 vtable_141d39258 [code]
 *   slot 31 of 0x141d39418 vtable_141d39418 [code]
 *   slot 31 of 0x141d395d8 vtable_141d395d8 [code]
 *   slot 31 of 0x141d39798 vtable_141d39798 [code]
 *   slot 31 of 0x141d39978 vtable_141d39978 [code]
 *   slot 31 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: i32@rax class_141d30380__vf31(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d30380; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_64, f0x124_32, f0x130_32, f0x180_32 */

struct s_140ac1e00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140ac1e00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac1e00_32) == 112, "");

struct s_140ac1e00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac1e00_33) == 160, "");

// 0x140ac1e00 class_141d30380__vf31 (105 bytes)
// likely: the result (heuristic)
int32_t class_141d30380__vf31(struct class_141d30380 *this)
{
    uint32_t v1;

    if (this->f0x8_64 == 0) {
        return 1;
    }
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v1 = *(uint32_u *)(*(uint64_u *)(this->f0x20_64 + 104) + 156);
    if (v1 != 0) {
        if (!(as_f32((uint32_t)v_sitof32x4((uint128_t)v1)) * this->f0x180_f32 > this->f0x130_f32) && (int32_t)this->f0x124_32 < 1) {
            return 1;
        }
    }
    return 0;
}
