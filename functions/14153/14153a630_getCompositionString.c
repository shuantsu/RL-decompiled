/* getCompositionString @ 0x14153a630
 * name: getCompositionString (registration table, likely)
 * registered (likely) as "getCompositionString" in the table at 0x142023620 (8 entries)
 * 192 bytes, 12 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153a650 sub_1414fcce0
 *   0x14153a662 (indirect)
 *   0x14153a675 (indirect)
 *   0x14153a682 sub_1414fcce0
 *   0x14153a68e (indirect)
 *   0x14153a69e sub_1413c50e0
 *   0x14153a6b5 sub_1414e77a0
 *   0x14153a6ce sub_1413c5580
 *   0x14153a6e0 sub_14135f700
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void getCompositionString(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14153a630_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14153a630_36 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1414fcce0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153a630_0) == 56, "");

struct s_1414fcce0_0; /* likely: accessed elsewhere (types.h) */

struct s_14153a630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153a630_32) == 24, "");

struct s_14153a630_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153a630_33) == 8, "");

struct s_14153a630_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153a630_34) == 32, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14153a630_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153a630_35) == 28, "");

struct s_14153a630_36 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_14153a630_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153a630_36) == 16, "");

// 0x14153a630 getCompositionString (192 bytes)
// likely: that there is no result (heuristic)
void getCompositionString(struct s_14153a630_0 *a1)
{
    struct s_1414fcce0_0 *v1;
    void *v2, *v5, *v6;
    struct s_14153a630_33 *v3;
    bool v4;
    struct s_14153a630_35 *v7;
    struct s_14153a630_36 *v8;
    uint32_t v9;

    v1 = (struct s_1414fcce0_0 *)a1->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)(sub_1414fcce0(v1) + 16);
    v3 = (struct s_14153a630_33 *)VCALL(v2, 3)(v2, 24) /* likely */;
    v4 = v3 == NULL;
    if (v4) {
        v5 = NULL;
    } else {
        v5 = (void *)VCALL(v3, 22)(v3) /* likely */;
    }
    v6 = *(ptr_u *)(sub_1414fcce0(a1->f0x30_64) + 24);
    v7 = (struct s_14153a630_35 *)sub_1413c50e0(VCALL(v6, 55)(v6) /* likely */, v5, 0xffffffffffffffff);
    v7->f0x18_32 = v7->f0x18_32 + 1;
    v8 = (struct s_14153a630_36 *)a1->f0x8_64;
    if (v8->f0x0_8 >= 5) {
        sub_1414e77a0(v8);
    }
    v8->f0x0_8 = 5;
    v8->f0x8_64 = (uint64_t)v7;
    v9 = v7->f0x18_32;
    v7->f0x18_32 = v9;
    if (v9 == 0) {
        sub_1413c5580(v7);
    }
    if (!v4) {
        sub_14135f700(v3);
    }
    return;
}
