/* sub_140e36000 @ 0x140e36000
 * 59 bytes, 5 blocks, 15 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140827e80
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * interface:
 *   signature: i32@rax sub_140e36000(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140827e80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e36000_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[168];
            uint8_t f0xa8_8;
            uint8_t _pad_0xa9[415];
            uint8_t f0x248_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[168];
            uint32_t f0xa8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e36000_0) == 585, "");

// 0x140e36000 sub_140e36000 (59 bytes)
// likely: the result (heuristic)
int32_t sub_140e36000(struct s_140e36000_0 *a1, void *a2, uint64_t a3, int64_t a4)
{
    if (*(uint32_u *)&g_1423b8e00 != 0 && (uint8_t)(a1->f0xa8_32 & 0x18) == 24) {
        return sub_140827e80(a1, a2, a3, a4);
    }
    if ((a1->f0xa8_8 & 2) == 0) {
        return 0;
    }
    return (a1->f0x248_8 & 1) != 0 ? (uint32_t)9 : 2;
}
