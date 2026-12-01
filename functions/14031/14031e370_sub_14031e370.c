/* sub_14031e370 @ 0x14031e370
 * 366 bytes, 18 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031e41b sub_140398300
 *   0x14031e449 sub_140398300
 *   0x14031e46a sub_140ddc960
 *   0x14031e47c (indirect)
 *   0x14031e492 OutputDebugStringW (import)
 *   0x14031e4b3 sub_140ddc960
 *   0x14031e4c5 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b53420 u"ASYNC: %32s: %s\n"
 *   0x141b564e0 u"%11.1f, %10d, %10d, %10d, %10d, 0x%p, 0x%08x, 0x%08x, %d, %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e90 g_1423b8e90 read 8
 * interface:
 *   signature: void sub_14031e370(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14031e370_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031e370_1) == 12, "");

struct s_14031e370_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031e370_2) == 88, "");

// 0x14031e370 sub_14031e370 (366 bytes)
// likely: that there is no result (heuristic)
void sub_14031e370(uint64_t a1, struct s_14031e370_1 *a2, struct s_14031e370_2 *a3)
{
    uint64_t v1, v3, v6, v7, v8, v10;
    uint32_t v2;
    double v4, v5;
    void *v9, *v11;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint8_t local_10[8];

    if (a3->f0x18_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a3->f0x10_64;
    }
    v2 = a3->f0x54_32 & 1;
    v3 = a3->f0x0_64;
    if ((int64_t)v3 < 0) {
        v4 = (double)(int64_t)((v3 >> 1) | ((uint32_t)v3 & 1));
        v5 = v4 + v4;
    } else {
        v5 = (double)(int64_t)v3;
    }
    sub_140398300(&local_28, u"%11.1f, %10d, %10d, %10d, %10d, 0x%p, 0x%08x, 0x%08x, %d, %s", v5, a3->f0x8_32, a3->f0x20_64, a3->f0x28_32, a3->f0x2c_32, a3->f0x30_64, a3->f0x38_32, a3->f0x50_32, v2, v1) /* likely */;
    v6 = *(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0;
    if (a2->f0x8_32 == 0) {
        v7 = (uint64_t)&g_141a682c0;
    } else {
        v7 = a2->f0x0_64;
    }
    sub_140398300(&local_18, u"ASYNC: %32s: %s\n", v7, v6) /* likely */;
    *(uint64_u *)local_20 = 0;
    v8 = local_28;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_1423b8e90;
        if (v9 == NULL) {
            sub_140ddc960();
            v9 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v9, 4)(v9, v8) /* likely */;
        local_28 = 0;
    }
    OutputDebugStringW(*(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v10 = local_18;
    if (v10 != 0) {
        v11 = *(ptr_u *)&g_1423b8e90;
        if (v11 == NULL) {
            sub_140ddc960();
            v11 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v11, 4)(v11, v10) /* likely */;
    }
    return;
}
