/* sub_141037540 @ 0x141037540
 * 201 bytes, 3 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141037544 sub_14105c4d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141037540(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141037610_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_14105c4d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141037540_16 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint16_t f0x4c_16;
            uint8_t f0x4e_8;
            uint8_t _pad_0x4f[1];
            uint32_t f0x50_32;
            uint64_t f0x54_64;
            uint8_t f0x5c_8;
            uint8_t _pad_0x5d[3];
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint8_t f0x88_8;
            uint8_t _pad_0x89[7];
            uint64_t f0x90_64;
            uint8_t f0x98_8;
            uint8_t _pad_0x99[3];
            uint64_t f0x9c_64;
            uint8_t _pad_0xa4[4];
            uint64_t f0xa8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[152];
            uint32_t f0x98_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141037540_16) == 176, "");

// 0x141037540 sub_141037540 (201 bytes)
// likely: the result (heuristic)
struct s_141037540_16 *sub_141037540(struct s_14105c4d0_0 *a1, void *a2, uint64_t a3)
{
    struct s_141037540_16 *v1;

    v1 = (struct s_141037540_16 *)sub_14105c4d0(a1, a2, a3);
    if (v1 == NULL) {
        return v1;
    }
    v1->f0x0_64 = 0xffffffffffffffff;
    v1->f0x98_8 = 0;
    v1->f0x98_32 = v1->f0x98_32 & 0xff;
    v1->f0x2c_32 = 0x3f800000;
    v1->f0x30_32 = 0x3f800000;
    v1->f0x34_32 = 0xffffffff;
    v1->f0x20_64 = 0;
    v1->f0x28_32 = 0;
    v1->f0x8_64 = 0;
    v1->f0x10_64 = 0x3f800000;
    v1->f0x18_64 = 0x3f800000;
    v1->f0x38_64 = 0x3f800000;
    v1->f0x40_64 = 0;
    v1->f0x48_32 = 0x3f800000;
    v1->f0x4c_16 = 0;
    v1->f0x4e_8 = 1;
    v1->f0x50_32 = 0x3f800000;
    v1->f0x54_64 = 0x3f800000;
    v1->f0x5c_8 = 50;
    v1->f0x60_64 = 0;
    v1->f0x68_64 = 0;
    v1->f0x70_64 = 0;
    v1->f0x78_64 = 0;
    v1->f0x80_64 = 0;
    v1->f0x88_8 = 0;
    v1->f0x90_64 = 0;
    v1->f0x9c_64 = 43;
    v1->f0xa8_64 = 0;
    return v1;
}
