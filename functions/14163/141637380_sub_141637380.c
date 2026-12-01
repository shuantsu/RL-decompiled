/* sub_141637380 @ 0x141637380
 * 170 bytes, 15 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141637400 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141637380(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141637380_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141637380_1) == 16, "");

// 0x141637380 sub_141637380 (170 bytes)
// likely: that there is no result (heuristic)
void sub_141637380(uint64_t a1, struct s_141637380_1 *a2, fn_t a3)
{
    uint64_t v1, v2;
    void *v3, *v7;
    uint32_t v4, v5;
    bool v6;

    if (a2->f0x8_64 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)(a2->f0x0_64 + v1);
        v4 = *(uint32_u *)v3;
        v5 = v4 & 0x1f;
        v6 = v5 < 11;
        if (v6 || ((uint8_t)(v4 >> 9) & 1) != 0 || v6) goto continue_b12;
        if (v5 < 16) {
            v3 = v3 + 16;
            if (*(uint64_u *)v3 == 0) goto continue_b12;
            v7 = v5 - 11 < 5 ? v3 : NULL;
        } else {
            if (v5 > 17) goto continue_b12;
            v7 = v3 + 24;
            if (*(uint64_u *)v7 == 0) goto continue_b12;
        }
        a3(a1, v7, v3) /* likely */;
    continue_b12:
        v2 = v2 + 1;
        v1 = v1 + 32;
    } while (v2 < a2->f0x8_64);
    return;
}
