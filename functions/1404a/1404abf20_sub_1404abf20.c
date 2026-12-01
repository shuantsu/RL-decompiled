/* sub_1404abf20 @ 0x1404abf20
 * 179 bytes, 14 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404abf82 sub_1404b3c40
 * tail calls:
 *   (through a pointer)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1404abf20(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404abf20_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1404abf20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* pointer */
    uint64_t f0x158_64; /* struct s_1404abf20_32 * */
    uint8_t _pad_0x160[44];
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[48];
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404abf20_1) == 452, "");

struct s_1404abf20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[344];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[4];
    uint64_t f0x168_64; /* pointer */
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404abf20_0) == 372, "");

struct s_1404abf20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404abf20_32) == 161, "");

// 0x1404abf20 sub_1404abf20 (179 bytes)
// likely: the result (heuristic)
uint64_t sub_1404abf20(struct s_1404abf20_0 *a1, struct s_1404abf20_1 *a2, uint32_t a3)
{
    struct s_1404abf20_32 *v1;
    uint32_t v2;
    void *v3;
    bool v4;

    v1 = (struct s_1404abf20_32 *)a2->f0x158_64;
    if (v1 != NULL) {
        v1 = (v1->f0xa0_8 & 1) == 0 ? NULL : v1;
    }
    if ((uint64_t)v1 != a1->f0x168_64) {
        return 0;
    }
    if (a3 != 0 && (a2->f0x1c0_32 & a1->f0x170_32 & 0xfffffffe) == 0) {
        return 0;
    }
    v2 = a2->f0x18c_32;
    if (!((v2 >> 28) & 1)) {
        return 0;
    }
    if (!((v2 >> 29) & 1)) {
        if ((uint32_t)sub_1404b3c40(a1) == 0) {
            return 0;
        }
    }
    v3 = (void *)a2->f0x150_64;
    if (v3 == NULL) {
        v4 = (a1->f0x160_32 & 0x10000) == 0;
    } else {
        v4 = v3 == a1;
    }
    if (v4) {
        return VCALL(a1, 93)(a1, (void *)a2 + 164) /* likely */;
    }
    return 0;
}
