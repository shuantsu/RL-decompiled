/* sub_1417d6eb0 @ 0x1417d6eb0
 * 168 bytes, 9 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d6edf (indirect)
 *   0x1417d6f00 (indirect)
 *   0x1417d6f21 (indirect)
 *   0x1417d6f42 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_1417d6eb0(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417d6eb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
    uint64_t f0x188_64;
    uint8_t _pad_0x190[16];
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d6eb0_0) == 432, "");

// 0x1417d6eb0 sub_1417d6eb0 (168 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void sub_1417d6eb0(struct s_1417d6eb0_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint64_t v1, v3, v5, v7;
    void *v2, *v4, *v6, *v8;

    v1 = a1->f0x180_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1425578d0;
        VCALL(v2, 5)(v2, v1, a3, a4, 0xfffffffffffffffe) /* likely */;
        a1->f0x180_64 = 0;
    }
    v3 = a1->f0x188_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1425578d0;
        VCALL(v4, 5)(v4, v3) /* likely */;
        a1->f0x188_64 = 0;
    }
    v5 = a1->f0x1a0_64;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1425578d0;
        VCALL(v6, 5)(v6, v5) /* likely */;
        a1->f0x1a0_64 = 0;
    }
    v7 = a1->f0x1a8_64;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1425578d0;
        VCALL(v8, 5)(v8, v7) /* likely */;
        a1->f0x1a8_64 = 0;
    }
    return;
}
