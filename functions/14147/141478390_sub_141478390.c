/* sub_141478390 @ 0x141478390
 * 132 bytes, 3 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414783b2 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141478390(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141478390_16 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint64_t f0x4_64;
            uint64_t f0xc_64;
            uint64_t f0x14_64;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[2];
            uint32_t f0x26_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[2];
            uint32_t f0x1a_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141478390_16) == 42, "");

// 0x141478390 sub_141478390 (132 bytes)
// likely: the result (heuristic)
struct s_141478390_16 *sub_141478390(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    struct s_141478390_16 *v2;
    uint32_t v3;

    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct s_141478390_16 *)VCALL(v1, 14)(v1, a1, a2, 0) /* likely */;
    v2->f0x0_32 = v2->f0x0_32 & 0xf0000000;
    v2->f0x0_32 = v2->f0x0_32 | (a2 & 0xfffffff);
    v3 = v2->f0x0_32 & 0xfffffff;
    if (a3 != 0) {
        v2->f0x0_32 = v3 | 0x40000000;
        v2->f0x4_64 = 0;
        v2->f0x26_32 = 0;
        v2->f0xc_64 = 0;
        v2->f0x14_64 = 0;
        v2->f0x20_32 = 0;
        return v2;
    }
    v2->f0x0_32 = v3 | 0xc0000000;
    v2->f0x8_64 = 0;
    v2->f0x10_64 = 0;
    v2->f0x1a_32 = a3;
    return v2;
}
