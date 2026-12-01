/* class_141c08658::vf83 @ 0x14058c590
 * name: class_141c08658::vf83 (vtable); C name class_141c08658__vf83
 * 189 bytes, 3 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c68b0
 * calls:
 *   0x14058c59e sub_14038f5c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7b338 g_141b7b338 stored
 *   0x141c072a0 g_141c072a0 stored
 *   0x141c07300 g_141c07300 stored
 *   0x141c07338 g_141c07338 stored
 * class: class_141c08658 (slot 83, overrides class_141c07340::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141c08658 vtable_141c08658 [code]
 * interface:
 *   signature: i64@rax class_141c08658__vf83(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c07340::vf82 at 0x14059b7bd, through class_141c07340::vf83
 */
struct class_141c08658; /* likely: a class, its layout is in types.h */

struct class_141c072a0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_32, f0x60_32, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64, … (20 in all) */

// 0x14058c590 class_141c08658__vf83 (189 bytes)
// likely: the result (heuristic)
struct class_141c072a0 *class_141c08658__vf83(struct class_141c08658 *this)
{
    struct class_141c072a0 *v1;

    v1 = (struct class_141c072a0 *)sub_14038f5c0(176) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v1->f0x10_64 = 0;
    v1->f0x18_64 = 0;
    v1->f0x20_32 = v1->f0x20_32 & 0xfffffffe;
    v1->f0x28_64 = 0;
    v1->f0x30_64 = 0;
    v1->f0x38_64 = 0xc7efffffe0000000;
    v1->f0x40_64 = 0;
    v1->f0x48_64 = 0;
    v1->f0x50_64 = 0;
    v1->f0x58_32 = 0;
    v1->vt = (void *)&g_141b7b338;
    v1->f0x60_32 = 0;
    v1->f0x70_64 = 0;
    v1->f0x80_64 = 0;
    v1->f0x88_64 = 0;
    v1->f0x90_64 = 0;
    v1->f0x98_32 = 0;
    v1->vt = (void *)&g_141c072a0;
    v1->f0x68_64 = (uint64_t)&g_141c07300;
    v1->f0x78_64 = (uint64_t)&g_141c07338;
    v1->f0xa0_64 = (uint64_t)this;
    v1->f0xa8_64 = 0;
    return v1;
}
