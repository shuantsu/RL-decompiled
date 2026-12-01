/* sub_141392620 @ 0x141392620
 * 226 bytes, 16 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413926c2 sub_14135f680
 *   0x1413926d0 sub_14135f700
 * tail calls:
 *   sub_141382690
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141392620(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141392620_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141392620_32) == 24, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141392620 sub_141392620 (226 bytes)
// likely: that there is no result (heuristic)
void sub_141392620(void *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v8;
    void *v3;
    int64_t v4, v6;
    struct s_141392620_32 *v5;
    struct s_14135f680_0 *v7;
    struct s_14135f700_0 *v9;

    v1 = 8;
    v2 = 5381;
    do {
        v2 = v2 * 0x1003f + *(uint8_t *)(a3 + v1 - 1);
        v1 = v1 - 1;
    } while (v1 != 0);
    v3 = *(ptr_u *)a1;
    if (v3 == NULL) {
        sub_141382690(a1, a2, a3, v2); return;
    }
    v4 = *(uint64_u *)(v3 + 8) & v2;
    v5 = v3 + ((v4 + ((v4 + 1) << 1)) << 3);
    if (v5->f0x0_64 == -2 || v5->f0x8_64 != (uint64_t)v4) {
        sub_141382690(a1, a2, a3, v2); return;
    }
    v6 = v4;
    for (; v5->f0x8_64 != (uint64_t)v4 || v5->f0x10_64 != *(uint64_u *)a3; v5 = (uint64_t)v3 + ((v6 + ((v6 + 1) << 1)) << 3)) {
        v6 = v5->f0x0_64;
        if (v6 == -1) {
            sub_141382690(a1, a2, a3, v2); return;
        }
    }
    if (v6 < 0) {
        sub_141382690(a1, a2, a3, v2); return;
    }
    v7 = *(ptr_u *)a3;
    if (v7 != NULL) {
        sub_14135f680(v7);
    }
    v8 = (uint64_t)v3 + v6 * 24 + 32;
    v9 = *(ptr_u *)v8;
    if (v9 != NULL) {
        sub_14135f700(v9);
    }
    *(uint64_u *)v8 = *(uint64_u *)a3;
    return;
}
