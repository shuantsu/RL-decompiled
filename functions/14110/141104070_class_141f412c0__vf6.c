/* class_141f412c0::vf6 @ 0x141104070
 * name: class_141f412c0::vf6 (vtable); C name class_141f412c0__vf6
 * 406 bytes, 6 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411040b4 sub_141104430
 *   0x1411040d5 (indirect)
 *   0x1411040e5 (indirect)
 *   0x141104158 (indirect)
 *   0x14110416a (indirect)
 *   0x1411041bb sub_141105ef0
 *   0x1411041d5 sub_1410db0b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141f412c0 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141f412c0 vtable_141f412c0 [code]
 * interface:
 *   signature: void class_141f412c0__vf6(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f412c0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x20_32, f0x28_32, f0x34_8, f0x38_32, f0x5c_32, f0x60_32, f0x64_32, f0x68_32, f0x6c_32, f0x120_16, f0x128_32, f0x12c_32, f0x130_32, … (17 in all) */

struct s_141104430_0; /* likely: accessed elsewhere (types.h) */

struct s_141104070_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141104070_32) == 5, "");

// 0x141104070 class_141f412c0__vf6 (406 bytes)
// likely: that there is no result (heuristic)
void class_141f412c0__vf6(struct class_141f412c0 *this, void *a2, void *a3, struct s_141104430_0 *a4, uint64_t a5)
{
    struct s_141104070_32 *v1;
    uint32_t v2, v5, v6, v10, v11, v12, v13;
    uint128_t v3;
    void *v4, *v8;
    float v7;
    uint8_t v9, v14;

    v1 = (struct s_141104070_32 *)a5;
    this->f0x10_64 = (uint64_t)a2;
    this->f0x8_64 = (uint64_t)a4;
    this->f0x60_32 = v1->f0x4_8;
    this->f0x64_32 = v1->f0x0_32;
    sub_141104430(a4, (void *)this + 24);
    v2 = this->f0x38_32;
    v3 = *(uint128_u *)&this->f0x28_32;
    *(uint128_u *)((void *)this + 60) = *(uint128_u *)&this->f0x18_32;
    *(uint128_u *)((void *)this + 76) = v3;
    this->f0x5c_32 = v2;
    v4 = (void *)VCALL(a3, 1)(a3, (void *)this + 24) /* likely */;
    v5 = (uint32_t)VCALL(v4, 27)(v4) /* likely */ * 0x343fd + 0x269ec3;
    v6 = v5 * 0x343fd + 0x269ec3;
    v7 = (float)(int64_t)(uint64_t)v5 * this->f0x20_f32 * 4.656613e-10f;
    this->f0x130_32 = v6;
    this->f0x12c_32 = 0;
    this->f0x68_f32 = v7 - this->f0x20_f32;
    this->f0x6c_f32 = (float)(int64_t)(uint64_t)v6 * this->f0x28_f32 * 4.656613e-10f - this->f0x28_f32;
    v8 = (void *)VCALL(a3, 11)(a3) /* likely */;
    if ((uint8_t)VCALL(v8, 1)(v8, 128) /* likely */ != 0) {
        this->f0x12c_32 = this->f0x12c_32 | 0x80;
    }
    v9 = this->f0x34_8;
    v10 = this->f0x38_32;
    v11 = this->f0x12c_32;
    v12 = this->f0x18_32;
    this->f0x134_32 = v10;
    v13 = v1->f0x0_32;
    v14 = v1->f0x4_8;
    if (v9 == 0) {
        sub_1410db0b0((void *)this + 208, a2, v14, v13, v12, v11);
    } else {
        sub_141105ef0((void *)this + 112, a2, v14, v13, v12, v11, (void *)this + 304, v10 == 1);
    }
    this->f0x120_16 = 0;
    this->f0x128_32 = 0;
    return;
}
