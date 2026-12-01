/* class_141e1c8f0::vf7 @ 0x140d4b310
 * name: class_141e1c8f0::vf7 (vtable); C name class_141e1c8f0__vf7
 * 652 bytes, 28 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d4b385 sub_1402d4070
 *   0x140d4b405 sub_140d33fd0
 *   0x140d4b414 sub_140324820
 *   0x140d4b467 sub_1402d3fe0
 *   0x140d4b498 (indirect)
 *   0x140d4b4ac sub_140324820
 *   0x140d4b4ce sub_140467610
 *   0x140d4b4de sub_140c46840
 *   0x140d4b530 sub_1402d3fe0
 *   0x140d4b561 (indirect)
 *   0x140d4b575 sub_140324820
 *   0x140d4b582 __security_check_cookie
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * class: class_141e1c8f0 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x141e1c8f0 vtable_141e1c8f0 [code]
 * interface:
 *   signature: void class_141e1c8f0__vf7(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r12, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1c8f0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x40_64, f0x58_8, f0x59_8, f0x60_8, f0x60_32 */

struct s_140d4b310_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1088];
    uint64_t f0x448_64;
    uint64_t f0x450_64;
    uint64_t f0x458_64;
    uint8_t _pad_0x460[40];
    uint8_t f0x488_8;
    uint8_t f0x489_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4b310_32) == 1162, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d4b310 class_141e1c8f0__vf7 (652 bytes)
// likely: that there is no result (heuristic)
void class_141e1c8f0__vf7(struct class_141e1c8f0 *this)
{
    struct s_140d4b310_32 *v1, *v7, *v10;
    uint8_t v2;
    uint64_t v3, v5, v6, v8, v11;
    uint32_t v4;
    struct s_140467610_0 *v9;
    uint8_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_68[48];
    uint8_t local_38[16];
    uint8_t local_28[8];

    if ((this->f0x60_32 & 0x1003) != 0) {
        v1 = (struct s_140d4b310_32 *)this->f0x10_64;
        v2 = this->f0x58_8;
        if (v2 == v1->f0x488_8) {
            if (this->f0x59_8 == v1->f0x489_8) {
                if (v2 == 2 || v2 == 3) {
                    if (this->f0x18_64 == 0 || v1->f0x448_64 == 0) {
                        v3 = this->f0x20_64;
                        if (v3 == 0) {
                            v4 = this->f0x18_64 == v1->f0x448_64;
                        } else {
                            v5 = v1->f0x450_64;
                            if (v5 == 0) {
                                v4 = this->f0x18_64 == v1->f0x448_64;
                            } else if (v3 != v5) {
                                v4 = 0;
                            } else if (this->f0x28_64 != v1->f0x458_64) {
                                v4 = 0;
                            } else {
                                v4 = 1;
                            }
                        }
                    } else {
                        v4 = this->f0x18_64 == v1->f0x448_64;
                    }
                } else if (v2 != 11) {
                    v4 = this->f0x18_64 == v1->f0x448_64;
                } else {
                    v4 = (uint32_t)sub_1402d4070((void *)this + 72, (void *)v1 + 1144);
                }
                if (v4 != 0) {
                    local_80 = 0;
                    local_78 = 0;
                    local_90 = 0;
                    local_88 = 0;
                    sub_140d33fd0(this->f0x10_64, 0, &local_90, &local_80, 0);
                    v6 = local_90;
                    if (v6 != 0) {
                        sub_140324820(v6) /* likely */;
                    }
                }
            }
        }
    }
    if ((this->f0x60_8 & 2) != 0) {
        *(uint128_u *)local_68 = 0;
        *(uint128_u *)&local_68[16] = 0;
        *(uint128_u *)&local_68[32] = 0;
        *(uint128_u *)local_38 = 0;
        *(uint64_u *)local_28 = 0;
        *(uint64_u *)local_68 = this->f0x18_64;
        *(uint128_u *)&local_68[8] = *(uint128_u *)&this->f0x20_64;
        *(uint128_u *)&local_68[24] = *(uint128_u *)((void *)this + 48);
        *(uint64_u *)&local_68[40] = this->f0x40_64;
        sub_1402d3fe0(local_38, (void *)this + 72);
        *(uint8_t *)local_28 = this->f0x58_8;
        *(uint8_t *)&local_28[1] = this->f0x59_8;
        v7 = (struct s_140d4b310_32 *)this->f0x10_64;
        local_90 = 0;
        VCALL(v7, 69)(v7, 0, (void *)v7 + 2744, local_68, 0) /* likely */;
        *(uint64_u *)&local_38[8] = 0;
        v8 = *(uint64_u *)local_38;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
    }
    if ((this->f0x60_32 & 0x200) != 0) {
        local_98 = 0;
        v9 = (struct s_140467610_0 *)sub_140467610(&local_80, this->f0x10_64 + 1312);
        sub_140c46840(this->f0x10_64, v9, &local_98) /* likely */;
    }
    if ((this->f0x60_8 & 0x40) != 0) {
        *(uint128_u *)local_68 = 0;
        *(uint128_u *)&local_68[16] = 0;
        *(uint128_u *)&local_68[32] = 0;
        *(uint128_u *)local_38 = 0;
        *(uint64_u *)local_28 = 0;
        *(uint64_u *)local_68 = this->f0x18_64;
        *(uint128_u *)&local_68[8] = *(uint128_u *)&this->f0x20_64;
        *(uint128_u *)&local_68[24] = *(uint128_u *)((void *)this + 48);
        *(uint64_u *)&local_68[40] = this->f0x40_64;
        sub_1402d3fe0(local_38, (void *)this + 72);
        *(uint8_t *)local_28 = this->f0x58_8;
        *(uint8_t *)&local_28[1] = this->f0x59_8;
        v10 = (struct s_140d4b310_32 *)this->f0x10_64;
        local_90 = 0;
        VCALL(v10, 69)(v10, 0, (void *)v10 + 2776, local_68, 0) /* likely */;
        *(uint64_u *)&local_38[8] = 0;
        v11 = *(uint64_u *)local_38;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
        }
    }
    return;
}
