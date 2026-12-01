/* setCompositionString @ 0x14153a560
 * name: setCompositionString (registration table, likely)
 * registered (likely) as "setCompositionString" in the table at 0x142023620 (8 entries)
 * 201 bytes, 9 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153a585 sub_1414fcce0
 *   0x14153a597 (indirect)
 *   0x14153a5ae sub_1414e0020
 *   0x14153a5c7 sub_141533860
 *   0x14153a5da (indirect)
 *   0x14153a5ef sub_1413c5580
 *   0x14153a5fb sub_1414e77a0
 *   0x14153a619 sub_14135f700
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void setCompositionString(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_14153a560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14153a560_35 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1414fcce0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153a560_0) == 56, "");

struct s_1414fcce0_0; /* likely: accessed elsewhere (types.h) */

struct s_14153a560_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153a560_32) == 24, "");

struct s_14153a560_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153a560_33) == 8, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_14153a560_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153a560_34) == 28, "");

struct s_14153a560_35 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153a560_35) == 9, "");

// 0x14153a560 setCompositionString (201 bytes)
// likely: that there is no result (heuristic)
void setCompositionString(struct s_14153a560_0 *a1)
{
    struct s_1414fcce0_0 *v1, *v6;
    void *v2;
    struct s_14153a560_33 *v3;
    bool v4;
    uint8_t v5;
    uint64_t v7;
    struct s_14153a560_34 *v8;
    uint32_t v9;
    struct s_14153a560_35 *v10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1414fcce0_0 *)a1->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)(sub_1414fcce0(v1) + 16);
    v3 = (struct s_14153a560_33 *)VCALL(v2, 3)(v2, 24) /* likely */;
    v4 = v3 == NULL;
    if (v4) {
        v5 = 0;
    } else {
        v6 = (struct s_1414fcce0_0 *)a1->f0x30_64;
        sub_141533860(sub_1414e0020(a1, 0), &shadow_0, v6, 0xffffffff, 0);
        v7 = VCALL(v3, 21)(v3, *(uint64_u *)shadow_0) /* likely */;
        v8 = (struct s_14153a560_34 *)shadow_0;
        v5 = v7;
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_1413c5580(v8);
        }
    }
    v10 = (struct s_14153a560_35 *)a1->f0x8_64;
    sub_1414e77a0(v10);
    v10->f0x8_8 = v5;
    v10->f0x0_8 = 2;
    if (!v4) {
        sub_14135f700(v3);
    }
    return;
}
