/* sub_1416de6c0 @ 0x1416de6c0
 * 268 bytes, 13 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416de6e3 _time64 (import)
 *   0x1416de739 (indirect)
 *   0x1416de743 (indirect)
 *   0x1416de74d (indirect)
 *   0x1416de757 (indirect)
 *   0x1416de761 (indirect)
 *   0x1416de76b (indirect)
 *   0x1416de775 (indirect)
 *   0x1416de77f (indirect)
 *   0x1416de788 (indirect)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: void sub_1416de6c0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dc500_1 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1416de6c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416de6c0_32 * */
    uint8_t _pad_0x8[2052];
    uint32_t f0x80c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416de6c0_0) == 2064, "");

struct s_1416de6c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416de6c0_32 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416de6c0_32) == 88, "");

// 0x1416de6c0 sub_1416de6c0 (268 bytes)
// likely: that there is no result (heuristic)
void sub_1416de6c0(struct s_1416de6c0_0 *a1)
{
    int64_t v1, v6;
    struct s_1416de6c0_0 *v2;
    uint64_t v3;
    struct s_1416de6c0_32 *v4, *v5, *v7;

    v1 = _time64(0) /* likely */;
    v2 = a1;
    v3 = 256;
    do {
        v4 = (struct s_1416de6c0_32 *)v2->f0x0_64;
        if (v4 == NULL) goto continue_b11;
        v5 = NULL;
        do {
            v6 = v4->f0x30_64;
            v7 = (struct s_1416de6c0_32 *)v4->f0x0_64;
            if (v6 == 0 || v6 >= v1) {
                v5 = v4;
            } else {
                if (v5 != NULL) {
                    v5->f0x0_64 = (uint64_t)v7;
                } else {
                    v2->f0x0_64 = (uint64_t)v7;
                }
                a1->f0x80c_32 = a1->f0x80c_32 - 1;
                ((fn_t)*(uint64_u *)&g_1423a8758)(v4->f0x38_64) /* likely */;
                ((fn_t)*(uint64_u *)&g_1423a8758)(v4->f0x28_64) /* likely */;
                ((fn_t)*(uint64_u *)&g_1423a8758)(v4->f0x18_64) /* likely */;
                ((fn_t)*(uint64_u *)&g_1423a8758)(v4->f0x20_64) /* likely */;
                ((fn_t)*(uint64_u *)&g_1423a8758)(v4->f0x8_64) /* likely */;
                ((fn_t)*(uint64_u *)&g_1423a8758)(v4->f0x10_64) /* likely */;
                ((fn_t)*(uint64_u *)&g_1423a8758)(v4->f0x50_64) /* likely */;
                ((fn_t)*(uint64_u *)&g_1423a8758)(v4->f0x48_64) /* likely */;
                ((fn_t)*(uint64_u *)&g_1423a8758)(v4) /* likely */;
            }
            v4 = v7;
        } while (v4 != NULL);
    continue_b11:
        v2 = (void *)v2 + 8;
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}
