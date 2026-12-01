/* sub_140c6adf0 @ 0x140c6adf0
 * 146 bytes, 5 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c6ae41 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140c6adf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c6adf0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6adf0_1) == 40, "");

struct s_140c6adf0_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6adf0_0) == 40, "");

// 0x140c6adf0 sub_140c6adf0 (146 bytes)
// likely: the result (heuristic)
struct s_140c6adf0_0 *sub_140c6adf0(struct s_140c6adf0_0 *a1, struct s_140c6adf0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x4_32;
    a1->f0x0_8 = a2->f0x0_8;
    a1->f0x4_32 = a1->f0x4_32 ^ ((v1 ^ a2->f0x4_32) & 1);
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0xc_32 = a2->f0xc_32;
    if ((void *)&a1->f0x10_64 != &a2->f0x10_64) {
        v2 = a1->f0x10_64;
        if (v2 != 0) {
            sub_140324820(v2) /* likely */;
        }
        a1->f0x10_64 = a2->f0x10_64;
        a2->f0x10_64 = 0;
        a1->f0x18_32 = a2->f0x18_32;
        a1->f0x1c_32 = a2->f0x1c_32;
        a2->f0x18_64 = 0;
    }
    a1->f0x20_64 = a2->f0x20_64;
    return a1;
}
