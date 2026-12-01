/* sub_141877950 @ 0x141877950
 * 160 bytes, 5 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187798a sub_14177bcf0
 *   0x1418779bd sub_14177bcf0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141877950(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418778b0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141877950_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141877950_1) == 12, "");

struct s_141877950_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141877950_0) == 64, "");

// 0x141877950 sub_141877950 (160 bytes)
// likely: that there is no result (heuristic)
void sub_141877950(struct s_141877950_0 *a1, struct s_141877950_1 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4, *v5;

    a1->f0x20_32 = a2->f0x0_32;
    a1->f0x24_32 = a2->f0x4_32;
    a1->f0x28_32 = a2->f0x8_32;
    if (a1->f0x34_32 + 3 > a1->f0x30_32) {
        sub_14177bcf0((void *)a1 + 48, 3);
    }
    v1 = a1->f0x38_64 + ((uint64_t)a1->f0x34_32 << 2);
    *(uint64_u *)v1 = a2->f0x0_64;
    *(uint32_u *)(v1 + 8) = a2->f0x8_32;
    a1->f0x34_32 = a1->f0x34_32 + 3;
    v2 = a1->f0x34_32;
    if (v2 == a1->f0x30_32) {
        sub_14177bcf0((void *)a1 + 48, 1);
    }
    *(uint32_u *)(a1->f0x38_64 + ((uint64_t)a1->f0x34_32 << 2)) = 0;
    a1->f0x34_32 = a1->f0x34_32 + 1;
    v3 = a1->f0x8_32;
    v4 = (void *)a1->f0x38_64;
    a1->f0xc_32 = v2;
    v5 = v4 + (v3 << 2);
    *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
    return;
}
