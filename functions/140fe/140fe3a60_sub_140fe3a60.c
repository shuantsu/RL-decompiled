/* sub_140fe3a60 @ 0x140fe3a60
 * 201 bytes, 10 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe3aa1 sub_140fe3420
 *   0x140fe3acd sub_1410505e0
 *   0x140fe3add sub_14104fb10
 *   0x140fe3af0 sub_140fe3420
 *   0x140fe3b14 sub_1410509d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i32@rax sub_140fe3a60(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe3a60_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[3];
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe3a60_1) == 45, "");

struct s_140fe3a60_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[6];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe3a60_2) == 16, "");

struct s_140fe3a60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe3a60_32) == 140, "");

// 0x140fe3a60 sub_140fe3a60 (201 bytes)
// likely: the result (heuristic)
int32_t sub_140fe3a60(uint64_t a1, struct s_140fe3a60_1 *a2, struct s_140fe3a60_2 *a3)
{
    uint16_t v1;
    uint64_t v2;

    if (a2->f0x0_32 != 0) {
        return 2;
    }
    if (a2->f0x2c_8 == 0) {
        if (a3->f0x8_64 != 0) {
            sub_140fe3420((void *)a2 + 16, (void *)a3 + 8);
            v1 = a3->f0x0_16;
            a2->f0x20_16 = v1;
            a2->f0x18_64 = a2->f0x8_64 + (uint64_t)v1 * 24;
        }
        v2 = sub_1410505e0(a2, *(uint32_u *)(*(uint64_u *)&g_142517c30 + 136));
        if ((a2->f0x28_8 & 2) == 0) {
            sub_14104fb10(a2);
            a3->f0x0_32 = a2->f0x20_16;
            sub_140fe3420((void *)a3 + 8, (void *)a2 + 16);
            v2 = (uint32_t)v2;
        }
        return v2;
    }
    sub_1410509d0(a2);
    return 2;
}
