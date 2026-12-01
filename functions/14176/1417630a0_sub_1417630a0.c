/* sub_1417630a0 @ 0x1417630a0
 * 198 bytes, 6 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb6fa
 * calls:
 *   0x1417630e7 sub_141747170
 *   0x1417630fa (indirect)
 *   0x14176310a sub_14177a8f0
 *   0x14176311f sub_14177a980
 *   0x141763137 sub_14177a910
 *   0x14176313d sub_141747170
 *   0x14176314b (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1417630a0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417630a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[104];
    uint64_t f0x80_64; /* struct s_14177a8f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417630a0_0) == 136, "");

struct s_14177a8f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1417630a0 sub_1417630a0 (198 bytes)
// likely: that there is no result (heuristic)
void sub_1417630a0(struct s_1417630a0_0 *a1)
{
    void *v1, *v4;
    struct s_14177a8f0_0 *v2, *v3;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint32_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_38 = 0xfffffffffffffffe;
    local_20 = 0;
    local_10 = 0x3dcccccd;
    local_30 = a1->f0x4_32;
    local_28 = a1->f0x10_64;
    local_18 = a1->f0x8_64;
    v1 = (void *)sub_141747170();
    v2 = (struct s_14177a8f0_0 *)VCALL(v1, 0)(v1, 16, 16) /* likely */;
    shadow_0 = (uint64_t)v2;
    if (v2 != NULL) {
        v2 = (struct s_14177a8f0_0 *)sub_14177a8f0(v2);
    }
    a1->f0x80_64 = (uint64_t)v2;
    if ((uint8_t)sub_14177a980(v2, &local_30) == 0) {
        v3 = (struct s_14177a8f0_0 *)a1->f0x80_64;
        if (v3 != NULL) {
            sub_14177a910(v3);
            v4 = (void *)sub_141747170();
            VCALL(v4, 3)(v4, v3) /* likely */;
            a1->f0x80_64 = 0;
        }
    }
    return;
}
