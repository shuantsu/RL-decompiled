/* sub_141343a80 @ 0x141343a80
 * 98 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141343a85 __chkstk
 *   0x141343ac7 sub_1413074c0
 *   0x141343ad8 sub_141307540
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_141343a80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141343a80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[739];
    uint64_t f0x320_64;
    uint64_t f0x328_64;
    uint32_t f0x330_32;
    uint8_t _pad_0x334[20];
    uint64_t f0x348_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141343a80_0) == 848, "");

// 0x141343a80 sub_141343a80 (98 bytes)
// likely: that there is no result (heuristic)
void sub_141343a80(struct s_141343a80_0 *a1, uint64_t a2, uint64_t a3)
{
    uint8_t v1;

    __chkstk();
    a1->f0x330_32 = a1->f0x330_32 & 0xfffffffc;
    v1 = a1->f0x3c_8 & 2;
    a1->f0x320_64 = 0;
    a1->f0x328_64 = 0;
    a1->f0x348_64 = 0xffffffffffffffff;
    if (v1 == 0) {
        sub_141307540((void *)a1 + 192, a2, a3, 0, 0, 0);
        return;
    }
    sub_1413074c0((void *)a1 + 192, a2, a3, 0, 0, 0);
    return;
}
