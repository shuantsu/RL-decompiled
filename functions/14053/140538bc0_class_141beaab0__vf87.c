/* class_141beaab0::vf87 @ 0x140538bc0
 * name: class_141beaab0::vf87 (vtable); C name class_141beaab0__vf87
 * 419 bytes, 13 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140538c26 sqrt (import)
 *   0x140538cb4 sub_140538740
 *   0x140538d40 sub_140538740
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141beaab0 (slot 87, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 87 of 0x141beaab0 vtable_141beaab0 [code]
 * interface:
 *   signature: void class_141beaab0__vf87(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141beaab0; /* likely: a class, its layout is in types.h; fields used here: f0x98_64, f0xa0_32, f0xa8_64 */

struct s_140538740_3; /* likely: accessed elsewhere (types.h) */

// 0x140538bc0 class_141beaab0__vf87 (419 bytes)
// likely: that there is no result (heuristic)
void class_141beaab0__vf87(struct class_141beaab0 *this, void *a2, uint64_t a3, struct s_140538740_3 *a4, uint64_t a5)
{
    int32_t v1, v9, v10, v12;
    uint32_t v2;
    uint128_t v3, v4;
    uint64_t v5, v6, v7, v8, v13;
    bool v11;
    void *v14;
    uint32_t local_48;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint16_t shadow_0_1; // in the caller's frame: entry sp + 9
    uint8_t shadow_0_3; // in the caller's frame: entry sp + 11
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    v1 = this->f0xa0_32;
    v2 = (this->f0xa8_64 != 0) + (uint32_t)v1;
    if (v2 == 0) {
        return;
    }
    v3 = v_fconvert32to64x2((uint64_t)v_sitof32x4((uint128_t)(v2 - 1)));
    if (0.0 > as_f64((uint64_t)v3)) {
        v4 = sqrt(v3, 0.0) /* likely */;
        a2 = (void *)shadow_1;
    } else {
        v4 = v_fsqrt64x2(v3);
    }
    v5 = a5;
    local_48 = f32_to_i32_trunc((float)as_f64((uint64_t)v4)) + 1;
    if (v1 < 1) {
        v6 = 0;
        v7 = 0;
    } else {
        v8 = shadow_2;
        v9 = 0;
        v6 = 0;
        v7 = 0;
        do {
            shadow_0_1 = 255;
            shadow_0 = 0;
            shadow_0_3 = 255;
            sub_140538740(__noarg, a2, v8, a4, (int64_t)v9 * 80 + this->f0x98_64, v5, (uint32_t)v7, (uint32_t)v6, &shadow_0);
            v10 = v6 + 1;
            v11 = v10 < (int32_t)local_48;
            v7 = v11 ? (uint32_t)v7 : (uint32_t)(v7 + 1);
            v6 = (uint32_t)(v11 ? v10 : 0);
            v12 = v9 + 1;
            v9 = v12;
            a2 = (void *)shadow_1;
        } while (v9 < (int32_t)this->f0xa0_32);
    }
    if (this->f0xa8_64 != 0) {
        v13 = shadow_2;
        v14 = (void *)shadow_1;
        shadow_0_1 = 0xff00;
        shadow_0 = 255;
        shadow_0_3 = 255;
        sub_140538740(__noarg, v14, v13, a4, (void *)this + 168, v5, (uint32_t)v7, (uint32_t)v6, &shadow_0);
    }
    return;
}
