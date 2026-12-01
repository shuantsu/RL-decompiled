/* sub_14160f480 @ 0x14160f480
 * 188 bytes, 12 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_14154f7e0
 *   sub_141611c00
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14160f480(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14160f480_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160f480_32) == 24, "");

// 0x14160f480 sub_14160f480 (188 bytes)
// likely: that there is no result (heuristic)
void sub_14160f480(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    void *v3;
    int64_t v4, v6;
    struct s_14160f480_32 *v5;

    v1 = 8;
    v2 = 5381;
    do {
        v2 = v2 * 0x1003f + *(uint8_t *)(a3 + v1 - 1);
        v1 = v1 - 1;
    } while (v1 != 0);
    v3 = *(ptr_u *)a1;
    if (v3 == NULL) {
        sub_141611c00(a1, a2, a3, v2); return;
    }
    v4 = *(uint64_u *)(v3 + 8) & v2;
    v5 = v3 + ((v4 + ((v4 + 1) << 1)) << 3);
    if (v5->f0x0_64 == -2 || v5->f0x8_64 != (uint64_t)v4) {
        sub_141611c00(a1, a2, a3, v2); return;
    }
    v6 = v4;
    for (; v5->f0x8_64 != (uint64_t)v4 || v5->f0x10_64 != *(uint64_u *)a3; v5 = (uint64_t)v3 + ((v6 + ((v6 + 1) << 1)) << 3)) {
        v6 = v5->f0x0_64;
        if (v6 == -1) {
            sub_141611c00(a1, a2, a3, v2); return;
        }
    }
    if (v6 >= 0) {
        sub_14154f7e0(v3 + ((v6 + ((v6 + 2) << 1)) << 3), a3); return;
    }
    sub_141611c00(a1, a2, a3, v2); return;
}
