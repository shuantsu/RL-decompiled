/* sub_141676ce0 @ 0x141676ce0
 * 99 bytes, 14 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_1413c5580
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * interface:
 *   signature: void sub_141676ce0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141676ce0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141676ce0_0) == 100, "");

struct s_141676ce0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141676ce0_32) == 28, "");

// 0x141676ce0 sub_141676ce0 (99 bytes)
// likely: that there is no result (heuristic)
void sub_141676ce0(struct s_141676ce0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_141676ce0_32 *v1;
    bool v2;
    uint64_t v3, v4;
    void *v5;
    uint32_t v6;

    v1 = *(ptr_u *)a3;
    v2 = v1 == NULL;
    if (!v2) {
        v1->f0x18_32 = v1->f0x18_32 + 1;
    }
    if ((int32_t)a4 <= -1) {
        a4 = (uint32_t)a4 + a1->f0x60_32;
    }
    v3 = a1->f0x60_32;
    v4 = (int32_t)a4;
    v5 = (void *)(a1->f0x58_64 + (v4 << 3));
    while (v4 < v3) {
        if (*(uint64_u *)v5 == (uint64_t)v1) {
            *(uint32_u *)a2 = v4;
            goto L_b9;
        }
        v4 = v4 + 1;
        v5 = v5 + 8;
    }
    *(uint32_u *)a2 = 0xffffffff;
L_b9:
    if (!v2) {
        v6 = v1->f0x18_32;
        v1->f0x18_32 = v6 - 1;
        if (v6 == 1) {
            sub_1413c5580(v1); return;
        }
    }
    return;
}
