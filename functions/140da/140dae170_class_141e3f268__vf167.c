/* class_141e3f268::vf167 @ 0x140dae170
 * name: class_141e3f268::vf167 (vtable); C name class_141e3f268__vf167
 * 192 bytes, 5 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dae1ba sub_140324820
 *   0x140dae1d4 sub_140324960
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e3f268 (slot 167, overrides _purecall) [likely]
 * vtable slots:
 *   slot 167 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf167(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0x340_64, f0x348_32, f0x34c_32, f0x350_64, f0x358_32, f0x368_32, f0x36c_32 */

// 0x140dae170 class_141e3f268__vf167 (192 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__vf167(struct class_141e3f268 *this, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    void *v1;
    uint32_t v2, v3;
    uint64_t v4, v5;

    v1 = (void *)a6;
    v2 = a5;
    v3 = a4 * v2;
    if (v3 > this->f0x358_32) {
        v4 = this->f0x350_64;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
        }
        this->f0x358_32 = v3;
        this->f0x350_64 = sub_140324960(v3 > 0x3fffff ? v3 : 0x400000, 8) /* likely */;
    }
    v5 = this->f0x350_64;
    this->f0x340_64 = v5;
    *(uint64_u *)v1 = v5;
    this->f0x348_32 = a4;
    this->f0x368_32 = a2;
    this->f0x36c_32 = a3;
    this->f0x34c_32 = v2;
    return;
}
