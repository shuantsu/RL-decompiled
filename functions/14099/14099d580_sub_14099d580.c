/* sub_14099d580 @ 0x14099d580
 * 173 bytes, 10 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099d5cc sub_140324c10
 *   0x14099d5e6 sub_14032c870
 *   0x14099d606 sub_140324c10
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14099d580(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14099d580_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14099d580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[936];
    uint64_t f0x3a8_64;
    uint32_t f0x3b0_32;
    uint32_t f0x3b4_32;
    uint64_t f0x3b8_64;
    uint32_t f0x3c0_32;
    uint32_t f0x3c4_32;
    uint8_t _pad_0x3c8[308];
    uint32_t f0x4fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099d580_0) == 1280, "");

// 0x14099d580 sub_14099d580 (173 bytes)
// likely: that there is no result (heuristic)
void sub_14099d580(struct s_14099d580_0 *a1)
{
    uint64_t v1, v2;

    if ((a1->f0x4fc_32 & 0x8000) == 0) {
        return;
    }
    a1->f0x3b0_32 = 0;
    if (a1->f0x3b4_32 != 0) {
        a1->f0x3b4_32 = 0;
        v1 = a1->f0x3a8_64;
        if (v1 != 0) {
            a1->f0x3a8_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    if ((int32_t)a1->f0x3c0_32 >= 1) {
        sub_14032c870((void *)a1 + 936, (void *)a1 + 952);
        a1->f0x3c0_32 = 0;
        if (a1->f0x3c4_32 != 0) {
            a1->f0x3c4_32 = 0;
            v2 = a1->f0x3b8_64;
            if (v2 != 0) {
                a1->f0x3b8_64 = sub_140324c10(v2, 0, 8) /* likely */;
            }
        }
    }
    a1->f0x4fc_32 = a1->f0x4fc_32 & 0xffff7fff;
    return;
}
