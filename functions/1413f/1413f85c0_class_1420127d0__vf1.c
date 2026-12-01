/* class_1420127d0::vf1 @ 0x1413f85c0
 * name: class_1420127d0::vf1 (vtable); C name class_1420127d0__vf1
 * 19 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420127d0 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x1420127d0 vtable_1420127d0 [code]
 * interface:
 *   signature: void class_1420127d0__vf1(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420127d0; /* likely: a class, its layout is in types.h; fields used here: f0x30_64 */

struct s_1413f85c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f85c0_32) == 16, "");

// 0x1413f85c0 class_1420127d0__vf1 (19 bytes)
// likely: that there is no result (heuristic)
void class_1420127d0__vf1(struct class_1420127d0 *this)
{
    struct s_1413f85c0_32 *v1;

    v1 = (struct s_1413f85c0_32 *)this->f0x30_64;
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x0_64 = 0;
    }
    return;
}
