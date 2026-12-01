/* sub_1418ec430 @ 0x1418ec430
 * 151 bytes, 9 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ec48c (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1418ec430(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418ec430_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ec430_3) == 28, "");

struct s_1418ec430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ec430_32) == 60, "");

// 0x1418ec430 sub_1418ec430 (151 bytes)
// likely: the result (heuristic)
int32_t sub_1418ec430(void *a1, uint32_t a2, uint64_t a3, struct s_1418ec430_3 *a4)
{
    void *v1;
    uint32_t v2, v3;
    struct s_1418ec430_32 *v4;
    uint8_t v5;

    v1 = (void *)a4->f0x0_64;
    if (a2 == 0) {
        v2 = 0;
        return v2;
    }
    v3 = a2;
    v2 = 0;
    do {
        v4 = *(ptr_u *)(v1 + ((uint64_t)*(uint32_u *)a1 << 3));
        if ((a4->f0x18_32 & v4->f0x38_32) == 0) goto continue_b5;
        v5 = (uint8_t)((fn_t)a4->f0x8_64)(v4, a3, a4->f0x10_64) /* likely */;
        if ((v5 & 1) != 0) {
            return 1;
        }
        v2 = (v5 & 2) != 0 ? 2 : v2;
    continue_b5:
        a1 = a1 + 4;
        v3 = v3 - 1;
    } while (v3 != 0);
    return v2;
}
