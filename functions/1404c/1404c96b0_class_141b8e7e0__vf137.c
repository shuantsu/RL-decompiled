/* class_141b8e7e0::vf137 @ 0x1404c96b0
 * name: class_141b8e7e0::vf137 (vtable); C name class_141b8e7e0__vf137
 * 181 bytes, 8 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404c96cb sub_1402eba80
 *   0x1404c9741 (indirect)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b8e7e0 (slot 137, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 137 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 137 of 0x141b90638 vtable_141b90638 [code]
 * interface:
 *   signature: void class_141b8e7e0__vf137(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8e7e0; /* likely: a class, its layout is in types.h; fields used here: f0x838_64, f0x840_32, f0x8a8_64, f0x8b0_32 */

// 0x1404c96b0 class_141b8e7e0__vf137 (181 bytes)
// likely: that there is no result (heuristic)
void class_141b8e7e0__vf137(struct class_141b8e7e0 *this)
{
    int32_t v1, v2, v3, v5, v6, v8, v9;
    uint64_t v4, v7;

    sub_1402eba80((void *)this + 2152, 0);
    v1 = this->f0x8b0_32;
    if (v1 != 0) {
        if (v1 >= 1) {
            v2 = v1;
            v3 = 0;
            do {
                v4 = this->f0x8a8_64;
                v5 = v3 + 1;
                *(uint32_u *)(((v4 == 0 ? (uint64_t)this + 2208 : 0) | v4) + ((((int64_t)v2 - 1) & v3) << 2)) = 0xffffffff;
                v6 = this->f0x8b0_32;
                v2 = v6;
                v3 = v5;
            } while (v3 < v2);
        }
    }
    if ((int32_t)this->f0x840_32 >= 1) {
        v7 = 0;
        v8 = 0;
        do {
            this->vt->vf133(this, *(uint64_u *)(v7 + this->f0x838_64)) /* likely */;
            v9 = v8 + 1;
            v7 = v7 + 8;
            v8 = v9;
        } while (v8 < (int32_t)this->f0x840_32);
    }
    return;
}
