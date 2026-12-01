/* class_142016240::vf4 @ 0x14147d8f0
 * name: class_142016240::vf4 (vtable); C name class_142016240__vf4
 * 199 bytes, 5 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142016240 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x142016240 vtable_142016240 [code]
 * interface:
 *   signature: void class_142016240__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016240; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x18_64, f0x20_64, f0x28_16, f0x58_64, f0x60_64, f0x68_16, f0x98_64, f0xa0_64, f0xa8_16, f0xd8_32 */

struct s_14147d8f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147d8f0_2) == 20, "");

struct s_14147d8f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147d8f0_1) == 20, "");

// 0x14147d8f0 class_142016240__vf4 (199 bytes)
// likely: that there is no result (heuristic)
void class_142016240__vf4(struct class_142016240 *this, struct s_14147d8f0_1 *a2, struct s_14147d8f0_2 *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (this->f0xd8_32 != 0) {
        if (a3 != NULL) {
            if ((a3->f0x10_32 & 0x7fffffff) != 0) {
                this->f0x18_64 = a3->f0x0_64;
                this->f0x20_64 = 0;
                this->f0x28_16 = 0;
                *(ptr_u *)a3->f0x8_64 = (void *)this + 88;
                v1 = a2->f0x0_64;
                this->f0x60_64 = 0;
                this->f0x68_16 = 0;
                this->f0x58_64 = v1;
                *(ptr_u *)a2->f0x8_64 = (void *)this + 152;
                this->f0xa0_64 = 0;
                this->f0xa8_16 = 0;
                v2 = (a3->f0x10_32 & 0x7fffffff) + 3 + (a2->f0x10_32 & 0x7fffffff);
                this->f0x10_32 = v2;
                a2->f0x0_64 = (uint64_t)&this->f0x18_64;
                a2->f0x8_64 = (uint64_t)&this->f0x98_64;
                a2->f0x10_32 = v2;
                return;
            }
        }
    }
    this->f0x18_64 = 0;
    this->f0x58_64 = a2->f0x0_64;
    this->f0x98_64 = a2->f0x8_64;
    this->f0x10_32 = a2->f0x10_32 & 0x7fffffff;
    return;
}
