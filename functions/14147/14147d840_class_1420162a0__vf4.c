/* class_1420162a0::vf4 @ 0x14147d840
 * name: class_1420162a0::vf4 (vtable); C name class_1420162a0__vf4
 * 168 bytes, 6 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147d860 sub_141459bc0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420162a0 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x1420162a0 vtable_1420162a0 [code]
 * interface:
 *   signature: void class_1420162a0__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420162a0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x18_8, f0x20_64, f0x28_64, f0x30_16, f0x40_64, f0x60_64, f0x68_64, f0x70_16 */

struct s_14147d840_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147d840_1) == 20, "");

struct s_141459bc0_0; /* likely: accessed elsewhere (types.h) */

// 0x14147d840 class_1420162a0__vf4 (168 bytes)
// likely: that there is no result (heuristic)
void class_1420162a0__vf4(struct class_1420162a0 *this, struct s_14147d840_1 *a2)
{
    struct s_141459bc0_0 *v1;
    uint8_t v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (struct s_141459bc0_0 *)this->f0x40_64;
    if (v1 == NULL) {
        v2 = 0;
    } else if ((uint8_t)sub_141459bc0(v1) != 0) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    this->f0x18_8 = v2;
    v3 = a2->f0x0_64;
    if (v2 == 0) {
        this->f0x20_64 = v3;
        this->f0x60_64 = a2->f0x8_64;
        this->f0x10_32 = a2->f0x10_32 & 0x7fffffff;
        return;
    }
    this->f0x20_64 = v3;
    this->f0x28_64 = 0;
    this->f0x30_16 = 0;
    *(ptr_u *)a2->f0x8_64 = (void *)this + 96;
    this->f0x68_64 = 0;
    this->f0x70_16 = 0;
    v4 = (a2->f0x10_32 & 0x7fffffff) + 2;
    this->f0x10_32 = v4;
    a2->f0x0_64 = (uint64_t)&this->f0x20_64;
    a2->f0x8_64 = (uint64_t)&this->f0x60_64;
    a2->f0x10_32 = v4;
    return;
}
