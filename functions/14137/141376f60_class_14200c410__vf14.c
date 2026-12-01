/* class_14200c410::vf14 @ 0x141376f60
 * name: class_14200c410::vf14 (vtable); C name class_14200c410__vf14
 * 201 bytes, 11 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141376ffc sub_141376b30
 *   0x14137700d (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200c410 (slot 14, overrides sub_141364a90) [likely]
 * vtable slots:
 *   slot 14 of 0x14200c410 vtable_14200c410 [code]
 * interface:
 *   signature: i64@rax class_14200c410__vf14(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200c410; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_32, f0x24_32, f0x24_64, f0x28_32, f0x30_32, f0x30_64 */

// 0x141376f60 class_14200c410__vf14 (201 bytes)
// likely: the result (heuristic)
uint64_t class_14200c410__vf14(struct class_14200c410 *this, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v5, v6, v8;
    uint64_t v2, v7;
    void *v9;
    int32_t v10;

    v1 = a3;
    v2 = a2;
    if (this->f0x20_32 != 1) {
        sub_141376b30(this);
    } else if (a3 != 1) {
        if (a3 != 0) {
            sub_141376b30(this);
        } else {
            v3 = this->f0x28_32;
            if (v2 - this->f0x30_64 + v3 <= v3) {
                this->f0x24_32 = v3 - this->f0x30_32 + a2;
                return v2;
            }
            this->f0x24_64 = 0;
        }
    } else {
        v4 = this->f0x24_32;
        v5 = this->f0x28_32;
        v6 = v4 + a2;
        if (v6 <= v5) {
            v7 = this->f0x30_64 - v5;
            this->f0x24_32 = v6;
            return v7 + v6;
        }
        v8 = this->f0x30_32 - v5;
        this->f0x24_64 = 0;
        v1 = 0;
        v2 = a2 + (v8 + v4);
    }
    v9 = (void *)this->f0x10_64;
    v10 = (uint32_t)VCALL(v9, 14)(v9, (uint32_t)v2, v1) /* likely */;
    this->f0x30_64 = v10;
    return (uint32_t)v10;
}
