/* class_141e9d0b0::vf78 @ 0x140f59e10
 * name: class_141e9d0b0::vf78 (vtable); C name class_141e9d0b0__vf78
 * 248 bytes, 6 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f59e60 sub_140f017a0
 *   0x140f59e95 sub_14036f8c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141e9d0b0 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141e9d0b0 vtable_141e9d0b0 [code]
 * interface:
 *   signature: void class_141e9d0b0__vf78(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e9d0b0; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_64, f0xb0_64 */

struct s_140f59e10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2048];
    uint64_t f0x800_64; /* struct s_140f59e10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f59e10_32) == 2056, "");

struct s_140f59e10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1172];
    uint32_t f0x494_32;
    uint8_t _pad_0x498[1120];
    union { uint32_t f0x8f8_32; float f0x8f8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f59e10_33) == 2300, "");

struct s_140f59e10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[292];
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f59e10_34) == 296, "");

struct s_140f59e10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f59e10_35) == 292, "");

struct s_140f59e10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1172];
    uint32_t f0x494_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f59e10_36) == 1176, "");

// 0x140f59e10 class_141e9d0b0__vf78 (248 bytes)
// likely: that there is no result (heuristic)
void class_141e9d0b0__vf78(struct class_141e9d0b0 *this, float a2)
{
    struct s_140f59e10_32 *v1, *v3;
    struct s_140f59e10_33 *v2;
    uint128_t v4;
    uint64_t v5;
    uint32_t v6;
    float v7;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (this->f0xa8_64 == 0) {
        return;
    }
    if (this->f0xa0_64 != 0) {
        v1 = (struct s_140f59e10_32 *)this->f0xb0_64;
        if (v1 != NULL) {
            if (v1->f0x800_64 != 0) {
                v2 = (struct s_140f59e10_33 *)sub_140f017a0(this);
                v3 = (struct s_140f59e10_32 *)this->f0xb0_64;
                shadow_0 = 0;
                v4 = sub_14036f8c0((void *)this + 136, *(uint32_u *)(v3->f0x800_64 + 292), &shadow_0, 0);
                v5 = this->f0xa8_64 + 288;
                v6 = *(uint32_u *)v5;
                v7 = f32_min_x86(a2 * v2->f0x8f8_f32, 1.0f) * as_f32((uint32_t)v_sitof32x4((uint128_t)(f32_to_i32_trunc(as_f32((uint32_t)v4) * 182.04167f) - v6)));
                *(uint32_u *)v5 = f32_to_i32_trunc(v7 + as_f32((uint32_t)v_sitof32x4((uint128_t)v6)));
                *(uint32_u *)(this->f0xa0_64 + 1172) = v2->f0x494_32;
            }
        }
    }
    return;
}
