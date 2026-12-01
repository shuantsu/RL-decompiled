/* setEnabled @ 0x14153a7a0
 * name: setEnabled (registration table, likely)
 * registered (likely) as "setEnabled" in the table at 0x142023620 (8 entries)
 * 159 bytes, 8 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153a7c5 sub_1414fcce0
 *   0x14153a7d7 (indirect)
 *   0x14153a7ed sub_1414e0020
 *   0x14153a7f9 sub_141532a70
 *   0x14153a804 (indirect)
 *   0x14153a811 sub_1414e77a0
 *   0x14153a82f sub_14135f700
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void setEnabled(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_14153a7a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14153a7a0_34 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1414fcce0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153a7a0_0) == 56, "");

struct s_1414fcce0_0; /* likely: accessed elsewhere (types.h) */

struct s_14153a7a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153a7a0_32) == 24, "");

struct s_14153a7a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153a7a0_33) == 8, "");

struct s_141532a70_0; /* likely: accessed elsewhere (types.h) */

struct s_14153a7a0_34 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153a7a0_34) == 9, "");

// 0x14153a7a0 setEnabled (159 bytes)
// likely: that there is no result (heuristic)
void setEnabled(struct s_14153a7a0_0 *a1)
{
    struct s_1414fcce0_0 *v1;
    void *v2, *v6;
    struct s_14153a7a0_33 *v3;
    bool v4;
    uint8_t v5;
    struct s_141532a70_0 *v7;
    uint64_t v8;
    struct s_14153a7a0_34 *v9;

    v1 = (struct s_1414fcce0_0 *)a1->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)(sub_1414fcce0(v1) + 16);
    v3 = (struct s_14153a7a0_33 *)VCALL(v2, 3)(v2, 24) /* likely */;
    v4 = v3 == NULL;
    if (v4) {
        v5 = 0;
    } else {
        v6 = (void *)v3->f0x0_64;
        v7 = (struct s_141532a70_0 *)sub_1414e0020(a1, 0);
        v8 = sub_141532a70(v7, a1->f0x30_64);
        v5 = (uint8_t)VTCALL(v6, 8)(v3, (uint8_t)v8) /* likely */;
    }
    v9 = (struct s_14153a7a0_34 *)a1->f0x8_64;
    sub_1414e77a0(v9);
    v9->f0x8_8 = v5;
    v9->f0x0_8 = 2;
    if (!v4) {
        sub_14135f700(v3);
    }
    return;
}
