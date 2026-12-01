/* sub_14041f150 @ 0x14041f150
 * 222 bytes, 9 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14041f1ae (indirect)
 *   0x14041f1dd memmove (import)
 *   0x14041f1f1 sub_1402d7bd0
 *   0x14041f216 sub_140324c10
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d88 g_1423b0d88 read 8
 * interface:
 *   signature: void sub_14041f150(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_14041f150_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041f150_0) == 24, "");

// 0x14041f150 sub_14041f150 (222 bytes)
// likely: that there is no result (heuristic)
void sub_14041f150(struct s_14041f150_0 *a1, int32_t a2, uint32_t a3)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;

    v1 = *(ptr_u *)&g_1423b0d88;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1, a1->f0x10_64, a1, (uint32_t)a2, a3, 0xffffffff, 12, sub_1404211b0, AK__TempAlloc__DumpTempAllocsToFile) /* likely */;
    }
    v2 = a1->f0x8_32 - a2;
    if (v2 != a3) {
        v3 = a1->f0x0_64;
        memmove(v3 + (int64_t)a2 * 12, v3 + (int64_t)(int32_t)(a2 + a3) * 12, (int64_t)(int32_t)(v2 - a3) * 12, v3) /* likely */;
    }
    a1->f0x8_32 = a1->f0x8_32 - a3;
    v4 = sub_1402d7bd0(a1->f0x8_32, a1->f0xc_32, 12);
    if ((uint32_t)v4 != a1->f0xc_32) {
        a1->f0xc_32 = v4;
        v5 = a1->f0x0_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a1->f0x0_64 = sub_140324c10(v5, (uint32_t)(v4 * 3) << 2, 8) /* likely */;
        }
    }
    return;
}
