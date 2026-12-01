/* sub_14121ed80 @ 0x14121ed80
 * 103 bytes, 11 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121ed85 __chkstk
 * tail calls:
 *   sub_141242b60
 *   sub_1412376b0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14121ed80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14121ed80_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14121ed80_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_1412376b0_0 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121ed80_0) == 16, "");

struct s_14121ed80_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_1412376b0_1 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121ed80_1) == 16, "");

struct s_1412376b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412376b0_0; /* likely: accessed elsewhere (types.h) */

// 0x14121ed80 sub_14121ed80 (103 bytes)
// likely: the result (heuristic)
uint64_t sub_14121ed80(struct s_14121ed80_0 *a1, struct s_14121ed80_1 *a2)
{
    uint32_t v1;
    struct s_1412376b0_1 *v2;
    struct s_1412376b0_0 *v3;

    __chkstk();
    if (a1 == NULL || a2 == NULL) {
        return 0xffffffff;
    }
    v1 = a1->f0x0_32;
    if (v1 != a2->f0x0_32) {
        return 0xffffffff;
    }
    if (v1 == 1) {
        return a1->f0x8_32 - a2->f0x8_32;
    }
    if (v1 == 5) {
        return 0;
    }
    v2 = (struct s_1412376b0_1 *)a2->f0x8_64;
    v3 = (struct s_1412376b0_0 *)a1->f0x8_64;
    if (v1 == 6) {
        return sub_1412376b0(v3, v2);
    }
    return sub_141242b60(v3, v2);
}
