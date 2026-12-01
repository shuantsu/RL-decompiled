/* sub_1403c8320 @ 0x1403c8320
 * 146 bytes, 10 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c834b sub_1403c8320
 *   0x1403c8361 sub_1403d9180
 *   0x1403c836e sub_1403ca700
 *   0x1403c8397 sub_140324c10
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403c8320(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403c8320_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[108];
            uint64_t f0x80_64; /* pointer */
            uint8_t _pad_0x88[720];
            uint64_t f0x358_64;
            uint32_t f0x360_32;
            uint32_t f0x364_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c8320_0) == 872, "");

// 0x1403c8320 sub_1403c8320 (146 bytes)
// likely: that there is no result (heuristic)
void sub_1403c8320(struct s_1403c8320_0 *a1)
{
    uint64_t v1, v3;
    int32_t v2;

    if ((a1->f0x10_32 >> 12) & 1) {
        return;
    }
    v1 = a1->f0x80_64;
    if (v1 != 0) {
        sub_1403c8320(v1) /* likely */;
        sub_1403d9180((void *)a1 + 856, a1->f0x80_64 + 856);
    }
    sub_1403ca700((void *)a1 + 856, 1536);
    v2 = a1->f0x360_32;
    if (a1->f0x364_32 != (uint32_t)v2) {
        a1->f0x364_32 = v2;
        v3 = a1->f0x358_64;
        if (v3 != 0 || v2 >= 1) {
            a1->f0x358_64 = sub_140324c10(v3, (uint32_t)(v2 << 2), 8) /* likely */;
        }
    }
    a1->f0x10_64 = a1->f0x10_64 | 0x1000;
    return;
}
