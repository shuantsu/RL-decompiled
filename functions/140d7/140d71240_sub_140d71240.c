/* sub_140d71240 @ 0x140d71240
 * 221 bytes, 15 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d71264 sub_1402d9420
 *   0x140d712cd _wcsicmp (import)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14250fba0 g_14250fba0 read 8
 *   0x14250fbd8 g_14250fbd8 addr
 *   0x14250fbe0 g_14250fbe0 read 8
 *   0x14250fbe8 g_14250fbe8 read 8
 * interface:
 *   signature: i32@rax sub_140d71240(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d71240_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d71240_1) == 12, "");

// 0x140d71240 sub_140d71240 (221 bytes)
// likely: the result (heuristic)
int32_t sub_140d71240(uint64_t a1, struct s_140d71240_1 *a2)
{
    void *rax; // = rax at entry
    int32_t v1, v4;
    uint64_t v2, v5, v6, v7, v8;
    uint32_t v3, v9;

    v1 = *(uint64_u *)&g_14250fbe8;
    if (v1 == 0) {
        return ((uint64_t)rax & 0xffffffffffffff00) | 0;
    }
    v2 = sub_1402d9420(a2);
    rax = *(ptr_u *)&g_14250fbe0;
    v3 = *(uint32_u *)(((rax == NULL ? (uint64_t)&g_14250fbd8 : 0) | (uint64_t)rax) + (((int32_t)v2 & ((int64_t)v1 - 1)) << 2));
    if (v3 == -1) {
        return ((uint64_t)rax & 0xffffffffffffff00) | 0;
    }
    v4 = v3;
    rax = *(ptr_u *)&g_14250fba0;
    do {
        v5 = (int64_t)v4 << 5;
        if (a2->f0x8_32 == 0) {
            v6 = (uint64_t)&g_141a682c0;
        } else {
            v6 = a2->f0x0_64;
        }
        v7 = v5 + (uint64_t)rax;
        if (*(uint32_u *)(v7 + 8) == 0) {
            v8 = (uint64_t)&g_141a682c0;
        } else {
            v8 = *(uint64_u *)v7;
        }
        rax = (void *)_wcsicmp(v8, v6) /* likely */;
        if ((uint32_t)(uint64_t)rax != 0) goto continue_140d712d7;
        if (v4 == -1) break;
        rax = (void *)(*(uint64_u *)&g_14250fba0 + v5);
        if (rax == NULL) break;
        return *(uint32_u *)(rax + 16);
    continue_140d712d7:
        rax = *(ptr_u *)&g_14250fba0;
        v9 = *(uint32_u *)(rax + v5 + 24);
        v4 = v9;
    } while (v4 != -1);
    return ((uint64_t)rax & 0xffffffffffffff00) | 0;
}
