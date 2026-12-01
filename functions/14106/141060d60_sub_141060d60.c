/* sub_141060d60 @ 0x141060d60
 * 147 bytes, 9 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141060d89 (indirect)
 *   0x141060d95 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141060d60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141060d60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141060d60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141060d60_0) == 16, "");

struct s_141060d60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[298];
    uint8_t f0x12a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141060d60_32) == 299, "");

// 0x141060d60 sub_141060d60 (147 bytes)
// likely: that there is no result (heuristic)
void sub_141060d60(struct s_141060d60_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2;

    v1 = VCALL(a1, 7)(a1) /* likely */;
    v2 = VCALL(a1, 6)(a1) /* likely */;
    *(uint8_t *)a2 = *(uint8_t *)a2 | 1;
    *(uint32_u *)a4 = 0;
    if ((uint8_t)v2 != 0) {
        *(uint8_t *)a2 = *(uint8_t *)a2 | 4;
        if ((*(uint8_t *)a2 & 2) != 0) {
            if ((uint8_t)v1 != 0) goto L_141060dbe;
            *(uint8_t *)a3 = *(uint8_t *)a3 | 2;
            goto L_141060dc8;
        }
    }
    if ((uint8_t)v1 != 0) {
    L_141060dbe:
        *(uint8_t *)a2 = *(uint8_t *)a2 | 2;
        *(uint32_u *)a4 = 0x3f800000;
    }
L_141060dc8:
    if ((*(uint8_t *)(a1->f0x8_64 + 298) & 1) == 0) {
        *(uint8_t *)a3 = *(uint8_t *)a3 | 8;
    }
    return;
}
