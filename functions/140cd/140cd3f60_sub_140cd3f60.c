/* sub_140cd3f60 @ 0x140cd3f60
 * 184 bytes, 17 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cd3fad sub_14136a960
 *   0x140cd3fcf sub_140c51ee0
 *   0x140cd3fd9 sub_140c522a0
 *   0x140cd3ff7 sub_140cd9710
 *   0x140cd400b sub_140cd59e0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c2a40 g_1422c2a40 read 4
 * interface:
 *   signature: i8@rax sub_140cd3f60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cd3f60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[8];
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd3f60_0) == 100, "");

// 0x140cd3f60 sub_140cd3f60 (184 bytes)
// likely: the result (heuristic)
int8_t sub_140cd3f60(struct s_140cd3f60_0 *a1)
{
    uint64_t v1, v2, v4, v5;
    uint32_t v3;

    if (a1->f0x50_32 >= 31) {
        a1->f0x50_32 = 30;
    }
    if (a1->f0x48_64 <= 0x3ffff) {
        a1->f0x48_64 = 0x40000;
    }
    v1 = a1->f0x40_64;
    v2 = (a1->f0x5c_32 + ((uint64_t)a1->f0x60_32 << 1)) << 1;
    if (v2 > v1) {
        a1->f0x40_64 = v2;
        v1 = v2;
    }
    if ((uint8_t)sub_14136a960((void *)a1 + 104, a1->f0x10_64, v1) == 0) {
        return 0;
    }
    v3 = *(uint32_u *)&g_1422c2a40;
    if (v3 - 3 < 2 || v3 - 8 < 5) {
        v4 = sub_140c522a0(a1);
    } else {
        v4 = sub_140c51ee0(a1);
    }
    if ((uint8_t)v4 != 0) {
        v5 = a1->f0x20_64;
        if (v5 != 0) {
            if ((uint8_t)sub_140cd9710(a1, v5, 1, 0) /* likely */ == 0) {
                sub_140cd59e0(a1);
                return 0;
            }
        }
        return 1;
    }
    sub_140cd59e0(a1);
    return 0;
}
