/* sub_1417c2400 @ 0x1417c2400
 * 75 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c242d (indirect)
 *   0x1417c2440 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_1417c2400(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417c2400_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c2400_0) == 32, "");

struct s_1417c2400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c2400_32) == 40, "");

// 0x1417c2400 sub_1417c2400 (75 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void sub_1417c2400(struct s_1417c2400_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    struct s_1417c2400_32 *v1;
    void *v2;

    if (a1->f0x18_64 != 0) {
        v1 = *(ptr_u *)&g_1425578c8;
        if (v1 == NULL) {
            __trap("bp");
        }
        v2 = (void *)VCALL(&v1->f0x20_64, 6)((void *)v1 + 32, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
        VCALL(v2, 6)(v2, a1, 4) /* likely */;
    }
    return;
}
