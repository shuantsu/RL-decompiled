/* sub_1412e7ea0 @ 0x1412e7ea0
 * 236 bytes, 1 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412e7eab __chkstk
 *   0x1412e7ec5 memset (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412e7ea0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412e58f0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1412e7ea0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e7ea0_1) == 64, "");

struct s_1412e7ea0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[168];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e7ea0_0) == 240, "");

// 0x1412e7ea0 sub_1412e7ea0 (236 bytes)
// likely: that there is no result (heuristic)
void sub_1412e7ea0(struct s_1412e7ea0_0 *a1, struct s_1412e7ea0_1 *a2)
{
    __chkstk();
    memset((void *)a1 + 64, 0, 176) /* likely */;
    a1->f0x0_64 = 0x6a09e667f3bcc908;
    a1->f0x8_64 = 0xbb67ae8584caa73b;
    a1->f0x10_64 = 0x3c6ef372fe94f82b;
    a1->f0x18_64 = 0xa54ff53a5f1d36f1;
    a1->f0x20_64 = 0x510e527fade682d1;
    a1->f0x28_64 = 0x9b05688c2b3e6c1f;
    a1->f0x30_64 = 0x1f83d9abfb41bd6b;
    a1->f0x38_64 = 0x5be0cd19137e2179;
    a1->f0xe8_64 = a2->f0x0_8;
    a1->f0x0_64 = a1->f0x0_64 ^ a2->f0x0_64;
    a1->f0x8_64 = a1->f0x8_64 ^ a2->f0x8_64;
    a1->f0x10_64 = a1->f0x10_64 ^ a2->f0x10_64;
    a1->f0x18_64 = a1->f0x18_64 ^ a2->f0x18_64;
    a1->f0x20_64 = a1->f0x20_64 ^ a2->f0x20_64;
    a1->f0x28_64 = a1->f0x28_64 ^ a2->f0x28_64;
    a1->f0x30_64 = a1->f0x30_64 ^ a2->f0x30_64;
    a1->f0x38_64 = a1->f0x38_64 ^ a2->f0x38_64;
    return;
}
