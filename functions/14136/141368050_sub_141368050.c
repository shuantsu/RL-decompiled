/* sub_141368050 @ 0x141368050
 * 192 bytes, 12 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136807f sub_141368ac0
 *   0x1413680d5 memmove (import)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a1290 g_1423a1290 addr|stored
 * interface:
 *   signature: i64@rax sub_141368050(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141368050_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_141368050_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141368050_0) == 16, "");

struct s_141368050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141368050_32) == 12, "");

// 0x141368050 sub_141368050 (192 bytes)
// likely: the result (heuristic)
uint64_t sub_141368050(struct s_141368050_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v6;
    void *v3, *v7, *v8;

    v1 = a1->f0x8_64;
    v2 = v1 + 1;
    sub_141368ac0(a1, a1, v2);
    if (v2 > v1) {
        v3 = (void *)(a1->f0x0_64 + (v1 << 3));
        if (v2 != v1) {
            v4 = 1;
            do {
                if (v3 != NULL) {
                    *(ptr_u *)v3 = (void *)&g_1423a1290;
                }
                v3 = v3 + 8;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
    }
    v5 = a1->f0x8_64;
    if (a2 < v5 - 1) {
        v6 = a1->f0x0_64 + (a2 << 3);
        memmove(v6 + 8, v6, ((v5 - a2) << 3) - 8) /* likely */;
    }
    v7 = (void *)a1->f0x0_64;
    v8 = v7 + (a2 << 3);
    if (v8 != NULL) {
        v7 = *(ptr_u *)a3;
        *(ptr_u *)v8 = v7;
        if ((void *)v7 != &g_1423a1290) {
            v7 = *(ptr_u *)v7;
            *(uint32_u *)(v7 + 8) = *(uint32_u *)(v7 + 8) + 1;
        }
    }
    return (uint64_t)v7;
}
