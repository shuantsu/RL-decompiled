/* class_1420533e0::vf24 @ 0x14164a640
 * name: class_1420533e0::vf24 (vtable); C name class_1420533e0__vf24
 * 26 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14162c800
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420533e0 (slot 24, introduced)
 * vtable slots:
 *   slot 24 of 0x1420533e0 vtable_1420533e0 [code]
 * interface:
 *   signature: void class_1420533e0__vf24(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a tail call may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420533e0; /* likely: a class, its layout is in types.h */

// 0x14164a640 class_1420533e0__vf24 (26 bytes)
// likely: that there is no result (heuristic)
void class_1420533e0__vf24(struct class_1420533e0 *this, uint8_t a2)
{
    int64_t v1;

    if (a2 != 0) {
        v1 = 0x1000011;
    } else {
        v1 = 0x1000012;
    }
    sub_14162c800((void *)this + 336, v1); return;
}
