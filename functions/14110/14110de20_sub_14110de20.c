/* sub_14110de20 @ 0x14110de20
 * 94 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110de59 memset (import)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14110de20(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14110dd30_1 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14110de20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110de20_0) == 104, "");

// 0x14110de20 sub_14110de20 (94 bytes)
// likely: that there is no result (heuristic)
void sub_14110de20(struct s_14110de20_0 *a1, uint64_t a2)
{
    struct s_14110de20_0 *v1;
    int32_t v2, v3;

    if ((uint32_t)a2 == -1) {
        a2 = a1->f0x60_32;
    }
    if ((int32_t)a1->f0x64_32 >= 1) {
        v1 = a1;
        v2 = 0;
        do {
            memset(v1->f0x0_64, 0, (int64_t)(int32_t)a2 << 2) /* likely */;
            v3 = v2 + 1;
            v1 = (void *)v1 + 8;
            v2 = v3;
        } while (v2 < (int32_t)a1->f0x64_32);
    }
    return;
}
