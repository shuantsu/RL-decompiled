/* sub_140b0e1e0 @ 0x140b0e1e0
 * 339 bytes, 25 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b0e1ed sub_140b0d9c0
 *   0x140b0e26c sub_1406f8fb0
 *   0x140b0e2a3 sub_1406f90e0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140b0e1e0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b0e1e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64; /* pointer */
    uint64_t f0x1e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0e1e0_0) == 496, "");

// 0x140b0e1e0 sub_140b0e1e0 (339 bytes)
// likely: the result (heuristic)
int8_t sub_140b0e1e0(struct s_140b0e1e0_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3, v4, v7, v8, v9, v10;
    void *v5, *v6;

    v1 = sub_140b0d9c0(a1);
    if ((uint32_t)v1 != 0) {
        return (uint32_t)(v1 * 3) == 0;
    }
    v2 = a1->f0x1e0_64;
    v3 = (uint32_t)((a1->f0x1e8_64 - v2) >> 7);
    if (v3 >= 0x10000) {
        return 0;
    }
    if (v3 == 0) {
        return (uint32_t)0 == 0;
    }
    v4 = 0;
    for (;;) {
        v5 = (void *)(((uint64_t)v4 << 7) + v2);
        if ((uint8_t)sub_1406f8fb0(v5) == 0 || 0.0f > *(float_u *)(v5 + 68) || 0.0f > *(float_u *)(v5 + 72)) {
            return (uint32_t)2 == 0;
        }
        v6 = v5 + 76;
        if (0.0f > *(float_u *)v6 || 0.0f > *(float_u *)(v5 + 80) || 0.0f > *(float_u *)(v5 + 84)) {
            return (uint32_t)2 == 0;
        }
        if ((uint8_t)sub_1406f90e0(v6) == 0 || 0.0f > *(float_u *)(v5 + 88)) {
            return (uint32_t)2 == 0;
        }
        v7 = *(uint32_u *)(v5 + 64);
        if ((v7 & 1) == (((uint8_t)v7 & 2) != 0)) {
            return (uint32_t)2 == 0;
        }
        v8 = *(uint32_u *)(v5 + 56);
        if ((v8 & 1) != (((uint8_t)v8 & 2) != 0) && !(0.0f > *(float_u *)(v5 + 96)) && !(0.0f > *(float_u *)(v5 + 92)) && !(0.0f > *(float_u *)(v5 + 100)) && !(0.0f > *(float_u *)(v5 + 104))) goto continue_140b0e2ee;
        return (uint32_t)2 == 0;
    continue_140b0e2ee:
        v2 = a1->f0x1e0_64;
        v9 = v4 + 1;
        if (v9 >= (uint32_t)((a1->f0x1e8_64 - v2) >> 7)) {
            v10 = 0;
            break;
        }
        v4 = v9;
    }
    return v10 == 0;
}
