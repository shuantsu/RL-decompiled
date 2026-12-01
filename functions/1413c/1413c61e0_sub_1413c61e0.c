/* sub_1413c61e0 @ 0x1413c61e0
 * 82 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c6202 (indirect)
 *   0x1413c621e sub_1413c5ba0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413c61e0(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413c5a60_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1413c61e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c61e0_0) == 16, "");

// 0x1413c61e0 sub_1413c61e0 (82 bytes)
// likely: the result (heuristic)
int32_t sub_1413c61e0(struct s_1413c61e0_0 *a1)
{
    void *v1;

    if ((a1->f0x0_8 & 1) == 0) {
        sub_1413c5ba0(a1->f0x8_64, a1->f0x0_64 >> 1);
        a1->f0x8_64 = 0;
        a1->f0x0_64 = 0;
        return 0;
    }
    v1 = (void *)(a1->f0x0_64 & 0xfffffffffffffffe);
    VCALL(v1, 2)(v1, a1->f0x8_64, 1) /* likely */;
    a1->f0x8_64 = 0;
    a1->f0x0_64 = 0;
    return 0;
}
