/* class_141cc98e0::vf99 @ 0x140863b20
 * name: class_141cc98e0::vf99 (vtable); C name class_141cc98e0__vf99
 * 224 bytes, 21 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140863b30 sub_14094c290
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cc98e0 (slot 99, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 99 of 0x141cc98e0 vtable_141cc98e0 [code]
 * interface:
 *   signature: void class_141cc98e0__vf99(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cc98e0; /* likely: a class, its layout is in types.h; fields used here: f0x100_64 */

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

struct s_140863b20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[68];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[68];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[68];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140863b20_32) == 252, "");

// 0x140863b20 class_141cc98e0__vf99 (224 bytes)
// likely: that there is no result (heuristic)
void class_141cc98e0__vf99(struct class_141cc98e0 *this)
{
    uint32_t v1, v3, v5, v7, v9;
    uint64_t v2, v4, v6, v8;

    v1 = (uint32_t)sub_14094c290(*(uint64_u *)&g_1424ffc98);
    if (v1 == 0) {
        v2 = this->f0x100_64 + 32;
        v3 = *(uint32_u *)v2;
        if (((uint8_t)v3 & 2) == 0 && (((uint8_t)v3 & 4) == 0 || *(uint32_u *)&g_1423b8e00 == 0)) {
            *(uint32_u *)v2 = v3 | 1;
        }
    } else if (v1 == 1) {
        v4 = this->f0x100_64 + 104;
        v5 = *(uint32_u *)v4;
        if (((uint8_t)v5 & 2) == 0 && (((uint8_t)v5 & 4) == 0 || *(uint32_u *)&g_1423b8e00 == 0)) {
            *(uint32_u *)v4 = v5 | 1;
            return;
        }
    } else if (v1 == 2) {
        v6 = this->f0x100_64 + 176;
        v7 = *(uint32_u *)v6;
        if (((uint8_t)v7 & 2) == 0 && (((uint8_t)v7 & 4) == 0 || *(uint32_u *)&g_1423b8e00 == 0)) {
            *(uint32_u *)v6 = v7 | 1;
            return;
        }
    } else {
        if (v1 != 3) {
            return;
        }
        v8 = this->f0x100_64 + 248;
        v9 = *(uint32_u *)v8;
        if (((uint8_t)v9 & 2) == 0 && (((uint8_t)v9 & 4) == 0 || *(uint32_u *)&g_1423b8e00 == 0)) {
            *(uint32_u *)v8 = v9 | 1;
            return;
        }
    }
    return;
}
