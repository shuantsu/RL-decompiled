/* sub_140da6e00 @ 0x140da6e00
 * 207 bytes, 10 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da6e2d sub_140da6750
 *   0x140da6e62 sub_140da6750
 *   0x140da6e6a sub_1403ada40
 *   0x140da6e96 sub_1403b9410
 *   0x140da6ea4 sub_1408669f0
 * structure: 7 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: i64@rax sub_140da6e00(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408669f0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_140da6e00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da6e00_0) == 124, "");

struct s_140da6e00_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140da6e00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da6e00_16) == 88, "");

struct s_140da6e00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140da6e00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da6e00_32) == 136, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1408669f0_1; /* likely: accessed elsewhere (types.h) */

// 0x140da6e00 sub_140da6e00 (207 bytes)
// likely: the result (heuristic)
void *sub_140da6e00(struct s_140da6e00_0 *a1)
{
    int32_t v1;
    int64_t v2;
    struct s_140da6e00_16 *v3;
    uint64_t v4;
    struct s_140da6e00_32 *v5;
    struct s_1403b9410_0 *v6;
    struct s_1403b9410_1 *v7;
    struct s_1408669f0_1 *v8;

    v1 = a1->f0x78_32 - 1;
    if (v1 >= 0) {
        v2 = v1;
        do {
            v3 = *(ptr_u *)(a1->f0x70_64 + (v2 << 3));
            if (v3 == NULL) goto continue_b7;
            v4 = sub_140da6750();
            if (v4 != 0) {
                v5 = (struct s_140da6e00_32 *)v3->f0x50_64;
                if (v5 == NULL) goto continue_b7;
                while ((uint64_t)v5 != v4) {
                    v5 = (struct s_140da6e00_32 *)v5->f0x80_64;
                    if (v5 == NULL) goto continue_b7;
                }
            }
            return (void *)v3;
        continue_b7:
            v2 = v2 - 1;
        } while (v2 > -1);
    }
    v6 = (struct s_1403b9410_0 *)sub_140da6750();
    v7 = (struct s_1403b9410_1 *)sub_1403ada40();
    v8 = (struct s_1408669f0_1 *)sub_1403b9410(v6, v7, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    sub_1408669f0(a1, v8);
    return (void *)v8;
}
