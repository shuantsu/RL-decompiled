/* sub_140b8b1c0 @ 0x140b8b1c0
 * 202 bytes, 12 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b8b1f8 sub_140324820
 *   0x140b8b205 sub_1402d3ad0
 *   0x140b8b212 sub_1417096b8
 *   0x140b8b23a sub_140324c10
 *   0x140b8b250 sub_140324820
 *   0x140b8b267 sub_1417096b8
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140b8b1c0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b8b1c0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64; /* struct s_140b8b1c0_32 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8b1c0_0) == 40, "");

struct s_140b8b1c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8b1c0_32) == 84, "");

// 0x140b8b1c0 sub_140b8b1c0 (202 bytes)
// likely: the result (heuristic)
struct s_140b8b1c0_0 *sub_140b8b1c0(struct s_140b8b1c0_0 *a1, uint8_t a2)
{
    struct s_140b8b1c0_32 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_140b8b1c0_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        v1->f0x50_32 = 0;
        v2 = v1->f0x48_64;
        if (v2 != 0) {
            sub_140324820(v2) /* likely */;
            v1->f0x48_64 = 0;
        }
        sub_1402d3ad0((void *)v1 + 8);
        sub_14038f780();
    }
    a1->f0x20_64 = 0;
    a1->f0x18_32 = 0;
    if (a1->f0x1c_32 != 0) {
        a1->f0x1c_32 = 0;
        v3 = a1->f0x10_64;
        if (v3 != 0) {
            a1->f0x10_64 = sub_140324c10(v3, 0, 8) /* likely */;
        }
    }
    a1->f0x18_64 = 0;
    v4 = a1->f0x10_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        a1->f0x10_64 = 0;
    }
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
