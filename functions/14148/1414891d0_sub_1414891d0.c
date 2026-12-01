/* sub_1414891d0 @ 0x1414891d0
 * 116 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414891ee sub_141385ce0
 *   0x1414891fe memset (import)
 *   0x141489218 memcpy (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414891d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414891d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141385ce0_0 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414891d0_0) == 24, "");

struct s_141385ce0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414891d0 sub_1414891d0 (116 bytes)
void sub_1414891d0(struct s_1414891d0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3;

    if (a2 <= a1->f0x8_64) {
        a1->f0x8_64 = a2;
        return;
    }
    v1 = sub_141385ce0(a1->f0x0_64, a2);
    memset(v1, 0, a2) /* likely */;
    v2 = a1->f0x10_64;
    if (v2 != 0) {
        v3 = a1->f0x8_64;
        if (v3 != 0) {
            memcpy(v1, v2, v3) /* likely */;
        }
    }
    a1->f0x10_64 = v1;
    a1->f0x8_64 = a2;
    return;
}
