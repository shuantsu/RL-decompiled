/* class_141f222d0::vf11 @ 0x1410936a0
 * name: class_141f222d0::vf11 (vtable); C name class_141f222d0__vf11
 * 142 bytes, 3 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410936a9 class_141f21b98::vf11
 *   0x1410936cd sub_141095640
 *   0x1410936db sub_141095840
 *   0x14109370a (indirect)
 *   0x14109371c sub_1410939f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f222d0 (slot 11, overrides class_141f21b98::vf11) [likely]
 * vtable slots:
 *   slot 11 of 0x141f222d0 vtable_141f222d0 [code]
 * interface:
 *   signature: void class_141f222d0__vf11(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f222d0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x90_64, f0xbc_8 */

struct s_141095640_0; /* likely: accessed elsewhere (types.h) */

// 0x1410936a0 class_141f222d0__vf11 (142 bytes)
// likely: that there is no result (heuristic)
void class_141f222d0__vf11(struct class_141f222d0 *this)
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

    class_141f21b98__vf11((struct class_141f21b98 *)this);
    v1 = (struct s_141095640_0 *)this->f0x10_64;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_40 = 0xff00;
    v2 = sub_141095640(v1);
    v3 = (struct s_141095640_0 *)this->f0x10_64;
    local_48 = v2;
    v4 = sub_141095840(v3);
    v5 = (void *)this->f0x90_64;
    local_24 = v4;
    local_1c = 1;
    VCALL(v5, 39)(v5, &local_48, (void *)this + 160, 0, 1) /* likely */;
    if ((this->f0xbc_8 & 1) == 0) {
        sub_1410939f0(this);
        this->f0xbc_8 = this->f0xbc_8 | 1;
    }
    return;
}
