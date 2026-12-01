/* sub_140468640 @ 0x140468640
 * 54 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14046864f sub_140484580
 *   0x140468664 sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140468640(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140468640_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140468640_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140468640_0) == 16, "");

// 0x140468640 sub_140468640 (54 bytes)
// likely: that there is no result (heuristic)
void sub_140468640(struct s_140468640_0 *a1)
{
    uint64_t v1;

    sub_140484580(a1, 0, a1->f0x8_32);
    a1->f0x8_64 = 0;
    v1 = a1->f0x0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
