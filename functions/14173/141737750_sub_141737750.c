/* sub_141737750 @ 0x141737750
 * 299 bytes, 16 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141737771 sub_141736730
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420705d8 "TBB_MALLOC_SET_HUGE_SIZE_THRESHOLD"
 * interface:
 *   signature: void sub_141737750(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141737750_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12000];
    uint64_t f0x2ef0_64;
    uint8_t _pad_0x2ef8[90168];
    uint64_t f0x18f30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141737750_0) == 102200, "");

// 0x141737750 sub_141737750 (299 bytes)
// likely: that there is no result (heuristic)
void sub_141737750(struct s_141737750_0 *a1, void *a2)
{
    uint64_t v1, v3, v4, v5, v6;
    uint32_t v2;

    v1 = a1->f0x0_64;
    a1->f0x18f30_64 = (uint64_t)a2;
    if (v1 != 0) {
        return;
    }
    v2 = (uint32_t)sub_141736730();
    if (v2 != -1) {
        if ((uint64_t)(int32_t)v2 > 0x10000000000) {
            return;
        }
        if (v2 < 0x800000) {
            v3 = 0x800000;
            v4 = 0x10000000000;
        } else {
            v5 = (uint64_t)1 << (((uint8_t)(v2 == 0 ? (uint64_t)a1 : 63 - clz64((uint64_t)(int32_t)v2)) - 3) & 0x3f);
            v4 = -v5;
            v3 = ((int64_t)(int32_t)v2 - 1 + v5) & v4;
        }
        a1->f0x0_64 = v3;
        a1->f0x2ef0_64 = 1023;
        if (v3 != 0) {
            v6 = v3 == 0 ? v4 : 63 - clz64(v3);
        } else {
            v6 = 0xffffffff;
        }
        a1->f0x8_64 = (int32_t)((uint32_t)((v6 << 3) - 184) + (uint32_t)((v3 - ((uint64_t)1 << ((uint8_t)v6 & 0x3f))) >> ((uint8_t)(v6 - 3) & 0x3f)));
        return;
    }
    a1->f0x2ef0_64 = 1023;
    a1->f0x0_64 = 0x10000000000;
    a1->f0x8_64 = 136;
    return;
}
