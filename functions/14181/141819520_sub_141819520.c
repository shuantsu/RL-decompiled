/* sub_141819520 @ 0x141819520
 * 294 bytes, 12 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14181953e (indirect)
 *   0x141819547 (indirect)
 *   0x141819562 (indirect)
 *   0x141819578 (indirect)
 *   0x141819593 (indirect)
 *   0x1418195a7 (indirect)
 *   0x1418195cb (indirect)
 *   0x1418195fb (indirect)
 *   0x14181960f (indirect)
 *   0x141819633 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142082628 "Frame"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_141819520(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141819520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819520_32) == 40, "");

struct s_141819520_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819520_33) == 40, "");

struct s_141819520_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819520_34) == 40, "");

// 0x141819520 sub_141819520 (294 bytes)
// likely: that there is no result (heuristic)
void sub_141819520(void *a1)
{
    struct s_141819520_32 *v1;
    void *v2, *v3, *v5, *v6, *v9, *v10;
    struct s_141819520_33 *v4;
    uint64_t v7, v11;
    struct s_141819520_34 *v8;
    uint8_t local_38[48];

    v1 = *(ptr_u *)&g_1425578c8;
    if (v1 == NULL) {
        __trap("bp");
    }
    v2 = (void *)VCALL(&v1->f0x20_64, 6)((void *)v1 + 32) /* likely */;
    if ((uint8_t)VCALL(v2, 3)(v2) /* likely */ == 0) {
        return;
    }
    if (VCALL(a1, 4)(a1) /* likely */ != 0) {
        v3 = (void *)VCALL(a1, 4)(a1) /* likely */;
        v4 = *(ptr_u *)&g_1425578c8;
        if (v4 != NULL) {
            v5 = (void *)VCALL(&v4->f0x20_64, 6)((void *)v4 + 32) /* likely */;
            v6 = *(ptr_u *)v5;
            v7 = VCALL(v3, 9)(v3, local_38) /* likely */;
            VTCALL(v6, 14)(v5, v7, a1, 0, "Frame", 2) /* likely */;
            return;
        }
        __trap("bp");
    }
    v8 = *(ptr_u *)&g_1425578c8;
    if (v8 == NULL) {
        __trap("bp");
    }
    v9 = (void *)VCALL(&v8->f0x20_64, 6)((void *)v8 + 32) /* likely */;
    v10 = *(ptr_u *)v9;
    v11 = VCALL(a1, 2)(a1, local_38) /* likely */;
    VTCALL(v10, 14)(v9, v11, a1, 0, "Frame", 2) /* likely */;
    return;
}
