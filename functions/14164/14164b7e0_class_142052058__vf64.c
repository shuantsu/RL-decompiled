/* class_142052058::vf64 @ 0x14164b7e0
 * name: class_142052058::vf64 (vtable); C name class_142052058__vf64
 * 114 bytes, 4 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164b80c sub_1413e40a0
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142052058 (slot 64, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 64 of 0x142052058 vtable_142052058 [code]
 * interface:
 *   signature: i64@rax class_142052058__vf64(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142052058; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_64 */

struct s_1413e40a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1413e40a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14164b7e0 class_142052058__vf64 (114 bytes)
// likely: the result (heuristic)
uint64_t class_142052058__vf64(struct class_142052058 *this, struct s_1413e40a0_1 *a2, uint8_t a3)
{
    struct s_1413e40a0_0 *v1;
    uint64_t v2;
    void *v3;

    v1 = (struct s_1413e40a0_0 *)this->f0xd0_64;
    if (v1 != NULL) {
        v2 = sub_1413e40a0(v1, a2, a3 & 1, this) /* likely */;
        if ((uint8_t)v2 != 0) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
    }
    v3 = (void *)this->f0xc8_64;
    return VCALL(v3, 6)(v3, a2, a3 & 1, this) /* likely */;
}
