/* sub_14144cde0 @ 0x14144cde0
 * 204 bytes, 10 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144ce8a sub_14148b160
 *   0x14144ce9c sub_14144d0e0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142520510 g_142520510 read 8
 * interface:
 *   signature: void sub_14144cde0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144ccd0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14148b160_2; /* likely: accessed elsewhere (types.h) */

struct s_14144cde0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144cde0_0) == 48, "");

struct s_14144cde0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144cde0_32) == 40, "");

// 0x14144cde0 sub_14144cde0 (204 bytes)
// likely: that there is no result (heuristic)
void sub_14144cde0(struct s_14144cde0_0 *a1, struct s_14148b160_2 *a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8;
    struct s_14144cde0_32 *v2;

    v1 = *(uint64_u *)&g_142520510 + 8 + ((uint64_t)a2 >> 52 << 4);
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = ((uint64_t)((uint32_t)((uint64_t)a2 >> 40) & 0xfff) << 4) + *(uint64_u *)v1;
        if (v3 == 0) {
            v2 = NULL;
        } else {
            v4 = ((uint64_t)((uint32_t)((uint64_t)a2 >> 28) & 0xfff) << 4) + *(uint64_u *)v3;
            if (v4 == 0) {
                v2 = NULL;
            } else {
                v5 = ((uint64_t)(uint8_t)((uint64_t)a2 >> 20) << 4) + *(uint64_u *)v4;
                if (v5 == 0) {
                    v2 = NULL;
                } else {
                    v6 = *(uint64_u *)v5 + ((uint64_t)(uint8_t)((uint64_t)a2 >> 12) << 3);
                    if (v6 == 0) {
                        v2 = NULL;
                    } else {
                        v2 = *(ptr_u *)v6;
                    }
                }
            }
        }
    }
    v7 = a1->f0x28_64;
    sub_14148b160((void *)a1 + 32, v2, a2, (v7 + (a3 < 32 ? 32 : a3)) & ~v7);
    v8 = v2->f0x20_64;
    v2->f0x20_64 = v8 - 1;
    if (v8 == 1) {
        sub_14144d0e0(a1, v2);
    }
    return;
}
