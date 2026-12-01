/* sub_1412e9e30 @ 0x1412e9e30
 * 163 bytes, 1 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412e9e3b __chkstk
 *   0x1412e9e52 memset (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412e9e30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412e9e30_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1412e9e30_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e9e30_1) == 32, "");

struct s_1412e9e30_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[88];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e9e30_0) == 128, "");

// 0x1412e9e30 sub_1412e9e30 (163 bytes)
// likely: the result (heuristic)
int32_t sub_1412e9e30(struct s_1412e9e30_0 *a1, struct s_1412e9e30_1 *a2)
{
    __chkstk();
    memset((void *)a1 + 32, 0, 96) /* likely */;
    a1->f0x0_32 = 0x6a09e667;
    a1->f0x4_32 = 0xbb67ae85;
    a1->f0x8_32 = 0x3c6ef372;
    a1->f0xc_32 = 0xa54ff53a;
    a1->f0x10_32 = 0x510e527f;
    a1->f0x14_32 = 0x9b05688c;
    a1->f0x18_32 = 0x1f83d9ab;
    a1->f0x1c_32 = 0x5be0cd19;
    a1->f0x78_64 = a2->f0x0_8;
    a1->f0x0_32 = a1->f0x0_32 ^ a2->f0x0_32;
    a1->f0x4_32 = a1->f0x4_32 ^ a2->f0x4_32;
    a1->f0x8_32 = a1->f0x8_32 ^ a2->f0x8_32;
    a1->f0xc_32 = a1->f0xc_32 ^ a2->f0xc_32;
    a1->f0x10_32 = a1->f0x10_32 ^ a2->f0x10_32;
    a1->f0x14_32 = a1->f0x14_32 ^ a2->f0x14_32;
    a1->f0x18_32 = a1->f0x18_32 ^ a2->f0x18_32;
    a1->f0x1c_32 = a1->f0x1c_32 ^ a2->f0x1c_32;
    return 1;
}
