/* sub_140d16e80 @ 0x140d16e80
 * 227 bytes, 16 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d16ea5 sub_140d22d40
 *   0x140d16ed3 sub_140d14880
 *   0x140d16f16 sub_1409c8230
 *   0x140d16f48 sub_140324c10
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140d16e80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d16e80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d16e80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d16e80_1) == 12, "");

struct s_140d16e80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d16e80_0) == 16, "");

// 0x140d16e80 sub_140d16e80 (227 bytes)
// likely: the result (heuristic)
struct s_140d16e80_0 *sub_140d16e80(struct s_140d16e80_0 *a1, struct s_140d16e80_1 *a2)
{
    int32_t v1, v2, v4, v6, v7, v8;
    uint32_t v3;
    uint64_t v5, v9, v10, v11;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a2->f0x8_32;
    if (v1 >= 1) {
        sub_140d22d40(a1, (uint32_t)v1);
        v2 = a2->f0x8_32;
        if (v2 < 1) {
            v3 = v2;
        } else {
            v4 = 0;
            do {
                v5 = (int64_t)v4 * 280;
                sub_140d14880(v5 + a1->f0x0_64, a2->f0x0_64 + v5);
                v6 = a2->f0x8_32;
                v7 = v4 + 1;
                v4 = v7;
            } while (v4 < v6);
            v3 = v6;
        }
        a1->f0x8_32 = v3;
        return a1;
    }
    v8 = a1->f0x8_32;
    if (v8 >= 1) {
        v9 = 0;
        v10 = (uint32_t)v8;
        do {
            sub_1409c8230(a1->f0x0_64 + v9);
            v9 = v9 + 280;
            v10 = v10 - 1;
        } while (v10 != 0);
    }
    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != 0) {
        a1->f0xc_32 = 0;
        v11 = a1->f0x0_64;
        if (v11 != 0) {
            a1->f0x0_64 = sub_140324c10(v11, 0, 8) /* likely */;
        }
    }
    return a1;
}
