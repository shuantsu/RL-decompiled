/* sub_141959c20 @ 0x141959c20
 * 449 bytes, 1 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01c30, unwind sub_141a01c3c, unwind sub_141a01c4c, unwind sub_141a01c5f, unwind sub_141a01c72, unwind sub_141a01c85, unwind sub_141a01c98, unwind sub_141a01cab
 * calls:
 *   0x141959c3b sub_14177b770
 *   0x141959c45 class_1420a2ec8::class_1420a2ec8
 *   0x141959c7a class_1420a2f20::class_1420a2f20
 *   0x141959cda class_1420a2e70::class_1420a2e70
 *   0x141959cf5 class_1420806d8::class_1420806d8
 *   0x141959d9f sub_14196ddd0
 *   0x141959dcd sub_14196de40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141959c20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm1, xmm3); result likely]
 *   summary: reads {rcx, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141959c20_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            uint64_t f0x90_64; /* struct s_141959c20_0 * */
            uint64_t f0x98_64;
            uint64_t f0xa0_64;
            uint64_t f0xa8_64;
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[228];
            uint64_t f0x198_64; /* struct s_141959c20_0 * */
            uint64_t f0x1a0_64;
            uint64_t f0x1a8_64;
            uint32_t f0x1b0_32;
            uint64_t f0x1b4_64;
            uint32_t f0x1bc_32;
            uint32_t f0x1c0_32;
            uint32_t f0x1c4_32;
            uint8_t _pad_0x1c8[136];
            uint64_t f0x250_64; /* struct s_141959c20_0 * */
            uint64_t f0x258_64;
            uint8_t _pad_0x260[352];
            uint64_t f0x3c0_64; /* struct s_141959c20_0 * */
            uint64_t f0x3c8_64;
            uint32_t f0x3d0_32;
            uint64_t f0x3d4_64;
            uint32_t f0x3dc_32;
            uint64_t f0x3e0_64;
            uint32_t f0x3e8_32;
            uint8_t _pad_0x3ec[4];
            uint64_t f0x3f0_64;
            uint32_t f0x3f8_32;
            uint8_t _pad_0x3fc[4];
            uint64_t f0x400_64;
            uint32_t f0x408_32;
            uint32_t f0x40c_32;
            uint32_t f0x410_32;
            uint8_t _pad_0x414[4];
            uint64_t f0x418_64;
            uint32_t f0x420_32;
            uint8_t _pad_0x424[4];
            uint64_t f0x428_64;
            uint64_t f0x430_64;
            uint64_t f0x438_64;
            uint64_t f0x440_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1000];
            uint64_t f0x3e8_64;
            uint8_t _pad1_0x3f0[8];
            uint64_t f0x3f8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141959c20_0) == 1096, "");

// 0x141959c20 sub_141959c20 (449 bytes)
// likely: the result (heuristic)
struct s_141959c20_0 *sub_141959c20(struct s_141959c20_0 *a1)
{
    void *v1;
    uint64_t local_28;
    uint32_t local_18;

    local_28 = 0xfffffffffffffffe;
    sub_14177b770(a1);
    class_1420a2ec8__ctor((struct class_1420a2ec8 *)((uint64_t)a1 + 24));
    a1->f0x90_64 = 0;
    a1->f0x98_64 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xa8_64 = 0;
    a1->f0xb0_32 = 0x3f8ccccd;
    class_1420a2f20__ctor((struct class_1420a2f20 *)((uint64_t)a1 + 184));
    a1->f0x198_64 = 0;
    a1->f0x1a0_64 = 0;
    a1->f0x1a8_64 = 0;
    a1->f0x1b0_32 = 0;
    local_18 = 0;
    a1->f0x1b4_64 = 0;
    a1->f0x1bc_32 = 0;
    a1->f0x1c0_32 = 0;
    a1->f0x1c4_32 = 0x3f8ccccd;
    class_1420a2e70__ctor((struct class_1420a2e70 *)((uint64_t)a1 + 456));
    a1->f0x250_64 = 0;
    a1->f0x258_64 = 0;
    class_1420806d8__ctor((struct class_1420806d8 *)((uint64_t)a1 + 608));
    a1->f0x3c0_64 = 0;
    a1->f0x3c8_64 = 0;
    a1->f0x40c_32 = 0x3f8ccccd;
    a1->f0x3d4_64 = 0;
    a1->f0x3d0_32 = 0;
    a1->f0x3e0_64 = 0;
    a1->f0x3dc_32 = 0;
    a1->f0x3e8_64 = 0;
    a1->f0x3f0_64 = 0;
    a1->f0x3f8_64 = 0;
    a1->f0x400_64 = 0;
    a1->f0x408_32 = 0x3f800000;
    a1->f0x3f8_32 = 0x3f800000;
    a1->f0x3e8_32 = 0x3f800000;
    a1->f0x410_32 = 0;
    a1->f0x418_64 = 0;
    a1->f0x420_32 = 0;
    a1->f0x428_64 = 0;
    a1->f0x430_64 = 0;
    a1->f0x438_64 = 0;
    a1->f0x440_64 = 0;
    v1 = (void *)a1 + 1096;
    sub_14196ddd0(v1);
    a1->f0x90_64 = (uint64_t)a1;
    a1->f0x198_64 = (uint64_t)a1;
    a1->f0x250_64 = (uint64_t)a1;
    a1->f0x3c0_64 = (uint64_t)a1;
    sub_14196de40(v1, 0x10000);
    return a1;
}
