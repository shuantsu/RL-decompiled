/* sub_141097aa0 @ 0x141097aa0
 * 146 bytes, 10 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141f228a0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_141097aa0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f228a0; /* likely: a class, its layout is in types.h; fields used here: f0x118_64, f0x120_32 */

struct s_141097aa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141097aa0_32) == 8, "");

struct s_141097aa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141097aa0_33) == 8, "");

// 0x141097aa0 sub_141097aa0 (146 bytes)
// likely: the result (heuristic)
int32_t sub_141097aa0(struct class_141f228a0 *this, uint64_t a2)
{
    struct s_141097aa0_32 *v1;
    uint32_t v2, v3, v7, v8, v9, v12;
    void *v4;
    struct s_141097aa0_33 *v5;
    int32_t v6, v10, v11;

    v1 = (struct s_141097aa0_32 *)this->f0x118_64;
    v2 = v1->f0x4_32;
    v3 = this->f0x120_32;
    if (v3 == 1) {
        return a2;
    }
    v4 = (void *)v1 + 4;
    v5 = NULL;
    v6 = 0;
    v7 = 0;
    do {
        v8 = *(uint32_u *)v4;
        v9 = v2 + a2;
        v10 = v9 - v8;
        v11 = v10 < 0 ? v8 - v9 : (uint32_t)v10;
        if (v5 == NULL || v11 < v6) {
            v5 = (void *)v1 + ((uint64_t)v7 << 4);
            v6 = v11;
        }
        v12 = v7 + 1;
        v4 = v4 + 16;
        v7 = v12;
    } while (v7 < v3 - 1);
    if (v5 != NULL) {
        return v5->f0x4_32 - v2;
    }
    return a2;
}
