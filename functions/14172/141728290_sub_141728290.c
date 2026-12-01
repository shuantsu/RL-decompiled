/* sub_141728290 @ 0x141728290
 * 96 bytes, 4 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417282c5 (indirect)
 *   0x1417282d9 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141728290(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141728290_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64; /* pointer */
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141728290_0) == 44, "");

// 0x141728290 sub_141728290 (96 bytes)
// likely: the result (heuristic)
int32_t sub_141728290(struct s_141728290_0 *a1)
{
    uint64_t v1;
    void *v2, *v3;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    while (a1->f0x20_32 != 0) {
        a1->f0x20_32 = a1->f0x20_32 - 1;
        v1 = a1->f0x20_32;
        v2 = (void *)a1->f0x0_64;
        VCALL(v2, 5)(v2, *(uint64_u *)(a1->f0x18_64 + (v1 << 3)), v1) /* likely */;
    }
    v3 = (void *)a1->f0x0_64;
    VCALL(v3, 5)(v3, a1->f0x18_64) /* likely */;
    a1->f0x20_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x28_32 = 0;
    return 0;
}
