/* sub_1419bc140 @ 0x1419bc140
 * 133 bytes, 3 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * funclet: catch block of sub_1403b0f80; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1419bc150 sub_1403a8df0
 *   0x1419bc16a sub_140395de0
 *   0x1419bc17d sub_140311750
 *   0x1419bc197 sub_1403b4b60
 *   0x1419bc1ae sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b6b700 u"Core"
 *   0x141b6b710 u"FailedLoadPackage"
 * interface:
 *   signature: i32@rax sub_1419bc140(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419bc140_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419bc140_1) == 144, "");

struct s_1419bc140_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419bc140_32) == 8, "");

// 0x1419bc140 sub_1419bc140 (133 bytes)
// likely: the result (heuristic)
int32_t sub_1419bc140(uint64_t a1, struct s_1419bc140_1 *a2)
{
    struct s_1419bc140_32 *v1;
    uint64_t v2, v3, v4;

    sub_1403a8df0();
    v1 = (struct s_1419bc140_32 *)sub_140395de0((void *)a2 + 112, u"FailedLoadPackage", u"Core", 0);
    v2 = a2->f0x88_64;
    v3 = sub_140311750(v1->f0x0_64);
    sub_1403b4b60(a2->f0x80_64, a2->f0x68_32, v2, v3, v2) /* likely */;
    a2->f0x78_64 = 0;
    v4 = a2->f0x70_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return 0;
}
