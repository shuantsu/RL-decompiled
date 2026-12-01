/* sub_140b61790 @ 0x140b61790
 * 194 bytes, 11 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b6183a sub_140b67170
 * structure: 6 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140b61790(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b61790_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b61790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[20];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b61790_0) == 156, "");

struct s_140b61790_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b61790_1) == 16, "");

// 0x140b61790 sub_140b61790 (194 bytes)
// likely: the result (heuristic)
struct s_140b61790_1 *sub_140b61790(struct s_140b61790_0 *a1, struct s_140b61790_1 *a2, uint64_t a3)
{
    int32_t v1, v4, v6, v10;
    void *v2, *v3, *v8, *v9;
    int64_t v5, v11;
    uint32_t v7;

    v1 = a1->f0x98_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x90_64;
        v3 = v2 + 4;
        v4 = 0;
        v5 = 0;
        do {
            if (*(uint64_u *)v3 != a3) goto continue_140b617ca;
            v6 = a1->f0x78_32;
            v7 = *(uint32_u *)(v2 + (int64_t)v4 * 88);
            if (v6 < 1) break;
            v8 = (void *)a1->f0x70_64;
            v9 = v8;
            v10 = 0;
            v11 = 0;
            for (;;) {
                if (*(uint32_u *)v9 == v7) {
                    sub_140b67170(v8 + 8 + ((int64_t)v10 << 5), a2);
                    return a2;
                }
                v11 = v11 + 1;
                if (v11 >= v6) goto break_140b617d8;
                v9 = v9 + 32;
                v10 = v10 + 1;
            }
        continue_140b617ca:
            v5 = v5 + 1;
            v3 = v3 + 88;
            v4 = v4 + 1;
        } while (v5 < v1);
    }
break_140b617d8:
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    return a2;
}
