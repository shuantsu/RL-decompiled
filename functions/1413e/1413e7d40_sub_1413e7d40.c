/* sub_1413e7d40 @ 0x1413e7d40
 * 85 bytes, 9 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e7d69 class_142011a40::vf104
 * tail calls:
 *   sub_1413d1a30
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413e7d40(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413e7d40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e7d40_0) == 188, "");

// 0x1413e7d40 sub_1413e7d40 (85 bytes)
// likely: that there is no result (heuristic)
void sub_1413e7d40(struct s_1413e7d40_0 *a1)
{
    uint64_t rdx; // = rdx at entry
    uint32_t v1, v3;
    uint64_t v2;

    v1 = a1->f0xb8_32;
    if (((uint8_t)(v1 >> 21) & 1) == 0 || ((uint8_t)(v1 >> 22) & 1) != 0) {
        v2 = 0;
    } else {
        v2 = (rdx & 0xffffffffffffff00) | 1;
    }
    v3 = (uint32_t)class_142011a40__vf104((struct class_142011a40 *)a1, v2);
    if (v3 == -1) {
        a1->f0xb8_32 = a1->f0xb8_32 | 0x400000;
    } else if (v3 == 1) {
        sub_1413d1a30(a1); return;
    }
    return;
}
