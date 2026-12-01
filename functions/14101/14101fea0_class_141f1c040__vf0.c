/* class_141f1c040::vf0 @ 0x14101fea0
 * name: class_141f1c040::vf0 (vtable); C name class_141f1c040__vf0
 * 146 bytes, 3 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101fee2 sub_140fa4050
 *   0x14101ff1d sub_141020af0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1c040 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141f1c040 vtable_141f1c040 [code]
 * interface:
 *   signature: void class_141f1c040__vf0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14101bf70_1; /* likely: accessed elsewhere (types.h) */

struct class_141f1c040; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_32, f0x20_64 */

struct s_141020af0_0; /* likely: accessed elsewhere (types.h) */

// 0x14101fea0 class_141f1c040__vf0 (146 bytes)
// likely: that there is no result (heuristic)
void class_141f1c040__vf0(struct class_141f1c040 *this, uint64_t a2, struct s_14101bf70_1 *a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1;
    struct s_141020af0_0 *v2;
    uint32_t local_18;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    local_18 = 0;
    if (this->f0x8_64 == 0) {
        v1 = 0;
    } else {
        shadow_0 = this->f0x18_32;
        sub_140fa4050((void *)this + 8, *(uint32_u *)a5, &shadow_0, &local_18);
        this->f0x18_32 = shadow_0;
        v1 = local_18;
    }
    v2 = (struct s_141020af0_0 *)this->f0x20_64;
    local_18 = v1;
    sub_141020af0(v2, a3, &local_18, &shadow_0, 0, 0, 0);
    return;
}
