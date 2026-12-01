/* sub_14077ed80 @ 0x14077ed80
 * 122 bytes, 9 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14077ed86 sub_140786820
 *   0x14077edd5 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14077ed80()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14077ed80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[40];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[24];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077ed80_32) == 176, "");

struct s_14077ed80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[24];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077ed80_33) == 144, "");

// 0x14077ed80 sub_14077ed80 (122 bytes)
// likely: the result (heuristic)
uint64_t sub_14077ed80(void)
{
    struct s_14077ed80_32 *v1;
    int32_t v2, v5, v6;
    struct s_14077ed80_33 *v3;
    void *v4;

    v1 = (struct s_14077ed80_32 *)sub_140786820();
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((int32_t)(v1->f0x60_32 - v1->f0x8c_32) < 1) {
        return (uint64_t)v1;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1->f0xa8_64 + ((int64_t)v2 << 3));
        if (v3 != NULL) {
            v4 = (void *)v3->f0x0_64;
            v3->f0x60_64 = 0;
            v3->f0x68_64 = 0;
            v3->f0x88_64 = 0;
            VTCALL(v4, 78)(v3) /* likely */;
        }
        v5 = v2 + 1;
        v6 = v1->f0x60_32 - v1->f0x8c_32;
        v2 = v5;
    } while (v2 < v6);
    return (uint32_t)v6;
}
