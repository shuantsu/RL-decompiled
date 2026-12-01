/* sub_141676e40 @ 0x141676e40
 * 112 bytes, 14 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_1413c5580
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * interface:
 *   signature: void sub_141676e40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141676e40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141676e40_0) == 100, "");

struct s_141676e40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141676e40_32) == 28, "");

// 0x141676e40 sub_141676e40 (112 bytes)
// likely: that there is no result (heuristic)
void sub_141676e40(struct s_141676e40_0 *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_141676e40_32 *v1;
    bool v2;
    int64_t v3, v4, v5;
    void *v6;
    uint32_t v7;

    v1 = *(ptr_u *)a3;
    v2 = v1 == NULL;
    if (!v2) {
        v1->f0x18_32 = v1->f0x18_32 + 1;
    }
    if ((int32_t)a4 <= -1) {
        a4 = (uint32_t)a4 + a1->f0x60_32;
    }
    v3 = (uint64_t)a1->f0x60_32 - 1;
    v4 = (int32_t)a4;
    v5 = v4 < v3 ? v4 : v3;
    if (v5 >= 0) {
        v6 = (void *)(a1->f0x58_64 + (v5 << 3));
        do {
            if (*(uint64_u *)v6 == (uint64_t)v1) {
                *(uint32_u *)a2 = v5;
                goto L_b9;
            }
            v5 = v5 - 1;
            v6 = v6 - 8;
        } while (v5 > -1);
    }
    *(uint32_u *)a2 = 0xffffffff;
L_b9:
    if (!v2) {
        v7 = v1->f0x18_32;
        v1->f0x18_32 = v7 - 1;
        if (v7 == 1) {
            sub_1413c5580(v1); return;
        }
    }
    return;
}
