/* sub_1417f0f40 @ 0x1417f0f40
 * 325 bytes, 22 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417f0fff sub_14177bcf0
 *   0x1417f1024 sub_14177bcf0
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1417f0f40(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417f0f40_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f0f40_2) == 16, "");

// 0x1417f0f40 sub_1417f0f40 (325 bytes)
// likely: the result (heuristic)
int8_t sub_1417f0f40(uint32_t a1, void *a2, struct s_1417f0f40_2 *a3)
{
    bool v1;
    void *v2, *v4, *v6;
    uint64_t v3, v5;
    uint32_t v7;

    v1 = a1 == 0;
    if (v1 || a2 == NULL) {
        return 0;
    }
    if (v1) {
        return 1;
    }
    v2 = a2 + 4;
    v3 = 1;
    v4 = v2;
    for (;;) {
        v5 = (uint32_t)v3;
        if ((uint32_t)v3 >= a1) goto continue_b18;
        v6 = v2 + v5 * 24;
        do {
            if (*(float_u *)(v6 - 4) > *(float_u *)(v4 + 8)) goto continue_b17;
            if (*(float_u *)(v4 - 4) > *(float_u *)(v6 + 8)) goto continue_b17;
            if (*(float_u *)v6 > *(float_u *)(v4 + 12)) goto continue_b17;
            if (*(float_u *)v4 > *(float_u *)(v6 + 12)) goto continue_b17;
            if (*(float_u *)(v6 + 4) > *(float_u *)(v4 + 16)) goto continue_b17;
            if (*(float_u *)(v4 + 4) > *(float_u *)(v6 + 16)) goto continue_b17;
            if (a3->f0x4_32 == a3->f0x0_32) {
                sub_14177bcf0(a3, 1);
            }
            *(uint32_u *)(a3->f0x8_64 + ((uint64_t)a3->f0x4_32 << 2)) = v3 - 1;
            a3->f0x4_32 = a3->f0x4_32 + 1;
            if (a3->f0x4_32 == a3->f0x0_32) {
                sub_14177bcf0(a3, 1);
            }
            *(uint32_u *)(a3->f0x8_64 + ((uint64_t)a3->f0x4_32 << 2)) = v5;
            a3->f0x4_32 = a3->f0x4_32 + 1;
        continue_b17:
            v7 = (uint32_t)v5 + 1;
            v6 = v6 + 24;
            v5 = v7;
        } while (v7 < a1);
    continue_b18:
        if ((uint32_t)v3 < a1) {
            v3 = (uint32_t)v3 + 1;
            v4 = v4 + 24;
        } else {
            break;
        }
    }
    return 1;
}
