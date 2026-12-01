/* sub_1404c0820 @ 0x1404c0820
 * 255 bytes, 11 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404c083a sub_140393c60
 *   0x1404c085f sub_1403adea0
 *   0x1404c0893 sub_140396550
 *   0x1404c089b _isnan (import)
 *   0x1404c08a8 _finite (import)
 *   0x1404c08cf sub_1403adea0
 *   0x1404c08f3 sub_140396550
 * tail calls:
 *   sub_1404af6f0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ba9e30 u"WRITE FLOAT: %f"
 *   0x141ba9e50 u"FJsonWriter - Invalid number '%f', defaulting to 0.0"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f1f18 g_1424f1f18 read 8
 * interface:
 *   signature: void sub_1404c0820(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404b0ea0_0 (likely: the first parameter of 8 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1404c0820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10208];
    uint64_t f0x27e0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c0820_32) == 10216, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1404c0820_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10208];
    uint64_t f0x27e0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c0820_33) == 10216, "");

// 0x1404c0820 sub_1404c0820 (255 bytes)
// likely: that there is no result (heuristic)
void sub_1404c0820(void *a1, float a2)
{
    uint64_t v1;
    double v2, v4;
    uint128_t v3;

    v1 = sub_140393c60();
    if (*(uint32_u *)v1 == 0) {
        v2 = (double)a2;
        sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"WRITE FLOAT: %f", v2) /* likely */;
        v3 = (uint128_t)as_u64(v2);
    } else if ((uint32_t)sub_1403adea0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + 0x27e0), 0x100000000000) == 0) {
        v4 = (double)a2;
        sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"WRITE FLOAT: %f", v4) /* likely */;
        v3 = (uint128_t)as_u64(v4);
    } else {
        v3 = (uint128_t)as_u64((double)a2);
    }
    if ((uint32_t)_isnan(v3) /* likely */ == 0) {
        if ((uint32_t)_finite(v3) /* likely */ != 0) {
            sub_1404af6f0(a1 + 80, (double)a2); return;
        }
    }
    if (*(uint32_u *)v1 != 0) {
        if ((uint32_t)sub_1403adea0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + 0x27e0), 0x100000000000) != 0) {
            sub_1404af6f0(a1 + 80, (double)0.0f); return;
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"FJsonWriter - Invalid number '%f', defaulting to 0.0", (uint64_t)v3) /* likely */;
    sub_1404af6f0(a1 + 80, (double)0.0f); return;
}
