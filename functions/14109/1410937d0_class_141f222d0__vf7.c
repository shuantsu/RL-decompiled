/* class_141f222d0::vf7 @ 0x1410937d0
 * name: class_141f222d0::vf7 (vtable); C name class_141f222d0__vf7
 * 113 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410937f8 sub_141095640
 *   0x141093806 sub_141095840
 *   0x141093835 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f222d0 (slot 7, overrides class_141f21b98::vf7) [likely]
 * vtable slots:
 *   slot 7 of 0x141f222d0 vtable_141f222d0 [code]
 * interface:
 *   signature: void class_141f222d0__vf7(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f222d0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x90_64 */

struct s_141095640_0; /* likely: accessed elsewhere (types.h) */

// 0x1410937d0 class_141f222d0__vf7 (113 bytes)
// likely: that there is no result (heuristic)
void class_141f222d0__vf7(struct class_141f222d0 *this)
{
    struct s_141095640_0 *v1, *v3;
    uint64_t v2, v4;
    void *v5;
    uint64_t local_48;
    uint16_t local_40;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint64_t local_18;

    local_40 = 0xff00;
    local_30 = 0;
    v1 = (struct s_141095640_0 *)this->f0x10_64;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    v2 = sub_141095640(v1);
    v3 = (struct s_141095640_0 *)this->f0x10_64;
    local_48 = v2;
    v4 = sub_141095840(v3);
    v5 = (void *)this->f0x90_64;
    local_24 = v4;
    local_1c = 2;
    VCALL(v5, 39)(v5, &local_48, (void *)this + 160, 0, 1) /* likely */;
    return;
}
