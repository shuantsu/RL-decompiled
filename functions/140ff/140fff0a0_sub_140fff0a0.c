/* sub_140fff0a0 @ 0x140fff0a0
 * 355 bytes, 23 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fff0db sub_140ffeb80
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140fff0a0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ffe420_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140fff0a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fff0a0_0) == 48, "");

// 0x140fff0a0 sub_140fff0a0 (355 bytes)
// likely: the result (heuristic)
uint8_t sub_140fff0a0(struct s_140fff0a0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    v1 = a1->f0x28_32;
    v2 = a2;
    if (a2 < v1) {
        a1->f0x28_32 = a2;
        return 1;
    }
    v3 = a1->f0x2c_32;
    if (a2 > v3) {
        v4 = sub_140ffeb80(a1, a2 - v3);
        if ((uint8_t)v4 == 0) {
            return v4;
        }
    }
    if (v1 >= a2) {
        a1->f0x28_32 = a2;
        return 1;
    }
    v5 = v2 - v1;
    if (v5 < 4) {
        v6 = v1;
    } else {
        v7 = ((v5 - 4) >> 2) + 1;
        v6 = v1 + (v7 << 2);
        v8 = (uint64_t)v1 * 24;
        do {
            v9 = a1->f0x20_64 + v8;
            if (v9 != 0) {
                *(uint64_u *)v9 = 0xffffffffffffffff;
                *(uint32_u *)(v9 + 8) = 0;
                *(uint32_u *)(v9 + 16) = 0x3f800000;
            }
            v10 = a1->f0x20_64 + 24 + v8;
            if (v10 != 0) {
                *(uint64_u *)v10 = 0xffffffffffffffff;
                *(uint32_u *)(v10 + 8) = 0;
                *(uint32_u *)(v10 + 16) = 0x3f800000;
            }
            v11 = a1->f0x20_64 + 48 + v8;
            if (v11 != 0) {
                *(uint64_u *)v11 = 0xffffffffffffffff;
                *(uint32_u *)(v11 + 8) = 0;
                *(uint32_u *)(v11 + 16) = 0x3f800000;
            }
            v12 = a1->f0x20_64 + 72 + v8;
            if (v12 != 0) {
                *(uint64_u *)v12 = 0xffffffffffffffff;
                *(uint32_u *)(v12 + 8) = 0;
                *(uint32_u *)(v12 + 16) = 0x3f800000;
            }
            v8 = v8 + 96;
            v7 = v7 - 1;
        } while (v7 != 0);
        if (v6 >= v2) {
            a1->f0x28_32 = a2;
            return 1;
        }
    }
    v13 = v6 * 24;
    v14 = v2 - v6;
    do {
        v15 = a1->f0x20_64 + v13;
        if (v15 != 0) {
            *(uint64_u *)v15 = 0xffffffffffffffff;
            *(uint32_u *)(v15 + 8) = 0;
            *(uint32_u *)(v15 + 16) = 0x3f800000;
        }
        v13 = v13 + 24;
        v14 = v14 - 1;
    } while (v14 != 0);
    a1->f0x28_32 = a2;
    return 1;
}
