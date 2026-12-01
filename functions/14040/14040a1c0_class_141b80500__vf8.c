/* class_141b80500::vf8 @ 0x14040a1c0
 * name: class_141b80500::vf8 (vtable); C name class_141b80500__vf8
 * 356 bytes, 21 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14040a1da sub_1403b2430
 *   0x14040a220 sub_140d9d4d0
 *   0x14040a239 sub_14040af60
 *   0x14040a255 sub_1402dce80
 *   0x14040a28c sub_140408e50
 *   0x14040a2bc sub_140d9fe20
 *   0x14040a2e1 sub_140324820
 *   0x14040a2fa sub_140324820
 *   0x14040a305 sub_140408bf0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e04 g_1423b8e04 read 4
 *   0x1423c1718 g_1423c1718 read 4
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141b80500 (slot 8, overrides sub_1403b2430) [likely]
 * vtable slots:
 *   slot 8 of 0x141b80500 vtable_141b80500 [code]
 * interface:
 *   signature: void class_141b80500__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b80500; /* likely: a class, its layout is in types.h; fields used here: f0x60_8, f0x64_8, f0x64_64, f0x68_32, f0x6c_32 */

struct s_14040a1c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint8_t f0x450_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040a1c0_32) == 1105, "");

// 0x14040a1c0 class_141b80500__vf8 (356 bytes)
// likely: that there is no result (heuristic)
void class_141b80500__vf8(struct class_141b80500 *this)
{
    struct s_14040a1c0_32 *v1;
    uint64_t v2, v3, v7, v8, v9;
    uint32_t v4, v6;
    bool v5;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    sub_1403b2430(this);
    if ((this->f0x60_8 & 1) == 0) {
        return;
    }
    if (*(uint32_u *)&g_1423c1718 == 0) {
        sub_140408bf0(this);
    } else {
        v1 = *(ptr_u *)&g_1424fb810;
        if (v1 == NULL || (v1->f0x450_8 & 0x20) == 0 || *(uint32_u *)&g_1423b8e04 != 0) {
            return;
        }
        v2 = sub_140d9d4d0();
        if (v2 == 0) {
            return;
        }
        sub_14040af60(this, &local_58);
        v3 = this->f0x64_64;
        v4 = this->f0x6c_32;
        v5 = *(uint32_u *)&g_1423c1718 == 0;
        if (!v5) {
            this->f0x64_8 = 1;
            this->f0x68_f32 = (float)as_f64((uint64_t)sub_1402dce80());
        }
        v6 = *(uint32_u *)local_40;
        if ((int32_t)(v6 == 0 ? 0 : v6 - 1) < 1) {
            v7 = sub_140d9fe20(v2, *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0, sub_140409720, this, shadow_0);
        } else {
            v7 = (uint32_t)((int32_t)-(int32_t)((uint32_t)sub_140408e50(this, &local_58, sub_140409720, this) != 0) + 2);
        }
        if ((uint32_t)v7 != 1 && !v5) {
            this->f0x64_64 = v3;
            this->f0x6c_32 = v4;
        }
        *(uint64_u *)local_40 = 0;
        v8 = local_48;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
            local_48 = 0;
        }
        *(uint64_u *)local_50 = 0;
        v9 = local_58;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
    }
    return;
}
