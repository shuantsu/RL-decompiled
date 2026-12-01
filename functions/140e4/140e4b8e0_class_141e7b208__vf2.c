/* class_141e7b208::vf2 @ 0x140e4b8e0
 * name: class_141e7b208::vf2 (vtable); C name class_141e7b208__vf2
 * 458 bytes, 20 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e4b93b sub_1403a3420
 *   0x140e4b9cc sub_140be2900
 *   0x140e4ba16 sub_14039d920
 *   0x140e4ba41 (indirect)
 *   0x140e4ba59 __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * class: class_141e7b208 (slot 2, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 2 of 0x141e7b208 vtable_141e7b208 [code]
 * interface:
 *   signature: void class_141e7b208__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e5e920::vf0 at 0x140e69b31, through class_141e5e920::vf2 (vf2_DumpTempAllocsToFile)
 */
struct s_140e4b8e0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4b8e0_2) == 12, "");

struct s_140e4b8e0_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4b8e0_1) == 8, "");

struct class_141e7b208; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0xd0_64, f0xd8_32, f0xdc_32, f0xe0_32, f0xe8_64, f0x128_64, f0x130_32, f0x140_64, f0x148_64, f0x150_32 */

// 0x140e4b8e0 class_141e7b208__vf2 (458 bytes)
// likely: that there is no result (heuristic)
void class_141e7b208__vf2(struct class_141e7b208 *this, struct s_140e4b8e0_1 *a2, struct s_140e4b8e0_2 *a3)
{
    uint64_t v1, v2, v7, v8;
    uint32_t v3, v5, v11;
    void *v4, *v15;
    int32_t v6;
    double v9, v10, v13;
    uint128_t v12, v14;
    uint32_t local_58;
    uint8_t local_54[4];
    uint128_t local_50;
    uint64_t local_40;

    if (a3->f0x8_32 == 8) {
        if (this->f0x130_32 != 0) {
            v1 = sub_1403a3420(a2, 16, 0);
            v2 = this->f0x128_64;
            v3 = *(uint32_u *)(((v2 == 0 ? (uint64_t)this + 288 : 0) | v2) + ((((int64_t)(int32_t)this->f0x130_32 - 1) & (int32_t)v1) << 2));
            v4 = (void *)this->f0xe8_64;
            v5 = a2->f0x4_32;
            v6 = v3;
            while (v6 != -1) {
                v7 = ((int64_t)v6 << 5) + (uint64_t)v4;
                if (*(uint32_u *)(v7 + 4) != v5 || *(uint16_u *)(v7 + 2) != a2->f0x2_16 || *(uint16_u *)v7 != a2->f0x0_16) goto continue_140e4b9a6;
                if (v6 == -1) break;
                v8 = v7 == 0 ? 0 : v7 + 16;
                if (v8 == 0) break;
                v9 = *(double_u *)v8;
                if (!(v9 > this->f0x148_f64 + 9.99999993922529e-9)) {
                    v10 = v9;
                    goto L_b10;
                }
                this->f0xdc_32 = this->f0xdc_32 + 1;
                return;
            continue_140e4b9a6:
                v11 = *(uint32_u *)(v7 + 24);
                v6 = v11;
            }
        }
        v12 = *(uint128_u *)a2;
        local_40 = 0;
        local_50 = v12;
        sub_140be2900((void *)this + 232, &local_58, &local_50, 0);
        v8 = this->f0xe8_64 + (((int64_t)(int32_t)local_58 << 5) + 16);
        v10 = *(double_u *)v8;
    L_b10:
        *(double_u *)v8 = v10 + this->f0x140_f64;
        this->f0xd8_32 = this->f0xd8_32 + 1;
        v13 = this->f0xd0_f64;
        if (!f64_unordered(v13, 0.0) && !f64_lessgreater(v13, 0.0)) {
            v14 = v_sitof32to64x2((uint64_t)this->f0x150_32);
            this->f0xd0_f64 = as_f64((uint64_t)sub_14039d920()) + as_f64((uint64_t)v14);
        }
        v15 = (void *)this->f0x18_64;
        VCALL(v15, 12)(v15, a3->f0x0_64, 8, local_54, a2) /* likely */;
        return;
    }
    this->f0xe0_32 = this->f0xe0_32 + 1;
    return;
}
