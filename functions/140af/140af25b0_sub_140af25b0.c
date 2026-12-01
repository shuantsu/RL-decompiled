/* sub_140af25b0 @ 0x140af25b0
 * 365 bytes, 17 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af260f sub_140324c10
 *   0x140af2621 memcpy (import)
 *   0x140af2646 sub_140324c10
 *   0x140af267b sub_140324c10
 *   0x140af2690 memcpy (import)
 *   0x140af26b5 sub_140324c10
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140af25b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140af25b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af25b0_1) == 108, "");

struct s_140af25b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af25b0_0) == 108, "");

// 0x140af25b0 sub_140af25b0 (365 bytes)
// likely: the result (heuristic)
struct s_140af25b0_0 *sub_140af25b0(struct s_140af25b0_0 *a1, struct s_140af25b0_1 *a2)
{
    int32_t v1, v4;
    uint32_t v2, v5;
    uint64_t v3, v6;

    a1->f0x8_32 = a2->f0x8_32;
    a1->f0xc_32 = a2->f0xc_32;
    a1->f0x10_32 = a2->f0x10_32;
    if ((void *)&a1->f0x18_64 != &a2->f0x18_64) {
        v1 = a2->f0x20_32;
        a1->f0x20_32 = 0;
        v2 = a1->f0x24_32;
        if (v1 < 1) {
            if (v2 != 0) {
                a1->f0x24_32 = 0;
                v3 = a1->f0x18_64;
                if (v3 != 0) {
                    a1->f0x18_64 = sub_140324c10(v3, 0, 8) /* likely */;
                }
            }
        } else {
            if (v2 != (uint32_t)v1) {
                a1->f0x24_32 = v1;
                a1->f0x18_64 = sub_140324c10(a1->f0x18_64, (uint32_t)v1, 8) /* likely */;
            }
            memcpy(a1->f0x18_64, a2->f0x18_64, (int64_t)(int32_t)a2->f0x20_32) /* likely */;
            a1->f0x20_32 = a2->f0x20_32;
        }
    }
    if ((void *)&a1->f0x28_64 != &a2->f0x28_64) {
        v4 = a2->f0x30_32;
        a1->f0x30_32 = 0;
        v5 = a1->f0x34_32;
        if (v4 < 1) {
            if (v5 != 0) {
                a1->f0x34_32 = 0;
                v6 = a1->f0x28_64;
                if (v6 != 0) {
                    a1->f0x28_64 = sub_140324c10(v6, 0, 8) /* likely */;
                }
            }
        } else {
            if (v5 != (uint32_t)v4) {
                a1->f0x34_32 = v4;
                a1->f0x28_64 = sub_140324c10(a1->f0x28_64, (uint32_t)(v4 << 1), 8) /* likely */;
            }
            memcpy(a1->f0x28_64, a2->f0x28_64, (int64_t)(int32_t)a2->f0x30_32 << 1) /* likely */;
            a1->f0x30_32 = a2->f0x30_32;
        }
    }
    a1->f0x38_64 = a2->f0x38_64;
    a1->f0x40_64 = a2->f0x40_64;
    a1->f0x48_64 = a2->f0x48_64;
    a1->f0x50_32 = a2->f0x50_32;
    a1->f0x54_32 = a2->f0x54_32;
    a1->f0x58_32 = a2->f0x58_32;
    a1->f0x5c_32 = a2->f0x5c_32;
    a1->f0x60_64 = a2->f0x60_64;
    a1->f0x68_32 = a2->f0x68_32;
    return a1;
}
