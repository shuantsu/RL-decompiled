/* class_141e42468::vf79 @ 0x140dc54b0
 * name: class_141e42468::vf79 (vtable); C name class_141e42468__vf79
 * 339 bytes, 12 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc54d9 sub_140754c10
 *   0x140dc556e QueryPerformanceCounter (import)
 *   0x140dc55b6 ordinal_3 (import)
 *   0x140dc55c6 QueryPerformanceCounter (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141e42468 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141e42468 vtable_141e42468 [code]
 * interface:
 *   signature: f64@xmm0 class_141e42468__vf79(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e42468; /* likely: a class, its layout is in types.h; fields used here: f0x60_8, f0x78_32, f0x88_32, f0x88_64, f0x8c_32, f0x90_32, f0x94_32, f0x98_64, f0xa0_64, f0xa8_32 */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140dc54b0 class_141e42468__vf79 (339 bytes)
// likely: the result (heuristic)
double class_141e42468__vf79(struct class_141e42468 *this, uint32_t a2, float a3)
{
    struct s_14094d1d0_0 *v1;
    uint128_t v2;
    uint16_t v3, v4;
    float v5;
    double v6, v7;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)&g_1424ffc98;
    *(uint32_u *)shadow_0 = 0;
    if ((uint32_t)sub_140754c10(v1) == 0) {
        v2 = this->f0x8c_32;
        v3 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)this->f0x88_32)) * this->f0x78_f32);
        this->f0x88_64 = 0;
        *(uint16_u *)shadow_0 = v3 < 0xffff ? v3 : 0xffff;
        v4 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4(v2)) * this->f0x78_f32);
        *(uint16_u *)&shadow_0[2] = v4 < 0xffff ? v4 : 0xffff;
    }
    if (this->f0x90_f32 > 0.0f) {
        v5 = this->f0x94_f32;
        if (!(v5 > 0.0f)) {
            *(uint32_u *)shadow_0 = 0;
        } else {
            this->f0x94_f32 = v5 - a3;
        }
    }
    if ((this->f0x60_8 & 1) == 0) {
        *(uint32_u *)shadow_0 = 0;
    }
    QueryPerformanceCounter(&shadow_3, 0.0) /* likely */;
    v6 = (double)(int64_t)shadow_3 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - this->f0x98_f64;
    if (!(v6 >= this->f0xa0_f64)) {
        if (this->f0xa8_32 == *(uint32_u *)shadow_0) {
            return v6;
        }
    }
    sub_14119a550(a2, shadow_0) /* likely */;
    this->f0xa8_32 = *(uint32_u *)shadow_0;
    QueryPerformanceCounter(&shadow_3) /* likely */;
    v7 = (double)(int64_t)shadow_3 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    this->f0x98_f64 = v7;
    return v7;
}
