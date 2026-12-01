/* sub_1412e47d0 @ 0x1412e47d0
 * 307 bytes, 13 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412e47eb __chkstk
 *   0x1412e4846 memcpy (import)
 *   0x1412e4864 memcpy (import)
 *   0x1412e4875 sub_1412e4910
 *   0x1412e48bd sub_1412e4910
 *   0x1412e48de memcpy (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412e47d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412e4660_1 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1412e47d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e47d0_0) == 92, "");

// 0x1412e47d0 sub_1412e47d0 (307 bytes)
// likely: the result (heuristic)
int32_t sub_1412e47d0(struct s_1412e47d0_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v4, v5;
    uint64_t v6, v7;

    __chkstk();
    if (a3 == 0) {
        return 1;
    }
    v1 = a1->f0x10_32;
    v2 = a1->f0x14_32;
    v3 = v1 + (a3 << 3);
    if (v3 >= v1) {
        v4 = v2;
    } else {
        v4 = v2 + 1;
    }
    a1->f0x10_32 = v3;
    v5 = a1->f0x58_32;
    a1->f0x14_32 = (uint32_t)(a3 >> 29) + v4;
    if (v5 != 0) {
        if (a3 <= 63 && v5 + a3 <= 63) {
            memcpy((void *)a1 + 24 + v5) /* likely */;
            a1->f0x58_32 = a1->f0x58_32 + (uint32_t)a3;
            return 1;
        }
        v6 = 64 - (uint64_t)v5;
        memcpy((void *)a1 + 24 + v5, a2, v6) /* likely */;
        sub_1412e4910(a1, (void *)a1 + 24, 1);
        a1->f0x58_32 = 0;
        a1->f0x18_64 = 0;
        a1->f0x20_64 = 0;
        a1->f0x28_64 = 0;
        a1->f0x30_64 = 0;
        a1->f0x38_64 = 0;
        a1->f0x40_64 = 0;
        a1->f0x48_64 = 0;
        a1->f0x50_64 = 0;
        a3 = a3 - v6;
        a2 = a2 + v6;
    }
    v7 = a3 >> 6;
    if (v7 != 0) {
        sub_1412e4910(a1, a2, v7);
        a3 = a3 - (a3 & 0xffffffffffffffc0);
    }
    if (a3 != 0) {
        a1->f0x58_32 = a3;
        memcpy((void *)a1 + 24) /* likely */;
    }
    return 1;
}
