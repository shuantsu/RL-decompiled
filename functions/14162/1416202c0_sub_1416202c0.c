/* sub_1416202c0 @ 0x1416202c0
 * 104 bytes, 10 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416202d3 sub_1413d1b90
 *   0x1416202fb (indirect)
 * tail calls:
 *   sub_1413d1a30
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416202c0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416202c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[120];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416202c0_1) == 188, "");

// 0x1416202c0 sub_1416202c0 (104 bytes)
// likely: that there is no result (heuristic)
void sub_1416202c0(uint64_t a1, struct s_1416202c0_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2;

    if (a2->f0x38_64 != 0) {
        return;
    }
    sub_1413d1b90(a2);
    v1 = a2->f0xb8_32;
    if (((uint8_t)(v1 >> 21) & 1) == 0 || ((uint8_t)(v1 >> 22) & 1) != 0) {
        v2 = 0;
    } else {
        v2 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    }
    v3 = (uint32_t)VCALL(a2, 104)(a2, v2) /* likely */;
    if (v3 == -1) {
        a2->f0xb8_32 = a2->f0xb8_32 | 0x400000;
    } else if (v3 == 1) {
        sub_1413d1a30(a2); return;
    }
    return;
}
