/* sub_140bdced0 @ 0x140bdced0
 * 153 bytes, 9 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bdcedd sub_140c11ff0
 *   0x140bdcef7 sub_140324820
 *   0x140bdcf16 sub_140324820
 *   0x140bdcf26 sub_1404397c0
 *   0x140bdcf2f sub_1402d35a0
 *   0x140bdcf41 sub_140324820
 *   0x140bdcf56 sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140bdced0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bdced0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[200];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[8];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdced0_0) == 272, "");

// 0x140bdced0 sub_140bdced0 (153 bytes)
// likely: that there is no result (heuristic)
void sub_140bdced0(struct s_140bdced0_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    sub_140c11ff0(a1);
    a1->f0x108_64 = 0;
    v1 = a1->f0x100_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x100_64 = 0;
    }
    a1->f0xf0_64 = 0;
    v2 = a1->f0xe8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0xe8_64 = 0;
    }
    sub_1404397c0((void *)a1 + 112);
    sub_1402d35a0((void *)a1 + 88);
    a1->f0x18_64 = 0;
    v3 = a1->f0x10_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        a1->f0x10_64 = 0;
    }
    a1->f0x8_64 = 0;
    v4 = a1->f0x0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
