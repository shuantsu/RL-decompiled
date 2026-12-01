/* sub_1414566f0 @ 0x1414566f0
 * 189 bytes, 10 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145673a (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1414566f0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414566f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1414566f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414566f0_16 * */
    uint64_t f0x8_64; /* struct s_1414566f0_16 * */
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414566f0_0) == 20, "");

struct s_1414566f0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414566f0_16 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414566f0_16) == 12, "");

// 0x1414566f0 sub_1414566f0 (189 bytes)
// likely: the result (heuristic)
void *sub_1414566f0(struct s_1414566f0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint16_t v1, v2;
    uint32_t v3, v6, v8;
    struct s_1414566f0_16 *v4, *v9, *v10;
    void *v5, *v7;
    uint64_t v11, v12;

    v1 = a3;
    v2 = a1->f0x10_16;
    if (a1->f0x8_64 != 0) {
        if (v2 >= a2) {
            v3 = v2;
            v1 = a2;
            v4 = (struct s_1414566f0_16 *)a1->f0x8_64;
            v5 = (void *)v4 + 12 + (v4->f0x8_32 - (uint64_t)v3);
            a1->f0x10_16 = (uint16_t)v3 - v1;
            return v5;
        }
    }
    v6 = a1->f0x12_16;
    v7 = *(ptr_u *)&g_14251f348;
    v8 = a3 > v6 ? a3 : v6;
    v9 = (struct s_1414566f0_16 *)VCALL(v7, 14)(v7, a1, (uint64_t)v8 + 16, 0) /* likely */;
    if (v9 == NULL) {
        return (void *)v9;
    }
    v9->f0x0_64 = 0;
    v9->f0x8_32 = v8;
    v10 = (struct s_1414566f0_16 *)a1->f0x8_64;
    if (v10 != NULL) {
        v10->f0x0_64 = (uint64_t)v9;
        v11 = a1->f0x8_64 + 8;
        *(uint32_u *)v11 = *(uint32_u *)v11 - a1->f0x10_16;
    }
    v12 = a1->f0x0_64;
    a1->f0x8_64 = (uint64_t)v9;
    if (v12 != 0) {
        v3 = v8;
        v4 = (struct s_1414566f0_16 *)a1->f0x8_64;
        v5 = (void *)v4 + 12 + (v4->f0x8_32 - (uint64_t)v3);
        a1->f0x10_16 = (uint16_t)v3 - v1;
        return v5;
    }
    a1->f0x0_64 = (uint64_t)v9;
    v3 = v8;
    v4 = (struct s_1414566f0_16 *)a1->f0x8_64;
    v5 = (void *)v4 + 12 + (v4->f0x8_32 - (uint64_t)v3);
    a1->f0x10_16 = (uint16_t)v3 - v1;
    return v5;
}
