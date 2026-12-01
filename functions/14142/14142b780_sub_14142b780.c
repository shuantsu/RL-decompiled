/* sub_14142b780 @ 0x14142b780
 * 281 bytes, 9 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14142b821 sub_141421ac0
 *   0x14142b853 sub_141421a20
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14142b780(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141420360_0 (likely: the first parameter of 44 functions, structs.tsv)
 */
struct s_14142b780_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[312];
            uint64_t f0x138_64;
            uint8_t _pad_0x140[16];
            uint64_t f0x150_64; /* pointer */
            uint8_t _pad_0x158[8];
            uint32_t f0x160_32;
            uint8_t _pad_0x164[4];
            uint64_t f0x168_64;
            uint8_t _pad_0x170[8];
            uint64_t f0x178_64; /* pointer */
            uint8_t _pad_0x180[48];
            uint32_t f0x1b0_32;
            uint8_t _pad_0x1b4[4];
            uint64_t f0x1b8_64;
            uint8_t _pad_0x1c0[8];
            uint64_t f0x1c8_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[352];
            uint64_t f0x160_64;
            uint8_t _pad1_0x168[72];
            uint64_t f0x1b0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142b780_0) == 464, "");

struct s_14142b780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142b780_32) == 40, "");

// 0x14142b780 sub_14142b780 (281 bytes)
// likely: that there is no result (heuristic)
void sub_14142b780(struct s_14142b780_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    a1->f0x160_64 = 0;
    a1->f0x1b0_64 = 0;
    if (a1->f0x138_64 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = v1 >> 4 << 3;
        v3 = (uint64_t)((uint32_t)v1 & 0xf) << 3;
        *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x150_64 + v2) + v3) + 36) = v1;
        v4 = a1->f0x160_64 >> 4;
        v5 = *(uint64_u *)(a1->f0x150_64 + v2) + v3;
        if (v4 >= a1->f0x168_64) {
            sub_141421ac0((void *)a1 + 344, v4);
        }
        *(uint64_u *)(*(uint64_u *)(a1->f0x178_64 + (v4 << 3)) + ((uint64_t)(a1->f0x160_32 & 0xf) << 3)) = *(uint64_u *)v5;
        a1->f0x160_64 = a1->f0x160_64 + 1;
        v6 = a1->f0x1b0_64 >> 4;
        if (v6 >= a1->f0x1b8_64) {
            sub_141421a20((void *)a1 + 424, v6);
        }
        *(uint32_u *)(*(uint64_u *)(a1->f0x1c8_64 + (v6 << 3)) + ((uint64_t)(a1->f0x1b0_32 & 0xf) << 2)) = v1;
        v1 = v1 + 1;
        a1->f0x1b0_64 = a1->f0x1b0_64 + 1;
    } while (v1 < a1->f0x138_64);
    return;
}
