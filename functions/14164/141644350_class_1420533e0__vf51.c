/* class_1420533e0::vf51 @ 0x141644350
 * name: class_1420533e0::vf51 (vtable); C name class_1420533e0__vf51
 * 33 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141644366 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420533e0 (slot 51, introduced)
 * vtable slots:
 *   slot 51 of 0x1420533e0 vtable_1420533e0 [code]
 * interface:
 *   signature: void class_1420533e0__vf51(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420533e0; /* likely: a class, its layout is in types.h */

// 0x141644350 class_1420533e0__vf51 (33 bytes)
// likely: that there is no result (heuristic)
void class_1420533e0__vf51(struct class_1420533e0 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    uint64_t local_18;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32
    uint8_t stack_arg_0[8]; // in the caller's frame: entry sp + 40

    shadow_3 = a4;
    v1 = (void *)(uint64_t)this->vt;
    local_18 = (uint64_t)stack_arg_0;
    ((struct class_1420533e0_vtbl *)v1)->vf53(this, a2, a3, a4) /* likely */;
    return;
}
