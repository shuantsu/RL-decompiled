/* class_141ea6c68::vf212 @ 0x140f2c1c0
 * name: class_141ea6c68::vf212 (vtable); C name class_141ea6c68__vf212
 * 516 bytes, 23 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2c221 (indirect)
 *   0x140f2c241 sub_140f41970
 *   0x140f2c25d sub_1403a9c70
 *   0x140f2c26e (indirect)
 *   0x140f2c28a (indirect)
 *   0x140f2c2cc sub_140f41970
 *   0x140f2c309 sub_1403a9c70
 *   0x140f2c31c (indirect)
 *   0x140f2c352 sub_1403a9c70
 *   0x140f2c365 (indirect)
 *   0x140f2c381 sub_140f1cb40
 *   0x140f2c3a0 (indirect)
 *   0x140f2c3af sub_140f41750
 * structure: 13 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142516790 g_142516790 read 8
 *   0x142517440 g_142517440 read 8
 * class: class_141ea6c68 (slot 212, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 212 of 0x141ea6c68 vtable_141ea6c68 [code]
 *   slot 212 of 0x141ea7320 vtable_141ea7320 [code]
 * interface:
 *   signature: void class_141ea6c68__vf212(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (an indirect call or a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ea6c68; /* likely: a class, its layout is in types.h; fields used here: f0x278_8, f0x288_64, f0x298_32, f0x348_32, f0x354_32, f0x358_32, f0x368_32, f0x374_32, f0x378_32, f0x37c_32 */

struct s_140f2c1c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[2096];
    uint8_t f0x838_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2c1c0_32) == 2105, "");

// 0x140f2c1c0 class_141ea6c68__vf212 (516 bytes)
// likely: that there is no result (heuristic)
void class_141ea6c68__vf212(struct class_141ea6c68 *this, uint128_t a2)
{
    float v1, v3, v5, v6, v8, v9, v12;
    void *v2;
    uint64_t v4, v7, v10, v14;
    uint8_t v11;
    struct s_140f2c1c0_32 *v13;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if ((this->f0x278_8 & 0x10) != 0) {
        v1 = as_f32((uint32_t)a2) * this->f0x348_f32;
        if (this->f0x37c_32 != 0) {
            v2 = (void *)(uint64_t)this->vt;
            v3 = v1 + this->f0x354_f32;
            shadow_0 = as_u32(v1);
            v4 = *(uint64_u *)(v2 + 536);
            this->f0x354_f32 = v3;
            ((fn_t)v4)(this, sub_1403a9c70(this, *(uint64_u *)&g_142516790, 0), &shadow_0, 0) /* likely */;
        } else {
            v5 = this->f0x358_f32;
            sub_140f41970(this, v5 - v1);
            v6 = v5 - this->f0x358_f32;
            v7 = (uint64_t)this->vt->vf67;
            v8 = v6 + this->f0x354_f32;
            shadow_0 = as_u32(v6);
            this->f0x354_f32 = v8;
            ((fn_t)v7)(this, sub_1403a9c70(this, *(uint64_u *)&g_142516790, 0), &shadow_0, 0) /* likely */;
        }
        v9 = this->f0x358_f32;
        if (f32_unordered(v9, 0.0f) || f32_lessgreater(v9, 0.0f)) {
            if ((uint32_t)sub_140f1cb40(this) == 0) {
                if ((*(uint8_t *)(this->f0x288_64 + 2104) & 4) != 0) {
                    return;
                }
                if ((uint32_t)this->vt->vf214(this) /* likely */ == 0) {
                    return;
                }
            }
        }
        v10 = 0;
    } else {
        v11 = this->f0x368_32;
        if ((v11 & 4) == 0) {
            v12 = this->f0x374_f32;
            if (f32_unordered(v12, 0.0f) || f32_lessgreater(v12, 0.0f)) {
                if (this->f0x298_f32 > this->f0x378_f32) {
                    if ((v11 & 2) != 0) {
                        v13 = (struct s_140f2c1c0_32 *)this->f0x288_64;
                        if ((uint32_t)VCALL(v13, 263)(v13, v12) /* likely */ == 0) goto L_b8;
                    }
                    sub_140f41970(this, insert128(a2, as_u32(as_f32((uint32_t)a2) * this->f0x374_f32 + this->f0x358_f32), 0, 32));
                    v14 = (uint64_t)this->vt->vf67;
                    ((fn_t)v14)(this, sub_1403a9c70(this, *(uint64_u *)&g_142517440, 0), 0, 0) /* likely */;
                }
            }
        }
    L_b8:
        if ((*(uint8_t *)(this->f0x288_64 + 2104) & 4) == 0) {
            return;
        }
        if ((uint32_t)this->vt->vf211(this) /* likely */ == 0) {
            return;
        }
        v10 = 1;
    }
    sub_140f41750(this, v10);
    return;
}
