/* sub_14198c950 @ 0x14198c950
 * 118 bytes, 1 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a020f0
 * calls:
 *   0x14198c966 sub_14177b770
 *   0x14198c9b4 class_1420806d8::class_1420806d8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14198c950(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14198c950_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64; /* struct s_14198c950_0 * */
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint64_t f0x2c_64;
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint64_t f0x58_64;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
            uint8_t _pad1_0x48[8];
            uint64_t f0x50_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198c950_0) == 104, "");

// 0x14198c950 sub_14198c950 (118 bytes)
// likely: the result (heuristic)
struct s_14198c950_0 *sub_14198c950(struct s_14198c950_0 *a1)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    sub_14177b770(a1);
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x64_32 = 0x3f8ccccd;
    a1->f0x2c_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x34_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_64 = 0;
    a1->f0x60_32 = 0x3f800000;
    a1->f0x50_32 = 0x3f800000;
    a1->f0x40_32 = 0x3f800000;
    class_1420806d8__ctor((struct class_1420806d8 *)((uint64_t)a1 + 104));
    a1->f0x18_64 = (uint64_t)a1;
    return a1;
}
