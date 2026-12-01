/* class_14207a490::vf83 @ 0x1417c86f0
 * name: class_14207a490::vf83 (vtable); C name class_14207a490__vf83
 * 45 bytes, 3 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14207a490 (slot 83, introduced)
 * vtable slots:
 *   slot 83 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf83(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x7e0_32, f0x868_32, f0x86c_32, f0x870_32 */

// 0x1417c86f0 class_14207a490__vf83 (45 bytes)
// likely: that there is no result (heuristic)
void class_14207a490__vf83(struct class_14207a490 *this, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;

    v1 = (void *)a5;
    *(uint32_u *)a2 = this->f0x868_32;
    *(uint32_u *)a3 = this->f0x86c_32;
    *(uint32_u *)a4 = this->f0x870_32;
    if (v1 != NULL) {
        *(uint32_u *)v1 = this->f0x7e0_32;
    }
    return;
}
