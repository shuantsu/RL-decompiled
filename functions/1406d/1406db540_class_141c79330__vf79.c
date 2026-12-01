/* class_141c79330::vf79 @ 0x1406db540
 * name: class_141c79330::vf79 (vtable); C name class_141c79330__vf79
 * 241 bytes, 11 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406db587 sub_140324c10
 *   0x1406db5e3 sub_1402d7bd0
 *   0x1406db60b sub_140324c10
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c79330 (slot 79, introduced)
 * vtable slots:
 *   slot 79 of 0x141c79330 vtable_141c79330 [code]
 * interface:
 *   signature: void class_141c79330__vf79(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c79330::vf8 at 0x1406ee6e4, through class_141c79330::vf79
 */
struct class_141c79330; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0x198_32, f0x1a0_64, f0x1a8_32, f0x1ac_32 */

// 0x1406db540 class_141c79330__vf79 (241 bytes)
// likely: that there is no result (heuristic)
void class_141c79330__vf79(struct class_141c79330 *this)
{
    int32_t v1, v3, v4, v7, v8, v9, v10;
    uint64_t v2, v6, v11, v12;
    void *v5;

    this->f0x198_32 = this->f0x68_32;
    v1 = this->f0x1ac_32;
    this->f0x1a8_32 = 0;
    if (v1 <= -1) {
        this->f0x1ac_32 = 0;
        v2 = this->f0x1a0_64;
        if (v2 != 0) {
            this->f0x1a0_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    v3 = this->f0x198_32;
    if (v3 < 1) {
        v4 = 1;
    } else {
        v5 = (void *)(this->f0x60_64 + 12);
        v4 = 1;
        v6 = (uint32_t)v3;
        do {
            v7 = *(uint32_u *)v5;
            v4 = v4 >= v7 ? v4 : v7;
            v5 = v5 + 24;
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    v8 = this->f0x1a8_32;
    v9 = this->f0x1ac_32;
    v10 = v8 + 1;
    this->f0x1a8_32 = v10;
    if (v10 > v9) {
        v11 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v9, 4);
        this->f0x1ac_32 = v11;
        v12 = this->f0x1a0_64;
        if (v12 != 0 || (int32_t)v11 >= 1) {
            this->f0x1a0_64 = sub_140324c10(v12, (uint32_t)(v11 << 2), 8) /* likely */;
        }
    }
    *(uint32_u *)(this->f0x1a0_64 + ((int64_t)v8 << 2)) = v4;
    return;
}
