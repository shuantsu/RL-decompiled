/* sub_14103d060 @ 0x14103d060
 * 273 bytes, 3 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103d098 void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142390470 g_142390470 stored
 * interface:
 *   signature: i32@rax sub_14103d060(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i16 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14103d060_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_14103d060_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103d060_0) == 32, "");

struct s_14103d060_32 { /* likely: the fields this function accesses */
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
            uint64_t f0x60_64; /* pointer */
            uint64_t f0x68_64;
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint8_t f0x88_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint32_t f0x58_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103d060_32) == 137, "");

// 0x14103d060 sub_14103d060 (273 bytes)
// likely: the result (heuristic)
int32_t sub_14103d060(struct s_14103d060_0 *a1, uint64_t a2, uint32_t a3, uint16_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_14103d060_32 *v2;

    v1 = a5;
    a1->f0xc_32 = 17;
    a1->f0x0_64 = 0;
    a1->f0x12_16 = 0;
    a1->f0x8_32 = a3;
    a1->f0x10_16 = a4;
    v2 = (struct s_14103d060_32 *)AK__MemoryMgr__Malloc(5, 144) /* likely */;
    if (v2 == NULL) {
        a1->f0x18_64 = 0;
        return 52;
    }
    v2->f0x2c_32 = 0x3f800000;
    v2->f0x30_32 = 0x3f800000;
    v2->f0x34_32 = 0xffffffff;
    v2->f0x20_64 = 0;
    v2->f0x28_32 = 0;
    v2->f0x8_64 = 0;
    v2->f0x10_64 = 0x3f800000;
    v2->f0x18_64 = 0x3f800000;
    v2->f0x38_64 = 0x3f800000;
    v2->f0x40_64 = 0;
    v2->f0x48_32 = 0x3f800000;
    v2->f0x4c_16 = 0;
    v2->f0x4e_8 = 1;
    v2->f0x50_32 = 0x3f800000;
    v2->f0x54_64 = 0x3f800000;
    v2->f0x5c_8 = 50;
    v2->f0x60_64 = 0;
    v2->f0x68_64 = 0;
    v2->f0x70_64 = 0;
    v2->f0x78_64 = 0;
    v2->f0x80_64 = 0;
    v2->f0x88_8 = 0;
    a1->f0x18_64 = (uint64_t)v2;
    v2->f0x0_64 = a2;
    *(ptr_u *)(a1->f0x18_64 + 96) = (void *)&g_142390470;
    *(uint32_u *)(a1->f0x18_64 + 88) = v1;
    return 1;
}
