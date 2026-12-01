/* sub_1405cecd0 @ 0x1405cecd0
 * 167 bytes, 12 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405cecfd sub_140092130
 *   0x1405ced21 _errno (import)
 *   0x1405ced37 memcpy (import)
 *   0x1405ced52 memset (import)
 *   0x1405ced57 _errno (import)
 *   0x1405ced63 _invalid_parameter_noinfo (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1405cecd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405cecd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cecd0_1) == 32, "");

struct s_1405cecd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cecd0_0) == 32, "");

// 0x1405cecd0 sub_1405cecd0 (167 bytes)
// likely: the result (heuristic)
struct s_1405cecd0_0 *sub_1405cecd0(struct s_1405cecd0_0 *a1, struct s_1405cecd0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5;

    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x10_64 = a2->f0x10_64;
    v1 = a2->f0x10_64;
    if (v1 != 0) {
        v2 = sub_140092130(v1) /* likely */;
    } else {
        v2 = 0;
    }
    a1->f0x18_64 = v2;
    v3 = a2->f0x18_64;
    if (v3 == 0) {
        return a1;
    }
    v4 = a2->f0x10_64;
    v5 = a1->f0x10_64;
    if (v4 == 0) {
        return a1;
    }
    if (v2 != 0) {
        if (v5 >= v4) {
            memcpy(v2, v3, v4) /* likely */;
            return a1;
        }
        memset(v2, 0, v5) /* likely */;
        *(uint32_u *)_errno() /* likely */ = 34;
    } else {
        *(uint32_u *)_errno(v5, v3, v4) /* likely */ = 22;
    }
    _invalid_parameter_noinfo() /* likely */;
    return a1;
}
