/* sub_1408d95d0 @ 0x1408d95d0
 * 101 bytes, 8 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408d9613 sub_1408bc3a0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1408d95d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408d95d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[936];
    uint64_t f0x3a8_64; /* pointer */
    uint32_t f0x3b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d95d0_0) == 948, "");

struct s_1408bc3a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1408d95d0 sub_1408d95d0 (101 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1408d95d0(struct s_1408d95d0_0 *a1, uint64_t a2)
{
    int32_t v1;
    int64_t v2;
    struct s_1408bc3a0_0 *v3;
    void *v4;

    if (a2 == 0) {
        return NULL;
    }
    v1 = a1->f0x3b0_32 - 1;
    if (v1 < 0) {
        return NULL;
    }
    v2 = v1;
    do {
        v3 = *(ptr_u *)(a1->f0x3a8_64 + (v2 << 3));
        if (v3 != NULL) {
            v4 = (void *)sub_1408bc3a0(v3, a2);
            if (v4 != NULL) {
                return v4;
            }
        }
        v2 = v2 - 1;
    } while (v2 > -1);
    return NULL;
}
