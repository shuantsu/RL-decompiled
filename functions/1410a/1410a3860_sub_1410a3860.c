/* sub_1410a3860 @ 0x1410a3860
 * 96 bytes, 10 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a3884 sub_1410a1330
 *   0x1410a38ac (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410a3860(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a3860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1410a1330_0 * */
    uint8_t _pad_0x18[136];
    uint64_t f0xa0_64; /* struct s_1410a3860_32 * */
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a3860_0) == 176, "");

struct s_1410a1330_0; /* likely: accessed elsewhere (types.h) */

struct s_1410a3860_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410a3860_32 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a3860_32) == 16, "");

// 0x1410a3860 sub_1410a3860 (96 bytes)
// likely: that there is no result (heuristic)
void sub_1410a3860(struct s_1410a3860_0 *a1)
{
    void *v1, *v4;
    struct s_1410a1330_0 *v2;
    struct s_1410a3860_32 *v3;

    v1 = (void *)a1->f0xa8_64;
    if (v1 != NULL && *(uint64_u *)v1 != 0) {
        return;
    }
    v2 = (struct s_1410a1330_0 *)a1->f0x10_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_1410a1330(v2) != 0) {
            return;
        }
    }
    v3 = (struct s_1410a3860_32 *)a1->f0xa0_64;
    if (v3 == NULL) {
        return;
    }
    do {
        v4 = (void *)v3->f0x8_64;
        if (v4 != NULL) {
            VCALL(v4, 26)(v4) /* likely */;
        }
        v3 = (struct s_1410a3860_32 *)v3->f0x0_64;
    } while (v3 != NULL);
    return;
}
