/* sub_1417e8e70 @ 0x1417e8e70
 * 152 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14207d4d0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1417e8e70(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i8 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rdx, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x560_32 */

// 0x1417e8e70 sub_1417e8e70 (152 bytes)
// likely: that there is no result (heuristic)
void sub_1417e8e70(struct class_14207d4d0 *this, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v3;
    uint32_t v2, v4, v5, v6, v7;

    v1 = (uint64_t)this + ((uint64_t)a2 << 2) + 836;
    v2 = *(uint32_u *)v1;
    v3 = (uint64_t)this + ((uint64_t)a3 << 2) + 836;
    v4 = *(uint32_u *)v3;
    v5 = (uint32_t)1 << ((uint8_t)a3 & 0x1f);
    v6 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    if (a4 == 0) {
        *(uint32_u *)v1 = ~v5 & v2;
        v7 = ~v6 & *(uint32_u *)v3;
    } else {
        *(uint32_u *)v1 = v5 | v2;
        v7 = v6 | *(uint32_u *)v3;
    }
    *(uint32_u *)v3 = v7;
    if (v2 != *(uint32_u *)v1 || v4 != v7) {
        this->f0x560_32 = this->f0x560_32 | 8;
    }
    return;
}
