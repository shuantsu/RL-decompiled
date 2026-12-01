/* sub_1410333f0 @ 0x1410333f0
 * 240 bytes, 15 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141033425 sub_141033730
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1410333f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141033300_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1410333f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410333f0_0) == 17, "");

struct s_1410333f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410333f0_1) == 17, "");

// 0x1410333f0 sub_1410333f0 (240 bytes)
// likely: the result (heuristic)
int8_t sub_1410333f0(struct s_1410333f0_0 *a1, struct s_1410333f0_1 *a2)
{
    uint32_t v1, v2, v6, v7;
    uint64_t v3, v4, v5, v8, v9, v10;

    v1 = a1->f0xc_32;
    a1->f0x8_32 = 0;
    v2 = a2->f0x8_32;
    if (v2 > v1) {
        if ((uint8_t)sub_141033730(a1, v2 - v1) == 0) {
            a1->f0x10_8 = a2->f0x10_8;
            return a1->f0x8_32 == a2->f0x8_32;
        }
    }
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = a1->f0x0_64 + v3;
            if (v5 != 0) {
                *(uint32_u *)v5 = 0;
                *(uint16_u *)(v5 + 4) = 0;
                *(uint16_u *)(v5 + 8) = 255;
                *(uint8_t *)(v5 + 10) = 0;
            }
            v3 = v3 + 12;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    a1->f0x8_32 = v2;
    if (a2->f0x8_32 == 0) {
        a1->f0x10_8 = a2->f0x10_8;
        return a1->f0x8_32 == a2->f0x8_32;
    }
    v6 = 0;
    do {
        v7 = v6 + 1;
        v8 = (uint64_t)v6 * 12;
        v9 = v8 + a2->f0x0_64;
        v10 = a1->f0x0_64 + v8;
        *(uint64_u *)v10 = *(uint64_u *)v9;
        *(uint32_u *)(v10 + 8) = *(uint32_u *)(v9 + 8);
        v6 = v7;
    } while (v6 < a2->f0x8_32);
    a1->f0x10_8 = a2->f0x10_8;
    return a1->f0x8_32 == a2->f0x8_32;
}
