/* sub_1412ef270 @ 0x1412ef270
 * 307 bytes, 13 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ef28b __chkstk
 *   0x1412ef2e6 memcpy (import)
 *   0x1412ef304 memcpy (import)
 *   0x1412ef315 sub_1412ec6f0
 *   0x1412ef35d sub_1412ec6f0
 *   0x1412ef37e memcpy (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412ef270(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412ec6f0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1412ef270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ef270_0) == 108, "");

// 0x1412ef270 sub_1412ef270 (307 bytes)
// likely: the result (heuristic)
int32_t sub_1412ef270(struct s_1412ef270_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v4, v5;
    uint64_t v6, v7;

    __chkstk();
    if (a3 == 0) {
        return 1;
    }
    v1 = a1->f0x20_32;
    v2 = a1->f0x24_32;
    v3 = v1 + (a3 << 3);
    if (v3 >= v1) {
        v4 = v2;
    } else {
        v4 = v2 + 1;
    }
    a1->f0x20_32 = v3;
    v5 = a1->f0x68_32;
    a1->f0x24_32 = (uint32_t)(a3 >> 29) + v4;
    if (v5 != 0) {
        if (a3 <= 63 && v5 + a3 <= 63) {
            memcpy((void *)a1 + 40 + v5) /* likely */;
            a1->f0x68_32 = a1->f0x68_32 + (uint32_t)a3;
            return 1;
        }
        v6 = 64 - (uint64_t)v5;
        memcpy((void *)a1 + 40 + v5, a2, v6) /* likely */;
        sub_1412ec6f0(a1, (void *)a1 + 40, 1);
        a1->f0x68_32 = 0;
        a1->f0x28_64 = 0;
        a1->f0x30_64 = 0;
        a1->f0x38_64 = 0;
        a1->f0x40_64 = 0;
        a1->f0x48_64 = 0;
        a1->f0x50_64 = 0;
        a1->f0x58_64 = 0;
        a1->f0x60_64 = 0;
        a3 = a3 - v6;
        a2 = a2 + v6;
    }
    v7 = a3 >> 6;
    if (v7 != 0) {
        sub_1412ec6f0(a1, a2, v7);
        a3 = a3 - (a3 & 0xffffffffffffffc0);
    }
    if (a3 != 0) {
        a1->f0x68_32 = a3;
        memcpy((void *)a1 + 40) /* likely */;
    }
    return 1;
}
