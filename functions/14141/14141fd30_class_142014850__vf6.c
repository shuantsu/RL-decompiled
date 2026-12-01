/* class_142014850::vf6 @ 0x14141fd30
 * name: class_142014850::vf6 (vtable); C name class_142014850__vf6
 * 304 bytes, 16 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14141fdce sub_141421540
 *   0x14141fddc sub_141421540
 *   0x14141fe11 sub_141421e80
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142014850 (slot 6, overrides _purecall) [likely]
 * vtable slots:
 *   slot 6 of 0x142014850 vtable_142014850 [code]
 * interface:
 *   signature: void class_142014850__vf6(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i8 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014850; /* likely: a class, its layout is in types.h; fields used here: f0x21_8, f0x50_32, f0x50_64, f0x58_64, f0x68_64, f0x78_32, f0x78_64, f0x98_32 */

// 0x14141fd30 class_142014850__vf6 (304 bytes)
void class_142014850__vf6(struct class_142014850 *this, uint32_t a2, uint32_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1, v4;
    uint32_t v2, v3, v5, v8;
    bool v6, v7;
    uint64_t v9;
    uint8_t local_18[16];

    v1 = a5;
    v2 = this->f0x98_32;
    if (this->f0x78_64 >= v2 + 2 && a2 != a3) {
        if (this->f0x21_8 == 0) {
            v3 = a2;
            v4 = v1;
            v5 = a3;
        } else {
            v6 = a2 == 0;
            v7 = a3 == 0;
            if (!(v6 ^ v7)) {
                if (v2 >= this->f0x78_64) {
                    return;
                }
                this->f0x78_64 = v2;
                return;
            }
            a4 = (a4 & 0xffffffffffffff00) | 0;
            v3 = v6 ? a2 : 1;
            v4 = 0;
            v5 = v7 ? a3 : 1;
        }
        sub_141421540(this, v3, (uint8_t)a4);
        sub_141421540(this, v5, v4);
        *(uint32_u *)local_18 = this->f0x98_32;
        v8 = this->f0x78_32;
        *(uint32_u *)&local_18[8] = v3;
        v9 = this->f0x50_64 >> 4;
        *(uint32_u *)&local_18[4] = v8 - 1;
        *(uint32_u *)&local_18[12] = v5;
        if (v9 >= this->f0x58_64) {
            sub_141421e80((void *)this + 72, v9);
        }
        *(uint128_u *)(*(uint64_u *)(this->f0x68_64 + (v9 << 3)) + ((uint64_t)(this->f0x50_32 & 0xf) << 4)) = *(uint128_u *)local_18;
        this->f0x50_64 = this->f0x50_64 + 1;
        this->f0x98_32 = this->f0x78_32;
        return;
    }
    if (v2 < this->f0x78_64) {
        this->f0x78_64 = v2;
        return;
    }
    return;
}
