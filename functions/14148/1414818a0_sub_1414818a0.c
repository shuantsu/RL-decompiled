/* sub_1414818a0 @ 0x1414818a0
 * 220 bytes, 10 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414818f2 (indirect)
 *   0x14148190f (indirect)
 *   0x141481959 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414818a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414818a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414818a0_0) == 96, "");

// 0x1414818a0 sub_1414818a0 (220 bytes)
// likely: that there is no result (heuristic)
void sub_1414818a0(struct s_1414818a0_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v7;
    void *v4, *v5, *v6;
    uint128_t v8;

    v1 = a1->f0x8_64;
    if (v1 <= 15) {
        *(uint32_u *)((void *)a1 + (v1 << 2) + 24) = *(uint32_u *)a2;
        a1->f0x8_64 = a1->f0x8_64 + 1;
        return;
    }
    v2 = a1->f0x10_64;
    if (v1 != 16) {
        if (v1 >= v2) {
            v3 = a1->f0x58_64;
            a1->f0x10_64 = v2 << 1;
            v4 = *(ptr_u *)&g_14251f348;
            a1->f0x58_64 = VCALL(v4, 11)(v4, v3, v2 << 3) /* likely */;
        }
    } else {
        v5 = (void *)a1->f0x0_64;
        a1->f0x10_64 = v2 << 1;
        if (v5 == NULL) {
            v6 = *(ptr_u *)&g_14251f348;
            v7 = VCALL(v6, 14)(v6, a1, v2 << 3, 0) /* likely */;
        } else {
            v7 = VCALL(v5, 10)(v5, v2 << 3, 0) /* likely */;
        }
        v8 = *(uint128_u *)((void *)a1 + 24);
        a1->f0x58_64 = v7;
        *(uint128_u *)v7 = v8;
        *(uint128_u *)(v7 + 16) = *(uint128_u *)((void *)a1 + 40);
        *(uint128_u *)(v7 + 32) = *(uint128_u *)((void *)a1 + 56);
        *(uint128_u *)(v7 + 48) = *(uint128_u *)((void *)a1 + 72);
    }
    *(uint32_u *)(a1->f0x58_64 + (a1->f0x8_64 << 2)) = *(uint32_u *)a2;
    a1->f0x8_64 = a1->f0x8_64 + 1;
    return;
}
