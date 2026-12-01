/* class_141d41000::vf13 @ 0x140b03fa0
 * name: class_141d41000::vf13 (vtable); C name class_141d41000__vf13
 * 239 bytes, 17 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b03fb0 sub_1403b6a50
 *   0x140b03fc9 (indirect)
 *   0x140b0401a sub_140324c10
 *   0x140b04030 memcpy (import)
 *   0x140b04054 sub_140324c10
 *   0x140b04077 sub_140324c10
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d41000 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141d41000 vtable_141d41000 [code]
 * interface:
 *   signature: i64@rax class_141d41000__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b03fa0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b03fa0_1) == 28, "");

struct class_141d41000; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x70_64, f0x78_32, f0x7c_32, f0x280_64, f0x288_32, f0x28c_32 */

// 0x140b03fa0 class_141d41000__vf13 (239 bytes)
// likely: the result (heuristic)
uint64_t class_141d41000__vf13(struct class_141d41000 *this, struct s_140b03fa0_1 *a2)
{
    uint32_t v1, v4, v6;
    uint64_t v2, v5, v7;
    int32_t v3;

    sub_1403b6a50(this, a2);
    v1 = this->f0x10_32;
    if ((v1 >> 9) & 1) {
        return v1;
    }
    v2 = VCALL(a2, 10)(a2) /* likely */;
    if (v2 == 0) {
        return v2;
    }
    if (a2->f0x18_32 == 0) {
        return v2;
    }
    if ((void *)&this->f0x70_64 != &this->f0x280_64) {
        v3 = this->f0x288_32;
        this->f0x78_32 = 0;
        v4 = this->f0x7c_32;
        if (v3 < 1) {
            if (v4 == 0) {
                v2 = v4;
            } else {
                this->f0x7c_32 = 0;
                v5 = this->f0x70_64;
                if (v5 == 0) {
                    v2 = v4;
                } else {
                    v2 = sub_140324c10(v5, 0, 8) /* likely */;
                    this->f0x70_64 = v2;
                }
            }
        } else {
            if (v4 != (uint32_t)v3) {
                this->f0x7c_32 = v3;
                this->f0x70_64 = sub_140324c10(this->f0x70_64, (uint32_t)(v3 << 3), 8) /* likely */;
            }
            memcpy(this->f0x70_64, this->f0x280_64, (int64_t)(int32_t)this->f0x288_32 << 3) /* likely */;
            v6 = this->f0x288_32;
            this->f0x78_32 = v6;
            v2 = v6;
        }
    }
    this->f0x288_32 = 0;
    if (this->f0x28c_32 != 0) {
        this->f0x28c_32 = 0;
        v7 = this->f0x280_64;
        if (v7 != 0) {
            v2 = sub_140324c10(v7, 0, 8) /* likely */;
            this->f0x280_64 = v2;
        }
    }
    return v2;
}
