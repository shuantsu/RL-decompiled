/* class_1420a2590::vf68 @ 0x141905800
 * name: class_1420a2590::vf68 (vtable); C name class_1420a2590__vf68
 * 124 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_1420a2590 (slot 68, introduced)
 * vtable slots:
 *   slot 68 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: void class_1420a2590__vf68(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x248_64, f0x3b8_64, f0x3c0_64 */

struct s_141905800_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141905800_1) == 12, "");

// 0x141905800 class_1420a2590__vf68 (124 bytes)
// likely: that there is no result (heuristic)
void class_1420a2590__vf68(struct class_1420a2590 *this, struct s_141905800_1 *a2, uint32_t a3)
{
    uint64_t v1, v3;
    void *v2, *v5;
    uint32_t v4;

    if (a3 < 4) {
        return;
    }
    if ((uint32_t)((this->f0x3c0_64 - this->f0x3b8_64) >> 2) != 0) {
        v1 = this->f0x3b8_64;
        v2 = (void *)this->f0x248_64;
        v3 = 0;
        do {
            v4 = (uint32_t)v3 + 1;
            v5 = v2 + ((uint64_t)*(uint32_u *)(v1 + (v3 << 2)) << 4);
            a2->f0x0_32 = *(uint32_u *)v5;
            a2->f0x4_32 = *(uint32_u *)(v5 + 4);
            a2->f0x8_32 = *(uint32_u *)(v5 + 8);
            v3 = v4;
            a2 = (void *)a2 + a3;
        } while (v4 < (uint32_t)((this->f0x3c0_64 - v1) >> 2));
    }
    return;
}
