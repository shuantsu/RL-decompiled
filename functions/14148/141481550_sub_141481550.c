/* sub_141481550 @ 0x141481550
 * 87 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141481563 sub_1413661b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a0f38 g_1423a0f38 addr|stored
 * interface:
 *   signature: void sub_141481550(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141481550_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint64_t f0x18_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141481550_1) == 32, "");

struct s_141481550_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t f0x14_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141481550_32) == 21, "");

// 0x141481550 sub_141481550 (87 bytes)
// likely: that there is no result (heuristic)
void sub_141481550(uint64_t a1, struct s_141481550_1 *a2)
{
    struct s_141481550_32 *v1;
    uint8_t local_28[32];

    v1 = (struct s_141481550_32 *)sub_1413661b0(local_28, 3);
    a2->f0x0_32 = v1->f0x0_32;
    a2->f0x8_32 = v1->f0x8_32;
    a2->f0x8_64 = v1->f0x8_64;
    a2->f0x8_64 = v1->f0x8_64;
    a2->f0x10_32 = v1->f0x10_32;
    a2->f0x14_8 = v1->f0x14_8;
    a2->f0x18_64 = (uint64_t)&g_1423a0f38;
    a2->f0x10_32 = 3;
    return;
}
