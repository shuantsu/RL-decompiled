/* sub_1417f11e0 @ 0x1417f11e0
 * 327 bytes, 24 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417f12a1 sub_14177bcf0
 *   0x1417f12c3 sub_14177bcf0
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1417f11e0(i32 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417f11e0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f11e0_32) == 16, "");

// 0x1417f11e0 sub_1417f11e0 (327 bytes)
// likely: the result (heuristic)
int8_t sub_1417f11e0(uint32_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_1417f11e0_32 *v1;
    bool v2, v3;
    void *v4, *v6;
    uint32_t v5, v7, v8, v9;

    v1 = (struct s_1417f11e0_32 *)a5;
    v2 = a1 == 0;
    if (v2) {
        return 0;
    }
    if (a2 == NULL) {
        return 0;
    }
    v3 = a3 == 0;
    if (v3 || a4 == NULL) {
        return 0;
    }
    if (v2) {
        return 1;
    }
    v4 = a2 + 4;
    v5 = 0;
    do {
        if (v3) goto continue_b20;
        v6 = a4 + 4;
        v7 = 0;
        do {
            if (*(float_u *)(v6 - 4) > *(float_u *)(v4 + 8)) goto continue_b19;
            if (*(float_u *)(v4 - 4) > *(float_u *)(v6 + 8)) goto continue_b19;
            if (*(float_u *)v6 > *(float_u *)(v4 + 12)) goto continue_b19;
            if (*(float_u *)v4 > *(float_u *)(v6 + 12)) goto continue_b19;
            if (*(float_u *)(v6 + 4) > *(float_u *)(v4 + 16)) goto continue_b19;
            if (*(float_u *)(v4 + 4) > *(float_u *)(v6 + 16)) goto continue_b19;
            if (v1->f0x4_32 == v1->f0x0_32) {
                sub_14177bcf0(v1, 1);
            }
            *(uint32_u *)(v1->f0x8_64 + ((uint64_t)v1->f0x4_32 << 2)) = v5;
            v1->f0x4_32 = v1->f0x4_32 + 1;
            if (v1->f0x4_32 == v1->f0x0_32) {
                sub_14177bcf0(v1, 1);
            }
            *(uint32_u *)(v1->f0x8_64 + ((uint64_t)v1->f0x4_32 << 2)) = v7;
            v1->f0x4_32 = v1->f0x4_32 + 1;
        continue_b19:
            v8 = v7 + 1;
            v6 = v6 + 24;
            v7 = v8;
        } while (v7 < a3);
    continue_b20:
        v9 = v5 + 1;
        v4 = v4 + 24;
        v5 = v9;
    } while (v5 < a1);
    return 1;
}
