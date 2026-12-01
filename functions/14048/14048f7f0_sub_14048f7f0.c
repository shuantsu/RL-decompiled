/* sub_14048f7f0 @ 0x14048f7f0
 * 196 bytes, 12 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048f81b sub_140324820
 *   0x14048f857 memmove (import)
 *   0x14048f865 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14048f7f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14048e430_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14048f7f0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[16];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[24];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048f7f0_1) == 56, "");

struct s_14048f7f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048f7f0_0) == 56, "");

// 0x14048f7f0 sub_14048f7f0 (196 bytes)
// likely: the result (heuristic)
struct s_14048f7f0_0 *sub_14048f7f0(struct s_14048f7f0_0 *a1, struct s_14048f7f0_1 *a2)
{
    uint64_t v1, v4;
    void *v2, *v3;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a1->f0x0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    v2 = (void *)a2 + 16;
    a1->f0x0_64 = a2->f0x0_64;
    v3 = (void *)a1 + 16;
    a2->f0x0_64 = 0;
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0xc_32 = a2->f0xc_32;
    a2->f0x8_64 = 0;
    if (v3 != v2) {
        if (a2->f0x20_64 == 0) {
            memmove(v3, v2, 16) /* likely */;
        }
        v4 = a1->f0x20_64;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
        }
        a1->f0x20_64 = a2->f0x20_64;
        a2->f0x20_64 = 0;
        a1->f0x28_32 = a2->f0x28_32;
        a1->f0x2c_32 = a2->f0x2c_32;
        a2->f0x28_64 = 0;
    }
    a1->f0x30_32 = a2->f0x30_32;
    a1->f0x34_32 = a2->f0x34_32;
    a2->f0x34_32 = 0;
    a2->f0x30_32 = 0xffffffff;
    return a1;
}
