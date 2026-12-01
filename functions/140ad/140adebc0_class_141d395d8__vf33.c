/* class_141d395d8::vf33 @ 0x140adebc0
 * name: class_141d395d8::vf33 (vtable); C name class_141d395d8__vf33
 * 526 bytes, 23 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141d395d8 (slot 33, overrides class_141d30380::vf33) [likely]
 * vtable slots:
 *   slot 33 of 0x141d395d8 vtable_141d395d8 [code]
 * interface:
 *   signature: void class_141d395d8__vf33(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d30380::vf7 at 0x140acd53f, through class_141d30380::vf33
 * virtual caller (likely): class_141d395d8::vf7 at 0x140ae9b54, through class_141d395d8::vf33
 */
struct class_141d395d8; /* likely: a class, its layout is in types.h; fields used here: f0x28_32, f0x58_64, f0x60_64, f0x120_32, f0x124_32 */

// 0x140adebc0 class_141d395d8__vf33 (526 bytes)
// likely: that there is no result (heuristic)
void class_141d395d8__vf33(struct class_141d395d8 *this)
{
    uint32_t v1, v4, v12, v13, v14, v16, v17, v19, v20, v21, v23, v24;
    int32_t v2, v11;
    int64_t v3;
    void *v5, *v26;
    uint64_t v6, v7, v9, v10, v15, v18, v22, v25;
    uint16_t v8;

    v1 = this->f0x124_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    if (v2 < 0) {
        return;
    }
    v3 = v2;
    do {
        v4 = this->f0x120_32;
        v5 = (void *)this->f0x58_64;
        v6 = (int32_t)this->f0x28_32;
        v7 = v3 << 1;
        v8 = *(uint16_u *)(this->f0x60_64 + v7);
        v9 = (int32_t)(v8 * v4) + (uint64_t)v5;
        if (!(*(float_u *)(v9 + 12) > 1.0f)) goto continue_b17;
        v10 = v6 + v9;
        v11 = *(uint32_u *)v10;
        v12 = (uint32_t)v11 & 0xf0000000;
        if (v12 != 0x40000000) {
            if (v12 != 0x80000000) {
                if (v12 == 0x20000000) {
                    v13 = (uint32_t)(v11 >> 14) & 0x3fff;
                    v14 = (uint32_t)v11 & 0x3fff;
                    if (v13 != 0x3fff) {
                        v15 = (int32_t)(v4 * v13) + (uint64_t)v5 + v6;
                        v16 = *(uint32_u *)v15;
                        *(uint32_u *)v15 = ((v16 & 0xf0000000) != 0x40000000 ? (uint32_t)0x80000000 : 0x40000000) | (v16 & 0xfffc000) | 0x3fff;
                    }
                    v17 = v14;
                    while (v17 != 0x3fff) {
                        v18 = (int32_t)(v17 * this->f0x120_32) + (int64_t)(int32_t)this->f0x28_32 + this->f0x58_64;
                        v19 = *(uint32_u *)v18;
                        v20 = v19 & 0x3fff;
                        *(uint32_u *)v18 = v19 & 0xfffffff;
                        v17 = v20;
                    }
                }
            } else {
                v21 = (uint32_t)(v11 >> 14) & 0x3fff;
                if (v21 != 0x3fff) {
                    v22 = (int32_t)(v4 * v21) + (uint64_t)v5 + v6;
                    v23 = *(uint32_u *)v22;
                    *(uint32_u *)v22 = ((v23 & 0xf0000000) != 0x40000000 ? (uint32_t)0x80000000 : 0x40000000) | (v23 & 0xfffc000) | 0x3fff;
                }
            }
        } else {
            v24 = (uint32_t)v11 & 0x3fff;
            if (v24 != 0x3fff) {
                v25 = (int32_t)(v24 * v4) + (uint64_t)v5 + v6;
                *(uint32_u *)v25 = *(uint32_u *)v25 & 0x3fff;
                *(uint32_u *)v25 = *(uint32_u *)v25 | 0x4fffc000;
            }
        }
        *(uint32_u *)v10 = *(uint32_u *)v10 | 0xfffffff;
        v26 = (void *)this->f0x60_64;
        *(uint16_u *)(v26 + v7) = *(uint16_u *)(v26 + ((int64_t)(int32_t)this->f0x124_32 << 1) - 2);
        *(uint16_u *)(this->f0x60_64 + ((int64_t)(int32_t)this->f0x124_32 << 1) - 2) = v8;
        this->f0x124_32 = this->f0x124_32 - 1;
    continue_b17:
        v3 = v3 - 1;
    } while (v3 > -1);
    return;
}
