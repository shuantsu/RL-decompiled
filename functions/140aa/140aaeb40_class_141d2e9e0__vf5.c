/* class_141d2e9e0::vf5 @ 0x140aaeb40
 * name: class_141d2e9e0::vf5 (vtable); C name class_141d2e9e0__vf5
 * 129 bytes, 7 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aaeb49 sub_140ab6250
 *   0x140aaeb51 sub_140ab5ea0
 *   0x140aaeb59 class_141d30380::vf5
 *   0x140aaeb64 sub_140afae90
 *   0x140aaeb80 sub_140520bc0
 *   0x140aaeba9 sub_140520bc0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d2e9e0 (slot 5, overrides class_141d30380::vf5) [likely]
 * vtable slots:
 *   slot 5 of 0x141d2e9e0 vtable_141d2e9e0 [code]
 * interface:
 *   signature: void class_141d2e9e0__vf5(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2e9e0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x1d8_32, f0x1e8_32, f0x230_64, f0x238_32, f0x240_64, f0x248_32 */

struct s_140afae90_0; /* likely: accessed elsewhere (types.h) */

// 0x140aaeb40 class_141d2e9e0__vf5 (129 bytes)
// likely: that there is no result (heuristic)
void class_141d2e9e0__vf5(struct class_141d2e9e0 *this)
{
    uint64_t v1, v2;

    sub_140ab6250(this);
    sub_140ab5ea0(this);
    class_141d30380__vf5((struct class_141d30380 *)this);
    sub_140afae90(this->f0x8_64, 0);
    if ((int32_t)this->f0x238_32 >= 1) {
        v1 = sub_140520bc0((void *)this + 104, *(uint64_u *)this->f0x230_64);
        if (v1 != 0) {
            this->f0x1d8_32 = *(uint32_u *)v1;
        }
    }
    if ((int32_t)this->f0x248_32 >= 1) {
        v2 = sub_140520bc0((void *)this + 104, *(uint64_u *)this->f0x240_64);
        if (v2 != 0) {
            this->f0x1e8_32 = *(uint32_u *)v2;
        }
    }
    return;
}
