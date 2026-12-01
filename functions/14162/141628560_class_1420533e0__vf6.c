/* class_1420533e0::vf6 @ 0x141628560
 * name: class_1420533e0::vf6 (vtable); C name class_1420533e0__vf6
 * 105 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14162857e (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420533c8 g_1420533c8 stored
 * class: class_1420533e0 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x1420533e0 vtable_1420533e0 [code]
 * interface:
 *   signature: i64@rax class_1420533e0__vf6(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420533c8; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x20_64, f0x30_8, f0x38_64, f0x40_64, f0x48_64, f0x50_64 */

// 0x141628560 class_1420533e0__vf6 (105 bytes)
// likely: the result (heuristic)
struct class_1420533c8 *class_1420533e0__vf6(uint64_t a1, void *a2, uint64_t a3, uint8_t a4)
{
    struct class_1420533c8 *v1;

    v1 = (struct class_1420533c8 *)VCALL(a2, 10)(a2, 88, 0) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v1->f0x18_32 = 1;
    v1->f0x20_64 = a3;
    v1->f0x30_8 = a4;
    v1->f0x38_64 = 0;
    v1->vt = (void *)&g_1420533c8;
    v1->f0x40_64 = 0;
    v1->f0x48_64 = 0;
    v1->f0x50_64 = 0;
    return v1;
}
