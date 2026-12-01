/* sub_1409c5e60 @ 0x1409c5e60
 * 191 bytes, 14 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c5e8a sub_1409d1760
 *   0x1409c5eb0 sub_140b5c340
 *   0x1409c5ed6 sub_140b5e370
 *   0x1409c5f02 sub_140324c10
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409c5e60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409c5e60_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1409c5e60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c5e60_0) == 16, "");

struct s_1409c5e60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c5e60_1) == 12, "");

// 0x1409c5e60 sub_1409c5e60 (191 bytes)
// likely: that there is no result (heuristic)
void sub_1409c5e60(struct s_1409c5e60_0 *a1, struct s_1409c5e60_1 *a2)
{
    int32_t v1, v2, v6, v8, v10, v11;
    uint64_t v3, v4, v5, v9;
    uint32_t v7;

    if ((void *)a1 == a2) {
        return;
    }
    v1 = a2->f0x8_32;
    if (v1 < 1) {
        v2 = a1->f0x8_32;
        if (v2 >= 1) {
            v3 = 0;
            v4 = (uint32_t)v2;
            do {
                sub_140b5e370(a1->f0x0_64 + v3);
                v3 = v3 + 16;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
        a1->f0x8_32 = 0;
        if (a1->f0xc_32 != 0) {
            a1->f0xc_32 = 0;
            v5 = a1->f0x0_64;
            if (v5 != 0) {
                a1->f0x0_64 = sub_140324c10(v5, 0, 8) /* likely */;
            }
        }
    } else {
        sub_1409d1760(a1, (uint32_t)v1);
        v6 = a2->f0x8_32;
        if (v6 < 1) {
            v7 = v6;
        } else {
            v8 = 0;
            do {
                v9 = (int64_t)v8 << 4;
                sub_140b5c340(v9 + a1->f0x0_64, a2->f0x0_64 + v9);
                v10 = v8 + 1;
                v11 = a2->f0x8_32;
                v8 = v10;
            } while (v8 < v11);
            v7 = v11;
        }
        a1->f0x8_32 = v7;
    }
    return;
}
