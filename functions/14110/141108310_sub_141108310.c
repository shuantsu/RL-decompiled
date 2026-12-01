/* sub_141108310 @ 0x141108310
 * 115 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141108330 (indirect)
 *   0x14110834d (indirect)
 *   0x14110836a (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141108310(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141108310_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141108310_0) == 64, "");

// 0x141108310 sub_141108310 (115 bytes)
// likely: that there is no result (heuristic)
void sub_141108310(struct s_141108310_0 *a1, void *a2)
{
    uint64_t v1, v2, v4;
    void *v3, *v5;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        VCALL(a2, 2)(a2, v1) /* likely */;
        a1->f0x0_64 = 0;
    }
    a1->f0xc_8 = 0;
    v2 = a1->f0x18_64;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        a1->f0x20_32 = 0;
        VCALL(v3, 2)(v3, v2) /* likely */;
        a1->f0x18_64 = 0;
        a1->f0x24_32 = 0;
    }
    v4 = a1->f0x30_64;
    if (v4 != 0) {
        v5 = (void *)a1->f0x28_64;
        a1->f0x38_32 = 0;
        VCALL(v5, 2)(v5, v4) /* likely */;
        a1->f0x30_64 = 0;
        a1->f0x3c_32 = 0;
    }
    a1->f0xc_8 = 0;
    return;
}
