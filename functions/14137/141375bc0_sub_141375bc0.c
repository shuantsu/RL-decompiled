/* sub_141375bc0 @ 0x141375bc0
 * 237 bytes, 11 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141375c09 sub_1413980b0
 *   0x141375c42 (indirect)
 *   0x141375c57 (indirect)
 *   0x141375c6e memmove (import)
 *   0x141375c7f memcpy (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141375bc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141375bc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141375bc0_0) == 48, "");

// 0x141375bc0 sub_141375bc0 (237 bytes)
// likely: that there is no result (heuristic)
void sub_141375bc0(struct s_141375bc0_0 *a1, void *a2, int64_t a3, int64_t a4)
{
    int64_t v1;
    uint64_t v2, v3, v4, v5, v7, v9, v10;
    void *v6, *v8;

    v1 = a1->f0x8_64;
    if (a4 <= -1) {
        a4 = 0xffffffffffffffff;
        do {
            a4 = a4 + 1;
        } while (*(uint8_t *)(a2 + a4) != 0);
    }
    if (a1->f0x20_8 == 0) {
        sub_1413980b0(a3, a1->f0x0_64, v1, /*out rax*/ &a3);
    }
    v2 = a4 + v1;
    if (v2 >= a1->f0x10_64) {
        v3 = a1->f0x18_64;
        v4 = a1->f0x0_64;
        v5 = (v3 + v2) & -v3;
        a1->f0x10_64 = v5;
        if (v4 != 0) {
            v6 = *(ptr_u *)&g_14251f348;
            v7 = VCALL(v6, 11)(v6, v4, v5) /* likely */;
        } else {
            v8 = (void *)a1->f0x28_64;
            v7 = VCALL(v8, 10)(v8, v5, 0, v4) /* likely */;
        }
        a1->f0x0_64 = v7;
    }
    v9 = a1->f0x0_64 + a3;
    memmove(v9 + a4, v9, v1 - a3 + 1) /* likely */;
    memcpy(a1->f0x0_64 + a3, a2, a4) /* likely */;
    v10 = a1->f0x0_64;
    a1->f0x20_8 = 0;
    a1->f0x8_64 = v2;
    *(uint8_t *)(v2 + v10) = 0;
    return;
}
