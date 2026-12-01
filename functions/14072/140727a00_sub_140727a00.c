/* sub_140727a00 @ 0x140727a00
 * 171 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140727a24 sub_1402d7bd0
 *   0x140727a45 sub_140324c10
 *   0x140727a96 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d88 g_1423b0d88 read 8
 * interface:
 *   signature: i64@rax sub_140727a00(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140727a00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140727a00_1) == 24, "");

// 0x140727a00 sub_140727a00 (171 bytes)
// likely: the result (heuristic)
void *sub_140727a00(uint64_t a1, struct s_140727a00_1 *a2)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5;
    void *v6;

    v1 = a2->f0x8_32;
    v2 = v1 + 1;
    a2->f0x8_32 = v2;
    v3 = a2->f0xc_32;
    if (v2 > v3) {
        v4 = sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 8);
        a2->f0xc_32 = v4;
        v5 = a2->f0x0_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a2->f0x0_64 = sub_140324c10(v5, (uint32_t)(v4 << 3), 8) /* likely */;
        }
    }
    v6 = *(ptr_u *)&g_1423b0d88;
    if (v6 != NULL) {
        VCALL(v6, 2)(v6, a2->f0x10_64, a2, (uint32_t)v1, 1, 1, 8, sub_14073af40, AK__TempAlloc__DumpTempAllocsToFile) /* likely */;
    }
    return (void *)(a2->f0x0_64 + ((int64_t)v1 << 3));
}
