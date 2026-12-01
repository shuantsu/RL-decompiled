/* sub_141517050 @ 0x141517050
 * 179 bytes, 13 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141517086 (indirect)
 *   0x141517094 sub_1414d64f0
 *   0x1415170d8 sub_141368770
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141517050(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141517050_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517050_0) == 136, "");

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414d64f0_0; /* likely: accessed elsewhere (types.h) */

// 0x141517050 sub_141517050 (179 bytes)
// likely: that there is no result (heuristic)
void sub_141517050(struct s_141517050_0 *a1, struct s_1414d64f0_1 *a2)
{
    void *v1, *v8, *v9;
    struct s_1414d64f0_0 *v2;
    struct s_1414d64f0_0 *v3;
    uint64_t v4, v5, v6, v7;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 323;
    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct s_1414d64f0_0 *)VCALL(v1, 14)(v1, a1, 32, &shadow_0) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_1414d64f0_0 *)sub_1414d64f0(v2, a2);
    }
    v4 = a1->f0x78_64;
    v5 = v4 + 1;
    if (v5 >= a1->f0x78_64) {
        if (v5 > a1->f0x80_64) {
            v6 = (v5 >> 2) + v5;
            sub_141368770((void *)a1 + 112, (void *)a1 + 112, v6);
        }
    } else if (v5 < a1->f0x80_64 >> 1) {
        v7 = v5;
        sub_141368770((void *)a1 + 112, (void *)a1 + 112, v7);
    }
    v8 = (void *)a1->f0x70_64;
    a1->f0x78_64 = v5;
    v9 = v8 + (v4 << 3);
    if (v9 != NULL) {
        *(ptr_u *)v9 = v3;
    }
    return;
}
