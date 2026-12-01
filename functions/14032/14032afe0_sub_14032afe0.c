/* sub_14032afe0 @ 0x14032afe0
 * 214 bytes, 6 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b8720, unwind sub_1419b8730
 * calls:
 *   0x14032b07c sub_140301160
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0de8 g_1423b0de8 read 1
 * interface:
 *   signature: i64@rax sub_14032afe0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14032afe0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint64_t f0x8_64; /* struct s_14032afe0_1 * */
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[16];
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint8_t _pad_0x60[8];
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint8_t _pad_0x74[4];
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint8_t _pad_0x88[16];
            uint64_t f0x98_64;
            uint64_t f0xa0_64;
            uint64_t f0xa8_64;
            uint8_t _pad_0xb0[8];
            uint64_t f0xb8_64;
            uint32_t f0xc0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032afe0_0) == 196, "");

struct s_14032afe0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032afe0_1) == 96, "");

// 0x14032afe0 sub_14032afe0 (214 bytes)
// likely: the result (heuristic)
struct s_14032afe0_0 *sub_14032afe0(struct s_14032afe0_0 *a1, struct s_14032afe0_1 *a2, void *a3)
{
    uint32_t v1, v2;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)a1;
    a1->f0x0_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x1c_32 = 1;
    a1->f0x20_64 = 1;
    shadow_1 = (uint64_t)&a1->f0x28_64;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_64 = 0;
    a1->f0x68_64 = 0;
    a1->f0x70_32 = 0;
    shadow_1 = (uint64_t)&a1->f0x78_64;
    a1->f0x78_64 = 0;
    a1->f0x80_64 = 0;
    a1->f0x98_64 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xa8_64 = 0;
    a1->f0xb8_64 = 0;
    a1->f0xc0_32 = 0;
    a1->f0x8_64 = (uint64_t)a2;
    if (a3 == NULL) {
        a3 = (void *)a2->f0x58_64;
    }
    a1->f0x0_64 = (uint64_t)a3;
    local_38 = (uint64_t)a3;
    local_30 = (uint64_t)a2;
    sub_140301160((void *)a1 + 40, &shadow_1, &local_38, 0);
    v1 = (uint32_t)a2->f0x10_64 & 0x400;
    a1->f0x14_32 = v1 != 0;
    if (v1 == 0 || (*(uint8_t *)&g_1423b0de8 & 4) == 0) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    a1->f0x18_32 = v2;
    return a1;
}
