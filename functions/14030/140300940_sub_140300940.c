/* sub_140300940 @ 0x140300940
 * 197 bytes, 10 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140300961 (indirect)
 *   0x14030098f (indirect)
 *   0x1403009b6 (indirect)
 *   0x1403009d9 sub_140324c10
 *   0x1403009ee (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140300940(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140300940_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140300940_1) == 16, "");

struct s_140300940_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140300940_0) == 84, "");

// 0x140300940 sub_140300940 (197 bytes)
// likely: the result (heuristic)
struct s_140300940_0 *sub_140300940(struct s_140300940_0 *a1, struct s_140300940_1 *a2)
{
    void *v1;
    int32_t v2, v3, v4;
    uint64_t v5;

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32, (int64_t)(int32_t)a2->f0xc_32) /* likely */;
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 8, 4) /* likely */;
    } else {
        v1 = (void *)a2 + 11;
        v2 = 3;
        do {
            VCALL(a1, 1)(a1, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    if (a1->f0x18_32 != 0) {
        v4 = a2->f0x8_32;
        a2->f0xc_32 = v4;
        v5 = a2->f0x0_64;
        if (v5 != 0 || v4 >= 1) {
            a2->f0x0_64 = sub_140324c10(v5, (uint32_t)v4, 8) /* likely */;
        }
    }
    VCALL(a1, 1)(a1, a2->f0x0_64, a2->f0x8_32) /* likely */;
    return a1;
}
