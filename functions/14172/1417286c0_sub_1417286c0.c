/* sub_1417286c0 @ 0x1417286c0
 * 102 bytes, 8 blocks, 28 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: ExtensionQuickLoad (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1417286c0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct ExtensionQuickLoad; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_1417286c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
    uint64_t f0xc0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417286c0_32) == 200, "");

// 0x1417286c0 sub_1417286c0 (102 bytes)
// likely: that there is no result (heuristic)
void sub_1417286c0(struct ExtensionQuickLoad *this, void *a2)
{
    struct s_1417286c0_32 *v1;
    uint32_t v2, v4, v5;
    void *v3, *v6;
    uint64_t v7;

    v1 = (struct s_1417286c0_32 *)this->f0x18_64;
    v2 = (uint32_t)((v1->f0xc0_64 - v1->f0xb8_64) >> 3);
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0xb8_64;
    v4 = 0;
    while (*(uint64_u *)v3 != (uint64_t)a2) {
        v5 = v4 + 1;
        if (v5 >= v2) {
            return;
        }
        v3 = v3 + 8;
        v4 = v5;
    }
    v6 = (void *)v1->f0xc0_64;
    v7 = v1->f0xb8_64;
    if (v4 != (uint32_t)(((uint64_t)v6 - v7) >> 3) - 1) {
        *(uint64_u *)(v7 + ((uint64_t)v4 << 3)) = *(uint64_u *)(v6 - 8);
    }
    v1->f0xc0_64 = v1->f0xc0_64 - 8;
    return;
}
