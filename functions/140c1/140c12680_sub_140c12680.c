/* sub_140c12680 @ 0x140c12680
 * 208 bytes, 19 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c126df _wcsicmp (import)
 *   0x140c12714 (indirect)
 *   0x140c1272d sub_140c36540
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_140c12680(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c12680_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140c12680_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c12680_1) == 12, "");

struct s_140c12680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c12680_0) == 140, "");

// 0x140c12680 sub_140c12680 (208 bytes)
// likely: the result (heuristic)
int32_t sub_140c12680(struct s_140c12680_0 *a1, struct s_140c12680_1 *a2)
{
    uint64_t v1, v3, v4, v5;
    uint32_t v2;
    void *v6;
    int32_t v7;

    if ((int32_t)a1->f0x88_32 < 1) {
        return 1;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = a1->f0x80_64 + v1;
        if (a2->f0x8_32 == 0) {
            v4 = (uint64_t)&g_141a682c0;
        } else {
            v4 = a2->f0x0_64;
        }
        if (*(uint32_u *)(v3 + 8) == 0) {
            v5 = (uint64_t)&g_141a682c0;
        } else {
            v5 = *(uint64_u *)v3;
        }
        if ((uint32_t)_wcsicmp(v5, v4) /* likely */ != 0) goto continue_140c126e9;
        if (*(uint8_t *)(v3 + 16) == 1) {
            return 0;
        }
        v6 = *(ptr_u *)(v3 + 80);
        if (v6 != NULL) {
            VCALL(v6, 0)(v6, 1) /* likely */;
        }
        if (v2 == -1) {
            return 1;
        }
        sub_140c36540((void *)a1 + 128, v2, 1, 1);
        return 1;
    continue_140c126e9:
        v7 = v2 + 1;
        v1 = v1 + 88;
        v2 = v7;
    } while ((int32_t)v2 < (int32_t)a1->f0x88_32);
    return 1;
}
