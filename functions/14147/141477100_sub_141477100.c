/* sub_141477100 @ 0x141477100
 * 237 bytes, 14 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414771d8 sub_1414772b0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141477100(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141477050_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_141477100_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141477100_1) == 16, "");

struct s_141477100_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141477100_0) == 50, "");

// 0x141477100 sub_141477100 (237 bytes)
// likely: that there is no result (heuristic)
void sub_141477100(struct s_141477100_0 *a1, struct s_141477100_1 *a2)
{
    uint64_t v1, v2, v3, v5, v6, v7, v9, v10, v11;
    uint8_t v4;
    void *v8, *v12;

    v1 = a2->f0x8_64 + a2->f0x0_64;
    v2 = a1->f0x8_64;
    if (v2 == 0) {
        sub_1414772b0(a1, a2);
        return;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = a2->f0x0_64;
        v6 = v3 + a1->f0x0_64;
        v7 = *(uint64_u *)v6;
        v8 = (void *)(v6 + 8);
        v9 = *(uint64_u *)v8 + v7;
        if (v7 <= v5) {
            if (v5 <= v9) {
                if (v1 <= v9) goto continue_b10;
                *(uint64_u *)v8 = *(uint64_u *)v8 + (v1 - v9);
                *(uint64_u *)(v6 + 32) = *(uint64_u *)v8;
                a1->f0x30_16 = 0;
                v4 = 1;
                goto continue_b10;
            }
            if (v7 <= v5) goto continue_b10;
        }
        if (v7 >= v1) goto continue_b10;
        v10 = v7 - v5;
        v4 = 1;
        *(uint64_u *)v6 = *(uint64_u *)v6 - v10;
        v11 = *(uint64_u *)v6;
        *(uint64_u *)v8 = *(uint64_u *)v8 + v10;
        *(uint64_u *)(v6 + 24) = v11;
        v12 = (void *)(v6 + 32);
        *(uint64_u *)v12 = *(uint64_u *)v8;
        a1->f0x30_16 = 0;
        if (v9 <= v1) {
            *(uint64_u *)v8 = *(uint64_u *)v8 + (v1 - v9);
            *(uint64_u *)v12 = *(uint64_u *)v8;
        }
    continue_b10:
        v3 = v3 + 64;
        v2 = v2 - 1;
    } while (v2 != 0);
    if (v4 != 0) {
        return;
    }
    sub_1414772b0(a1, a2);
    return;
}
