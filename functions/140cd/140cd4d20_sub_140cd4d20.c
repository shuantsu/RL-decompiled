/* sub_140cd4d20 @ 0x140cd4d20
 * 232 bytes, 17 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cd4d6c (indirect)
 *   0x140cd4d78 sub_14135f700
 *   0x140cd4daf sub_140cd5800
 *   0x140cd4dd3 sub_14135f680
 *   0x140cd4dea (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140cd4d20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cd4d20_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140cd4d20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14135f680_0 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd4d20_1) == 16, "");

struct s_140cd4d20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd4d20_0) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x140cd4d20 sub_140cd4d20 (232 bytes)
// likely: the result (heuristic)
uint64_t sub_140cd4d20(struct s_140cd4d20_0 *a1, struct s_140cd4d20_1 *a2)
{
    uint64_t v1, v2, v3, v5, v8, v9, v12;
    void *v4, *v6, *v11;
    struct s_14135f700_0 *v7;
    struct s_14135f680_0 *v10;

    v1 = a1->f0x8_64;
    v2 = v1 + 1;
    if (v2 >= v1) {
        if (v2 > a1->f0x10_64) {
            v3 = (v2 >> 2) + v2;
            sub_140cd5800(a1, a1, v3);
        }
    } else {
        v4 = (void *)(a1->f0x0_64 - 16 + (v1 << 4));
        v5 = 0xffffffffffffffff;
        do {
            v6 = *(ptr_u *)(v4 + 8);
            if (v6 != NULL) {
                VCALL(v6, 2)(v6) /* likely */;
            }
            v7 = *(ptr_u *)v4;
            if (v7 != NULL) {
                sub_14135f700(v7);
            }
            v4 = v4 - 16;
            v5 = v5 - 1;
        } while (v5 != 0);
        if (v2 < a1->f0x10_64 >> 1) {
            v8 = v2;
            sub_140cd5800(a1, a1, v8);
        }
    }
    a1->f0x8_64 = v2;
    v9 = a1->f0x0_64 - 16 + (v2 << 4);
    v10 = (struct s_14135f680_0 *)a2->f0x0_64;
    if (v10 != NULL) {
        sub_14135f680(v10);
    }
    *(uint64_u *)v9 = a2->f0x0_64;
    v11 = (void *)a2->f0x8_64;
    if (v11 != NULL) {
        VCALL(v11, 1)(v11) /* likely */;
    }
    v12 = a2->f0x8_64;
    *(uint64_u *)(v9 + 8) = v12;
    return v12;
}
