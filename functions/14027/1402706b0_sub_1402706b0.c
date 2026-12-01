/* sub_1402706b0 @ 0x1402706b0
 * 168 bytes, 13 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402706d1 sub_1402c4290
 *   0x1402706f6 sub_1402c4290
 *   0x140270718 sub_1402c4290
 *   0x140270737 sub_1402c4290
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1402706b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402706b0_0 { /* likely: the fields this function accesses */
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
    uint8_t _pad_0x59[11];
    uint64_t f0x64_64;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402706b0_0) == 121, "");

// 0x1402706b0 sub_1402706b0 (168 bytes)
// likely: that there is no result (heuristic)
void sub_1402706b0(struct s_1402706b0_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    v1 = a1->f0x70_64;
    if (v1 != 0 && a1->f0x78_8 != 0) {
        sub_1402c4290(v1);
    }
    a1->f0x78_8 = 1;
    a1->f0x70_64 = 0;
    a1->f0x64_64 = 0;
    v2 = a1->f0x50_64;
    if (v2 != 0 && a1->f0x58_8 != 0) {
        sub_1402c4290(v2);
    }
    a1->f0x58_8 = 1;
    a1->f0x50_64 = 0;
    a1->f0x44_64 = 0;
    v3 = a1->f0x30_64;
    if (v3 != 0 && a1->f0x38_8 != 0) {
        sub_1402c4290(v3);
    }
    a1->f0x38_8 = 1;
    a1->f0x30_64 = 0;
    a1->f0x24_64 = 0;
    v4 = a1->f0x10_64;
    if (v4 != 0 && a1->f0x18_8 != 0) {
        sub_1402c4290(v4);
    }
    a1->f0x18_8 = 1;
    a1->f0x10_64 = 0;
    a1->f0x4_64 = 0;
    return;
}
