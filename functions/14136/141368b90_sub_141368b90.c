/* sub_141368b90 @ 0x141368b90
 * 205 bytes, 16 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141368bea (indirect)
 *   0x141368bf8 (indirect)
 *   0x141368c0b (indirect)
 * tail calls:
 *   sub_1413690f0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141368b90(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141368b90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141368b90_0) == 44, "");

// 0x141368b90 sub_141368b90 (205 bytes)
// likely: that there is no result (heuristic)
void sub_141368b90(struct s_141368b90_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v6;
    void *v2, *v3, *v4, *v5;

    a1->f0x28_32 = a2;
    v1 = 0;
    v2 = (void *)a1 + 48;
    do {
        if (v1 >= a4 || a3 == 0) {
            v3 = *(ptr_u *)v2;
            if (v3 != NULL) {
                VCALL(v3, 2)(v3) /* likely */;
            }
            *(uint64_u *)v2 = 0;
        } else {
            v4 = *(ptr_u *)(v2 + (a3 - (uint64_t)a1) - 48);
            if (v4 != NULL) {
                VCALL(v4, 1)(v4) /* likely */;
            }
            v5 = *(ptr_u *)v2;
            if (v5 != NULL) {
                VCALL(v5, 2)(v5) /* likely */;
            }
            *(ptr_u *)v2 = v4;
        }
        v6 = v1 + 1;
        v1 = v6;
        v2 = v2 + 8;
    } while (v1 < 2);
    if (a2 != 0) {
        return;
    }
    sub_1413690f0(a1); return;
}
