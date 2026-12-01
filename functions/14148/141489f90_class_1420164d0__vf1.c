/* class_1420164d0::vf1 @ 0x141489f90
 * name: class_1420164d0::vf1 (vtable); C name class_1420164d0__vf1
 * 179 bytes, 1 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141489fdb sub_14139e5d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420164d0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x1420164d0 vtable_1420164d0 [code]
 * interface:
 *   signature: i32@rax class_1420164d0__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420164d0; /* likely: a class, its layout is in types.h; fields used here: f0x248_64, f0x250_64, f0x258_64, f0x260_64, f0x270_64, f0x278_64, f0x288_64, f0x290_64, f0x298_32, f0x29c_64, f0x2a4_32, f0x2a8_32, f0x2ac_32, f0x2b0_32, f0x2b4_32, f0x2b8_64, … (18 in all) */

// 0x141489f90 class_1420164d0__vf1 (179 bytes)
// likely: the result (heuristic)
int32_t class_1420164d0__vf1(struct class_1420164d0 *this)
{
    uint64_t v1;

    this->f0x258_64 = 0;
    this->f0x250_64 = 0;
    this->f0x248_64 = 0;
    this->f0x260_64 = 0;
    this->f0x270_64 = 0;
    this->f0x278_64 = 0;
    this->f0x288_64 = 0;
    this->f0x290_64 = 0;
    v1 = sub_14139e5d0((void *)this + 8);
    this->f0x298_32 = 0x7fffffff;
    this->f0x29c_64 = 0x7fffffff;
    this->f0x2a4_32 = 0;
    this->f0x2a8_32 = 0x7fffffff;
    this->f0x2ac_32 = 0x7fffffff;
    this->f0x2b0_32 = 0x80000001;
    this->f0x2b4_32 = 0x80000001;
    this->f0x2b8_64 = 0;
    this->f0x2c0_64 = 0;
    this->f0x2c8_64 = 0;
    return v1;
}
