/* sub_14078f790 @ 0x14078f790
 * 270 bytes, 18 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14078f807 sub_1407fc930
 *   0x14078f845 memmove (import)
 *   0x14078f85a sub_1402d7bd0
 *   0x14078f886 sub_140324c10
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14078f790(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14077e3b0_0 (likely: the first parameter of 43 functions, structs.tsv)
 */
struct s_14078f790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[80];
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078f790_0) == 209, "");

struct s_14078f790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078f790_32) == 16, "");

// 0x14078f790 sub_14078f790 (270 bytes)
// likely: the result (heuristic)
int32_t sub_14078f790(struct s_14078f790_0 *a1, int32_t a2, int32_t a3)
{
    uint64_t v1, v2, v3, v6, v7, v8;
    struct s_14078f790_32 *v4;
    uint32_t v5;

    if ((a1->f0xd0_8 & 1) != 0) {
        return 0;
    }
    if (a2 < 0) {
        return 1;
    }
    if (a2 >= (int32_t)a1->f0x78_32) {
        return 1;
    }
    v1 = (int64_t)a2 << 3;
    if (a3 >= 1) {
        v2 = v1;
        v3 = a3;
        do {
            v4 = *(ptr_u *)(v2 + a1->f0x70_64);
            if (v4 != NULL) {
                sub_1407fc930(v4->f0x8_64, v4, a1);
            }
            v2 = v2 + 8;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v5 = a1->f0x78_32 - a2;
    if (v5 != (uint32_t)a3) {
        v6 = a1->f0x70_64;
        memmove(v6 + v1, v6 + ((int64_t)(a2 + a3) << 3), (int64_t)(int32_t)(v5 - a3) << 3, v6) /* likely */;
    }
    a1->f0x78_32 = a1->f0x78_32 - a3;
    v7 = sub_1402d7bd0(a1->f0x78_32, a1->f0x7c_32, 8);
    if ((uint32_t)v7 != a1->f0x7c_32) {
        a1->f0x7c_32 = v7;
        v8 = a1->f0x70_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            a1->f0x70_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
        }
    }
    return 1;
}
