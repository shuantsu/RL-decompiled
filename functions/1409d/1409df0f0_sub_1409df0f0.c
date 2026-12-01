/* sub_1409df0f0 @ 0x1409df0f0
 * 137 bytes, 7 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409df130 memmove (import)
 *   0x1409df144 sub_1402d7bd0
 *   0x1409df16a sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409df0f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409df0f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409df0f0_0) == 80, "");

// 0x1409df0f0 sub_1409df0f0 (137 bytes)
// likely: that there is no result (heuristic)
void sub_1409df0f0(struct s_1409df0f0_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x48_32 = a1->f0x48_32 - 1;
    v1 = sub_1402d7bd0(a1->f0x48_32, a1->f0x4c_32, 80);
    if ((uint32_t)v1 != a1->f0x4c_32) {
        a1->f0x4c_32 = v1;
        v2 = a1->f0x40_64;
        if (v2 != 0 || (int32_t)v1 >= 1) {
            a1->f0x40_64 = sub_140324c10(v2, (uint32_t)(v1 * 5) << 4, 8) /* likely */;
        }
    }
    return;
}
