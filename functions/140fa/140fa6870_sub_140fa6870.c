/* sub_140fa6870 @ 0x140fa6870
 * 125 bytes, 13 blocks, 42 instructions; found by CallTarget (High confidence); state ok
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140fa6870(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa6870_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa6870_0) == 12, "");

struct class_141f1cec8; /* likely: a class, its layout is in types.h */

struct s_140fa6870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140fa6870_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa6870_32) == 24, "");

struct s_140fa6870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fa6870_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa6870_33) == 16, "");

// 0x140fa6870 sub_140fa6870 (125 bytes)
// likely: the result (heuristic)
int32_t sub_140fa6870(struct s_140fa6870_0 *a1, uint32_t a2, struct class_141f1cec8 *a3)
{
    void *v1;
    uint64_t v2, v3, v4, v9;
    struct s_140fa6870_33 *v5, *v6, *v7, *v8;

    v1 = (void *)a1->f0x0_64;
    v2 = ((uint64_t)a1->f0x8_32 << 4) + (uint64_t)v1;
    for (; (uint64_t)v1 != v2; v1 = (uint64_t)v1 + 16) {
        if (*(uint32_u *)v1 == a2) break;
    }
    v3 = (uint64_t)v1 == v2 ? 0 : (uint64_t)v1 + 8;
    if (v3 == 0) {
        return 20;
    }
    v4 = *(uint64_u *)v3 + 16;
    v5 = *(ptr_u *)v4;
    if (v5 == NULL) {
        return 1;
    }
    v6 = v5;
    v7 = NULL;
    while ((void *)v6 != a3) {
        v8 = (struct s_140fa6870_33 *)v6->f0x8_64;
        if (v8 == NULL) {
            return 1;
        }
        v7 = v6;
        v6 = v8;
    }
    v9 = v6->f0x8_64;
    if (v6 == v5) {
        *(uint64_u *)v4 = v9;
        return 1;
    }
    v7->f0x8_64 = v9;
    return 1;
}
