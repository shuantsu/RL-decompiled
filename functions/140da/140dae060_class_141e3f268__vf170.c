/* class_141e3f268::vf170 @ 0x140dae060
 * name: class_141e3f268::vf170 (vtable); C name class_141e3f268__vf170
 * 261 bytes, 5 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dae0be sub_140324820
 *   0x140dae0d8 sub_140324960
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e3f268 (slot 170, overrides _purecall) [likely]
 * vtable slots:
 *   slot 170 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf170(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0x340_64, f0x348_32, f0x34c_32, f0x350_64, f0x358_32, f0x360_64, f0x368_32, f0x36c_32, f0x370_32, f0x374_32 */

// 0x140dae060 class_141e3f268__vf170 (261 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__vf170(struct class_141e3f268 *this, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10)
{
    uint32_t v1, v4, v5, v6, v7;
    void *v2, *v3;
    uint64_t v8, v9, v10;

    v1 = a7;
    v2 = (void *)a10;
    v3 = (void *)a6;
    v4 = a9;
    v5 = a5;
    v6 = a4 * v5;
    v7 = a8 * v4 + v6;
    if (v7 > this->f0x358_32) {
        v8 = this->f0x350_64;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
        this->f0x358_32 = v7;
        this->f0x350_64 = sub_140324960(v7 > 0x3fffff ? v7 : 0x400000, 8) /* likely */;
    }
    v9 = this->f0x350_64;
    this->f0x340_64 = v9;
    *(uint64_u *)v3 = v9;
    v10 = v6 + this->f0x340_64;
    this->f0x360_64 = v10;
    *(uint64_u *)v2 = v10;
    this->f0x368_32 = a2;
    this->f0x370_32 = v1;
    this->f0x36c_32 = a3;
    this->f0x374_32 = v4;
    this->f0x348_32 = a4;
    this->f0x34c_32 = v5;
    return;
}
