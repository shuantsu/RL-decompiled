/* sub_141717d30 @ 0x141717d30
 * 93 bytes, 11 blocks, 27 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1417117f0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x14206b4e8 "Ignoring invalid time value"
 * interface:
 *   signature: void sub_141717d30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141717d30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141717d30_0) == 344, "");

struct s_141717d30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[68];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141717d30_1) == 88, "");

struct s_141717d30_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2];
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint8_t f0x4_8;
            uint8_t f0x5_8;
            uint8_t f0x6_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141717d30_2) == 8, "");

// 0x141717d30 sub_141717d30 (93 bytes)
void sub_141717d30(struct s_141717d30_0 *a1, struct s_141717d30_1 *a2, struct s_141717d30_2 *a3)
{
    uint64_t v1;

    if (a1 == NULL || a2 == NULL) {
        return;
    }
    if ((a1->f0x154_32 & 0x200) != 0) {
        return;
    }
    if ((uint8_t)(a3->f0x2_8 - 1) > 11 || (uint8_t)(a3->f0x3_8 - 1) > 30 || a3->f0x4_8 > 23 || a3->f0x5_8 > 59 || a3->f0x6_8 > 60) {
        sub_1417117f0(a1, "Ignoring invalid time value"); return;
    }
    v1 = a3->f0x0_64;
    a2->f0x8_32 = a2->f0x8_32 | 0x200;
    a2->f0x50_64 = v1;
    return;
}
