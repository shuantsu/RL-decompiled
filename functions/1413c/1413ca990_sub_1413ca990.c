/* sub_1413ca990 @ 0x1413ca990
 * 144 bytes, 6 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ca9a9 sub_1413ca990
 *   0x1413ca9fb sub_1413cdf70
 *   0x1413caa09 sub_1413c6510
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_1413ca990(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413ca990_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ca990_0) == 80, "");

// 0x1413ca990 sub_1413ca990 (144 bytes)
// likely: that there is no result (heuristic)
void sub_1413ca990(struct s_1413ca990_0 *a1, uint8_t a2)
{
    uint64_t v1;
    void *v2;
    uint64_t local_68;
    uint128_t local_60;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    if (a2 != 0) {
        v1 = a1->f0x38_64;
        if (v1 != 0) {
            sub_1413ca990(v1, a2) /* likely */;
        }
    }
    local_48 = 0x3f800000;
    local_60 = u128(0x4059000000000000, 0x4059000000000000);
    local_68 = 0;
    local_38 = 0x3f80000000000000;
    local_28 = u128(0x4059000000000000, 0x0);
    local_50 = 0;
    local_18 = 0;
    sub_1413cdf70(a1, &local_68);
    v2 = (void *)a1->f0x48_64;
    if (v2 != NULL) {
        sub_1413c6510(v2);
    }
    VCALL(a1, 12)(a1) /* likely */; return;
}
