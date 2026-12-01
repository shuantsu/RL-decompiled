/* sub_1415171e0 @ 0x1415171e0
 * 119 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141517206 sub_141536760
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1415171e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413fee60_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1415171e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415171e0_0) == 40, "");

// 0x1415171e0 sub_1415171e0 (119 bytes)
// likely: the result (heuristic)
int8_t sub_1415171e0(struct s_1415171e0_0 *a1, void *a2)
{
    uint64_t v1, v2;

    v1 = a1->f0x8_64 >> 10;
    if (v1 >= a1->f0x10_64) {
        if ((uint8_t)sub_141536760(a1, v1) == 0) {
            return 0;
        }
    }
    v2 = *(uint64_u *)(a1->f0x20_64 + (v1 << 3)) + ((uint64_t)(a1->f0x8_32 & 0x3ff) << 3);
    if (v2 != 0) {
        *(uint64_u *)v2 = *(uint64_u *)a2;
        a1->f0x8_64 = a1->f0x8_64 + 1;
        return 1;
    }
    return 0;
}
