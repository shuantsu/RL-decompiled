/* sub_141000830 @ 0x141000830
 * 324 bytes, 23 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100086b sub_141000650
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141000830(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141000650_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141000830_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141000830_0) == 16, "");

// 0x141000830 sub_141000830 (324 bytes)
// likely: the result (heuristic)
uint8_t sub_141000830(struct s_141000830_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    v1 = a1->f0x8_32;
    v2 = a2;
    if (a2 < v1) {
        a1->f0x8_32 = a2;
        return 1;
    }
    v3 = a1->f0xc_32;
    if (a2 > v3) {
        v4 = sub_141000650(a1, a2 - v3);
        if ((uint8_t)v4 == 0) {
            return v4;
        }
    }
    if (v1 >= a2) {
        a1->f0x8_32 = a2;
        return 1;
    }
    v5 = v2 - v1;
    if (v5 < 4) {
        v6 = v1;
    } else {
        v7 = ((v5 - 4) >> 2) + 1;
        v6 = v1 + (v7 << 2);
        v8 = (uint64_t)v1 << 4;
        do {
            v9 = a1->f0x0_64 + v8;
            if (v9 != 0) {
                *(uint64_u *)v9 = 0;
                *(uint32_u *)(v9 + 8) = 0;
                *(uint32_u *)(v9 + 12) = 0x42c80000;
            }
            v10 = a1->f0x0_64 + 16 + v8;
            if (v10 != 0) {
                *(uint64_u *)v10 = 0;
                *(uint32_u *)(v10 + 8) = 0;
                *(uint32_u *)(v10 + 12) = 0x42c80000;
            }
            v11 = a1->f0x0_64 + 32 + v8;
            if (v11 != 0) {
                *(uint64_u *)v11 = 0;
                *(uint32_u *)(v11 + 8) = 0;
                *(uint32_u *)(v11 + 12) = 0x42c80000;
            }
            v12 = a1->f0x0_64 + 48 + v8;
            if (v12 != 0) {
                *(uint64_u *)v12 = 0;
                *(uint32_u *)(v12 + 8) = 0;
                *(uint32_u *)(v12 + 12) = 0x42c80000;
            }
            v8 = v8 + 64;
            v7 = v7 - 1;
        } while (v7 != 0);
        if (v6 >= v2) {
            a1->f0x8_32 = a2;
            return 1;
        }
    }
    v13 = v6 << 4;
    v14 = v2 - v6;
    do {
        v15 = a1->f0x0_64 + v13;
        if (v15 != 0) {
            *(uint64_u *)v15 = 0;
            *(uint32_u *)(v15 + 8) = 0;
            *(uint32_u *)(v15 + 12) = 0x42c80000;
        }
        v13 = v13 + 16;
        v14 = v14 - 1;
    } while (v14 != 0);
    a1->f0x8_32 = a2;
    return 1;
}
