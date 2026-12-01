/* class_141d39798::vf33 @ 0x140adeed0
 * name: class_141d39798::vf33 (vtable); C name class_141d39798__vf33
 * 399 bytes, 22 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140adef09 sub_14094ce20
 *   0x140adefa0 sub_140ade960
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141d39798 (slot 33, overrides class_141d30380::vf33; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 33 of 0x141d39798 vtable_141d39798 [code]
 *   slot 33 of 0x141d39978 vtable_141d39978 [code]
 *   slot 33 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: void class_141d39798__vf33(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d30380::vf7 at 0x140acd53f, through class_141d30380::vf33
 * virtual caller (likely): class_141d39798::vf57 at 0x140adeeb9, through class_141d39798::vf33
 * virtual caller (likely): class_141d39798::vf7 at 0x140aea326, through class_141d39798::vf33
 */
struct class_141d39798; /* likely: a class, its layout is in types.h; fields used here: f0x28_32, f0x58_64, f0x60_64, f0x120_32, f0x124_32, f0x1c4_32, f0x210_8 */

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

// 0x140adeed0 class_141d39798__vf33 (399 bytes)
// likely: that there is no result (heuristic)
void class_141d39798__vf33(struct class_141d39798 *this)
{
    struct s_14094ce20_0 *v1;
    float v2;
    int32_t v3, v8, v9;
    uint64_t v4, v7, v11, v13;
    uint32_t v5, v6, v14;
    int64_t v10;
    uint16_t v12;
    void *v15;

    if ((int32_t)this->f0x124_32 < 1) {
        return;
    }
    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 == NULL) {
        v2 = 0.0f;
    } else {
        v2 = as_f32((uint32_t)sub_14094ce20(v1));
    }
    v3 = this->f0x124_32 - 1;
    if (v3 < 0) {
        return;
    }
    v4 = (int64_t)v3 << 1;
    v5 = v3;
    v6 = 0;
    do {
        v7 = (int32_t)(*(uint16_u *)(v4 + this->f0x60_64) * this->f0x120_32) + this->f0x58_64;
        if (!(*(float_u *)(v7 + 12) > 1.0f)) {
            if ((this->f0x210_8 & 2) == 0) goto continue_b12;
            if (!f32_unordered(v2, 0.0f) && !f32_lessgreater(v2, 0.0f)) goto continue_b12;
            if (!(v2 - this->f0x1c4_f32 > 1.0f / *(float_u *)(v7 + 28))) goto continue_b12;
        }
        v6 = (uint8_t)sub_140ade960(this, v5) != 0 ? 1 : v6;
    continue_b12:
        v8 = v5 - 1;
        v4 = v4 - 2;
        v5 = v8;
    } while ((int32_t)v5 > -1);
    if (v6 != 1) {
        return;
    }
    v9 = this->f0x124_32 - v6;
    if (v9 < 0) {
        return;
    }
    v10 = v9;
    do {
        v11 = v10 << 1;
        v12 = *(uint16_u *)(this->f0x60_64 + v11);
        v13 = (int32_t)(v12 * this->f0x120_32) + (int64_t)(int32_t)this->f0x28_32 + this->f0x58_64;
        v14 = *(uint32_u *)v13;
        if ((v14 & 0xf0000000) == 0) {
            *(uint32_u *)v13 = v14 | 0xfffffff;
            v15 = (void *)this->f0x60_64;
            *(uint16_u *)(v15 + v11) = *(uint16_u *)(v15 + ((int64_t)(int32_t)this->f0x124_32 << 1) - 2);
            *(uint16_u *)(this->f0x60_64 + ((int64_t)(int32_t)this->f0x124_32 << 1) - 2) = v12;
            this->f0x124_32 = this->f0x124_32 - 1;
        }
        v10 = v10 - 1;
    } while (v10 > -1);
    return;
}
