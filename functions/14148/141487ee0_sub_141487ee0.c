/* sub_141487ee0 @ 0x141487ee0
 * 79 bytes, 7 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141487f01 sub_141487ee0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141487ee0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141487ee0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_141487ee0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141487ee0_0) == 48, "");

// 0x141487ee0 sub_141487ee0 (79 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141487ee0(struct s_141487ee0_0 *a1, uint64_t a2)
{
    void *v1;

    for (;;) {
        if (a1 == NULL) {
            v1 = NULL;
            break;
        }
        if (a1->f0x0_64 == a2) {
            return (void *)a1;
        }
        v1 = (void *)sub_141487ee0(a1->f0x20_64, a2) /* likely */;
        if (v1 != NULL) break;
        a1 = (struct s_141487ee0_0 *)a1->f0x28_64;
    }
    return v1;
}
