/* sub_14036c880 @ 0x14036c880
 * 156 bytes, 12 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14036c89e sub_140324820
 *   0x14036c8c4 sub_140324c10
 *   0x14036c8e3 sub_1402dae00
 *   0x14036c8f2 sub_140324820
 *   0x14036c908 sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14036c880(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14036c880_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint8_t _pad_0x48[16];
            uint64_t f0x58_64;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint64_t f0x68_64;
            uint8_t _pad_0x70[8];
            uint64_t f0x78_64;
            uint32_t f0x80_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036c880_0) == 132, "");

// 0x14036c880 sub_14036c880 (156 bytes)
// likely: that there is no result (heuristic)
void sub_14036c880(struct s_14036c880_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    a1->f0x80_32 = 0;
    v1 = a1->f0x78_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x78_64 = 0;
    }
    a1->f0x40_32 = 0;
    if (a1->f0x44_32 != 0) {
        a1->f0x44_32 = 0;
        v2 = a1->f0x38_64;
        if (v2 != 0) {
            a1->f0x38_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    a1->f0x68_64 = 0;
    a1->f0x60_32 = 0;
    if (a1->f0x64_32 != 0) {
        a1->f0x64_32 = 0;
        sub_1402dae00((void *)a1 + 72, 0);
    }
    v3 = a1->f0x58_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        a1->f0x58_64 = 0;
    }
    a1->f0x40_64 = 0;
    v4 = a1->f0x38_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        a1->f0x38_64 = 0;
    }
    return;
}
