/* sub_140b5e270 @ 0x140b5e270
 * 148 bytes, 9 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b5e2b0 sub_1407025f0
 *   0x140b5e2e0 sub_14038f780
 * structure: 4 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b5e270(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b5e270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64; /* struct s_140b5e270_32 * */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5e270_0) == 124, "");

struct s_140b5e270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5e270_32) == 32, "");

// 0x140b5e270 sub_140b5e270 (148 bytes)
// likely: that there is no result (heuristic)
void sub_140b5e270(struct s_140b5e270_0 *a1)
{
    int32_t v1;
    uint32_t v2, v7;
    struct s_140b5e270_32 *v3;
    int64_t v4, v5;
    uint8_t v6;

    v1 = a1->f0x78_32;
    if (v1 >= 1) {
        v2 = a1->f0x64_32;
        v3 = (struct s_140b5e270_32 *)a1->f0x70_64;
        v4 = 0;
        do {
            if (v3->f0x8_32 == v2) goto L_b5;
            v4 = v4 + 1;
            v3 = (void *)v3 + 40;
        } while (v4 < v1);
    }
    v5 = sub_1407025f0((void *)a1 + 112, 1);
    v3 = (struct s_140b5e270_32 *)(a1->f0x70_64 + (int64_t)(int32_t)v5 * 40);
    *(uint8_t *)v3 = 2;
    v3->f0x8_32 = a1->f0x64_32;
L_b5:
    v6 = v3->f0x10_8;
    v7 = a1->f0x60_32;
    if (v6 == 4 || v6 == 6) {
        sub_14038f780();
    }
    v3->f0x14_32 = v7;
    v3->f0x10_8 = 1;
    v3->f0x18_64 = 0;
    return;
}
