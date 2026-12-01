/* class_141c795d8::vf79 @ 0x1406db640
 * name: class_141c795d8::vf79 (vtable); C name class_141c795d8__vf79
 * 338 bytes, 15 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406db68f sub_140324c10
 *   0x1406db723 sub_1402d7bd0
 *   0x1406db74b sub_140324c10
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c795d8 (slot 79, overrides class_141c79330::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141c795d8 vtable_141c795d8 [code]
 * interface:
 *   signature: void class_141c795d8__vf79(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c79330::vf8 at 0x1406ee6e4, through class_141c79330::vf79
 * virtual caller (likely): class_141c795d8::vf8 at 0x1406ee864, through class_141c795d8::vf79
 * virtual caller (likely): class_141c795d8::vf8 at 0x1406ee8ae, through class_141c795d8::vf79
 */
struct class_141c795d8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0x198_32, f0x1a0_64, f0x1a8_32, f0x1ac_32, f0x1c8_32 */

// 0x1406db640 class_141c795d8__vf79 (338 bytes)
// likely: that there is no result (heuristic)
void class_141c795d8__vf79(struct class_141c795d8 *this)
{
    int32_t v1, v3, v4, v5, v6, v9, v10, v11, v12, v15;
    uint64_t v2, v8, v13, v14;
    void *v7;

    this->f0x198_32 = (int32_t)this->f0x68_32 / (int32_t)this->f0x1c8_32;
    v1 = this->f0x1ac_32;
    this->f0x1a8_32 = 0;
    if (v1 <= -1) {
        this->f0x1ac_32 = 0;
        v2 = this->f0x1a0_64;
        if (v2 != 0) {
            this->f0x1a0_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    if ((int32_t)this->f0x1c8_32 < 1) {
        return;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = this->f0x198_32;
        if (v5 < 1) {
            v6 = 1;
        } else {
            v7 = (void *)(this->f0x60_64 + 12 + (int64_t)v3 * 24);
            v6 = 1;
            v8 = (uint32_t)v5;
            do {
                v9 = *(uint32_u *)v7;
                v6 = v6 >= v9 ? v6 : v9;
                v7 = v7 + 24;
                v8 = v8 - 1;
            } while (v8 != 0);
        }
        v10 = this->f0x1a8_32;
        v11 = this->f0x1ac_32;
        v12 = v10 + 1;
        this->f0x1a8_32 = v12;
        if (v12 <= v11) goto continue_b12;
        v13 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v11, 4);
        this->f0x1ac_32 = v13;
        v14 = this->f0x1a0_64;
        if (v14 != 0 || (int32_t)v13 >= 1) {
            this->f0x1a0_64 = sub_140324c10(v14, (uint32_t)(v13 << 2), 8) /* likely */;
        }
    continue_b12:
        v15 = v4 + 1;
        *(uint32_u *)(this->f0x1a0_64 + ((int64_t)v10 << 2)) = v6;
        v3 = v3 + this->f0x198_32;
        v4 = v15;
    } while (v4 < (int32_t)this->f0x1c8_32);
    return;
}
