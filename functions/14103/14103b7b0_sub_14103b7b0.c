/* sub_14103b7b0 @ 0x14103b7b0
 * 164 bytes, 8 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103b7d7 sub_141040520
 *   0x14103b7e4 sub_14103edb0
 *   0x14103b803 sub_14103edb0
 *   0x14103b811 void AK::MemoryMgr::Free(int, void*)
 *   0x14103b82a void AK::MemoryMgr::Free(int, void*)
 * tail calls:
 *   sub_14105d150
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fea0 g_14238fea0 arg
 * interface:
 *   signature: void sub_14103b7b0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14103b7b0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14103b7b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[40];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103b7b0_0) == 80, "");

// 0x14103b7b0 sub_14103b7b0 (164 bytes)
// likely: that there is no result (heuristic)
void sub_14103b7b0(struct s_14103b7b0_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
        for (;;) {
            v3 = v2 - 1;
            sub_141040520(a1, v3);
            if (v2 != 1) {
                v2 = v3;
            } else {
                break;
            }
        }
    }
    sub_14103edb0((void *)a1 + 16);
    a1->f0x48_32 = 0xffffffff;
    a1->f0x4c_32 = 0x1000000;
    if (a1->f0x10_64 != 0) {
        sub_14103edb0((void *)a1 + 16);
        AK__MemoryMgr__Free(5) /* likely */;
        a1->f0x10_64 = 0;
        a1->f0x1c_32 = 0;
    }
    if (a1->f0x0_64 != 0) {
        a1->f0x8_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x0_64 = 0;
        a1->f0xc_32 = 0;
    }
    sub_14105d150((void *)a1 + 32, &g_14238fea0); return;
}
