/* sub_141952bc0 @ 0x141952bc0
 * 397 bytes, 9 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01af4, unwind sub_141a01b00, unwind sub_141a01b10, unwind sub_141a01b20, unwind sub_141a01b30, unwind sub_141a01b40, unwind sub_141a01b53, unwind sub_141a01b66 (+2)
 * calls:
 *   0x141952bec sub_14194c6d0
 *   0x141952c09 sub_141955af0
 *   0x141952c13 sub_14194c6d0
 *   0x141952c1d sub_14194c6d0
 *   0x141952c27 sub_14194c6d0
 *   0x141952c3e class_1420a59f0::class_1420a59f0
 *   0x141952c55 sub_14196b4a0
 *   0x141952c9a sub_141956820
 *   0x141952cb4 sub_1419567a0
 *   0x141952cce sub_141956720
 *   0x141952ce5 sub_141956820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141952bc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141952bc0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[400];
            uint64_t f0x1a8_64; /* struct s_141952bc0_32 * */
            uint32_t f0x1b0_32;
            uint32_t f0x1b4_32;
            uint16_t f0x1b8_16;
            uint8_t _pad_0x1ba[6];
            uint64_t f0x1c0_64;
            uint32_t f0x1c8_32;
            uint8_t _pad_0x1cc[4];
            uint64_t f0x1d0_64;
            uint32_t f0x1d8_32;
            uint8_t _pad_0x1dc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[432];
            uint64_t f0x1b0_64;
            uint8_t _pad1_0x1b8[16];
            uint64_t f0x1c8_64;
            uint8_t _pad1_0x1d0[8];
            uint64_t f0x1d8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141952bc0_0) == 480, "");

struct s_141952bc0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141952bc0_32) == 32, "");

// 0x141952bc0 sub_141952bc0 (397 bytes)
// likely: the result (heuristic)
struct s_141952bc0_0 *sub_141952bc0(struct s_141952bc0_0 *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    sub_14194c6d0(a1);
    a1->f0x10_64 = a2;
    sub_141955af0((void *)a1 + 24, a1, 128, 512);
    sub_14194c6d0((void *)a1 + 88);
    sub_14194c6d0((void *)a1 + 104);
    sub_14194c6d0((void *)a1 + 120);
    v1 = (void *)a1 + 136;
    class_1420a59f0__ctor((struct class_1420a59f0 *)v1, (void *)a1 + 424);
    sub_14196b4a0((void *)a1 + 296, v1, (void *)a1 + 424);
    a1->f0x1a8_64 = 0;
    a1->f0x1b0_64 = 0;
    a1->f0x1b8_16 = 0xffff;
    a1->f0x1c0_64 = 0;
    a1->f0x1c8_64 = 0;
    a1->f0x1d0_64 = 0;
    a1->f0x1d8_64 = 0;
    if (a1->f0x1b0_32 <= 64) {
        sub_141956820((void *)a1 + 424, 64);
    }
    if (a1->f0x1c8_32 <= 64) {
        sub_1419567a0((void *)a1 + 448, 64);
    }
    if (a1->f0x1d8_32 <= 64) {
        sub_141956720((void *)a1 + 464, 64);
    }
    v2 = a1->f0x1b0_32;
    if (v2 <= a1->f0x1b4_32) {
        sub_141956820((void *)a1 + 424, (uint32_t)(((uint64_t)v2 << 1) + 1));
    }
    a1->f0x1b4_32 = a1->f0x1b4_32 + 1;
    *(uint32_u *)(a1->f0x1a8_64 + 24) = 0;
    *(uint16_u *)(a1->f0x1a8_64 + 30) = 0xffff;
    *(uint16_u *)(a1->f0x1a8_64 + 28) = 0;
    *(uint32_u *)a1->f0x1a8_64 = 1;
    *(uint32_u *)(a1->f0x1a8_64 + 12) = 0;
    *(uint32_u *)(a1->f0x1a8_64 + 4) = 1;
    *(uint32_u *)(a1->f0x1a8_64 + 16) = 0;
    *(uint32_u *)(a1->f0x1a8_64 + 8) = 1;
    *(uint32_u *)(a1->f0x1a8_64 + 20) = 0;
    return a1;
}
