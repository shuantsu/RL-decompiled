/* sub_141791250 @ 0x141791250
 * 194 bytes, 8 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14179126c sub_141747170
 *   0x141791283 (indirect)
 *   0x141791299 memset (import)
 *   0x1417912eb sub_141747170
 *   0x1417912f9 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141791250(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141791250_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141791250_0) == 104, "");

// 0x141791250 sub_141791250 (194 bytes)
// likely: that there is no result (heuristic)
void sub_141791250(struct s_141791250_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v2, *v6, *v9;
    uint32_t v3, v7, v8;
    uint64_t v4, v5;

    v1 = (void *)sub_141747170();
    v2 = (void *)VCALL(v1, 0)(v1, a1->f0x58_32 << 2, 1) /* likely */;
    memset(v2, 255, a1->f0x58_32 << 2) /* likely */;
    if (a2 != 0) {
        v3 = 0;
        v4 = a2;
        do {
            v5 = (uint64_t)*(uint32_u *)a3 << 2;
            v6 = v2 + ((uint64_t)*(uint32_u *)(v5 + a1->f0x60_64) << 2);
            v7 = *(uint32_u *)v6;
            if (v7 != -1) {
                v8 = v7;
            } else {
                *(uint32_u *)v6 = v3;
                v8 = v3;
                v3 = v3 + 1;
            }
            *(uint32_u *)(v5 + a1->f0x60_64) = v8;
            a3 = a3 + 4;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    if (v2 != NULL) {
        v9 = (void *)sub_141747170();
        VCALL(v9, 3)(v9, v2) /* likely */;
    }
    return;
}
