/* sub_14029b8f0 @ 0x14029b8f0
 * 134 bytes, 10 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14029b911 sub_1402c4290
 *   0x14029b936 sub_1402c4290
 *   0x14029b955 sub_1402c4290
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14029b8f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14029b8f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[11];
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t f0x38_8;
    uint8_t _pad_0x39[11];
    uint64_t f0x44_64;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029b8f0_0) == 89, "");

// 0x14029b8f0 sub_14029b8f0 (134 bytes)
// likely: that there is no result (heuristic)
void sub_14029b8f0(struct s_14029b8f0_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x50_64;
    if (v1 != 0 && a1->f0x58_8 != 0) {
        sub_1402c4290(v1);
    }
    a1->f0x58_8 = 1;
    a1->f0x50_64 = 0;
    a1->f0x44_64 = 0;
    v2 = a1->f0x30_64;
    if (v2 != 0 && a1->f0x38_8 != 0) {
        sub_1402c4290(v2);
    }
    a1->f0x38_8 = 1;
    a1->f0x30_64 = 0;
    a1->f0x24_64 = 0;
    v3 = a1->f0x10_64;
    if (v3 != 0 && a1->f0x18_8 != 0) {
        sub_1402c4290(v3);
    }
    a1->f0x18_8 = 1;
    a1->f0x10_64 = 0;
    a1->f0x4_64 = 0;
    return;
}
