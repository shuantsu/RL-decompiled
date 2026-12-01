/* class_14200c410::vf11 @ 0x141377030
 * name: class_14200c410::vf11 (vtable); C name class_14200c410__vf11
 * 110 bytes, 7 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141377064 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200c410 (slot 11, overrides sub_1413770a0) [likely]
 * vtable slots:
 *   slot 11 of 0x14200c410 vtable_14200c410 [code]
 * interface:
 *   signature: i32@rax class_14200c410__vf11(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200c410; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_32, f0x24_32, f0x24_64, f0x28_32, f0x30_64 */

// 0x141377030 class_14200c410__vf11 (110 bytes)
// likely: the result (heuristic)
int32_t class_14200c410__vf11(struct class_14200c410 *this, uint64_t a2)
{
    uint32_t v1, v2;
    int32_t v3, v4, v6;
    void *v5;

    if (this->f0x20_32 != 1) {
        v1 = 0;
    } else {
        v2 = this->f0x24_32;
        v3 = this->f0x28_32 - v2;
        v4 = v3 >= (int32_t)a2 ? (uint32_t)a2 : (uint32_t)v3;
        this->f0x24_32 = v2 + v4;
        a2 = (uint32_t)a2 - v4;
        v1 = v4;
    }
    if ((uint32_t)a2 != 0) {
        v5 = (void *)this->f0x10_64;
        v6 = (uint32_t)VCALL(v5, 11)(v5) /* likely */;
        if (v6 != -1) {
            this->f0x24_64 = 0;
            this->f0x30_64 = this->f0x30_64 + v6;
            return v1 + v6;
        }
        v1 = (int32_t)v1 < 1 ? 0xffffffff : v1;
    }
    return v1;
}
