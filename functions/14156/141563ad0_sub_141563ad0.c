/* sub_141563ad0 @ 0x141563ad0
 * 286 bytes, 17 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141563b54 sub_141576ad0
 *   0x141563b79 sub_141549ef0
 *   0x141563b9f sub_141576ff0
 *   0x141563bb0 sub_141563800
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141563ad0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rdi, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415606e0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_141563ad0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563ad0_3) == 104, "");

struct s_141563ad0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563ad0_0) == 72, "");

// 0x141563ad0 sub_141563ad0 (286 bytes)
// likely: that there is no result (heuristic)
void sub_141563ad0(struct s_141563ad0_0 *a1, uint64_t a2, uint64_t a3, struct s_141563ad0_3 *a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v9;
    void *v7, *v8;
    uint64_t local_28;
    uint64_t local_20;

    if (a3 == 0) {
        return;
    }
    v1 = a1->f0x40_64;
    if (a2 < v1) {
        v2 = v1 - a2;
        v3 = a3 < v2 ? a3 : v2;
        if (a4 != NULL) {
            if (a2 < v3 + a2) {
                v4 = a2 << 5;
                v5 = v3;
                do {
                    v6 = a4->f0x0_64;
                    v7 = (void *)(a1->f0x38_64 + v4);
                    if (v6 != a4->f0x40_64) {
                        local_20 = (uint64_t)v7;
                        a4->f0x10_64 = v6;
                        v8 = (void *)a4->f0x60_64;
                        local_28 = (uint64_t)&a4->f0x10_64;
                        sub_141549ef0((void *)a4 + 88, v8, &local_28);
                    } else {
                        sub_141576ad0((void *)a4 + 56, v7);
                    }
                    a4->f0x0_64 = a4->f0x0_64 + 1;
                    v4 = v4 + 32;
                    v5 = v5 - 1;
                } while (v5 != 0);
            }
        }
        sub_141576ff0((void *)a1 + 56, a2, v3);
    }
    sub_141563800(a1, a2, a3, a4);
    v9 = a1->f0x10_64;
    if (v9 != 0) {
        a1->f0x0_64 = v9 + 1;
        return;
    }
    a1->f0x0_64 = a1->f0x40_64;
    return;
}
