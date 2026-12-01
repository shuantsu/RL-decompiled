/* sub_14100bd00 @ 0x14100bd00
 * 100 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100bd22 (indirect)
 *   0x14100bd48 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14100bd00(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100bd00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64;
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100bd00_0) == 137, "");

// 0x14100bd00 sub_14100bd00 (100 bytes)
// likely: that there is no result (heuristic)
void sub_14100bd00(struct s_14100bd00_0 *a1)
{
    uint64_t v1, v3;
    void *v2, *v4;

    v1 = a1->f0x68_64;
    if (v1 != 0) {
        a1->f0x70_32 = 0;
        v2 = (void *)a1->f0x60_64;
        VCALL(v2, 2)(v2, v1) /* likely */;
        a1->f0x68_64 = 0;
        a1->f0x74_32 = 0;
    }
    v3 = a1->f0x80_64;
    if (v3 != 0) {
        if (a1->f0x88_8 != 0) {
            v4 = (void *)a1->f0x78_64;
            VCALL(v4, 2)(v4, v3) /* likely */;
            a1->f0x88_8 = 0;
        }
    }
    a1->f0x80_64 = 0;
    return;
}
