/* sub_140587060 @ 0x140587060
 * 173 bytes, 5 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405870ab memmove (import)
 *   0x1405870bc sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140587060(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140587060_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[340];
    uint64_t f0x158_64;
    uint32_t f0x160_32;
    uint32_t f0x164_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140587060_0) == 360, "");

struct s_140587060_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[340];
            uint64_t f0x158_64;
            uint32_t f0x160_32;
            uint32_t f0x164_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[352];
            uint64_t f0x160_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140587060_1) == 360, "");

// 0x140587060 sub_140587060 (173 bytes)
// likely: the result (heuristic)
struct s_140587060_0 *sub_140587060(struct s_140587060_0 *a1, struct s_140587060_1 *a2)
{
    uint64_t v1;

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x158_64 = 0;
    if (a2->f0x158_64 == 0) {
        memmove((void *)a1 + 8, (void *)a2 + 8, 336) /* likely */;
    }
    v1 = a1->f0x158_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    a1->f0x158_64 = a2->f0x158_64;
    a2->f0x158_64 = 0;
    a1->f0x160_32 = a2->f0x160_32;
    a1->f0x164_32 = a2->f0x164_32;
    a2->f0x160_64 = 0;
    return a1;
}
