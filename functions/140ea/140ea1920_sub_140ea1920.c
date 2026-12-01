/* sub_140ea1920 @ 0x140ea1920
 * 236 bytes, 7 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea1978 sub_140324c10
 *   0x140ea198e memcpy (import)
 *   0x140ea19d5 sub_140324c10
 *   0x140ea19eb memcpy (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140ea1920(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ea1920_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[16];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea1920_0) == 48, "");

struct s_140ea1920_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea1920_1) == 44, "");

// 0x140ea1920 sub_140ea1920 (236 bytes)
// likely: the result (heuristic)
struct s_140ea1920_0 *sub_140ea1920(struct s_140ea1920_0 *a1, struct s_140ea1920_1 *a2)
{
    int32_t v1, v3;
    uint64_t v2, v4;

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    if ((void *)&a1->f0x8_64 != &a2->f0x8_64) {
        v1 = a2->f0x10_32;
        if (v1 >= 1) {
            a1->f0x14_32 = v1;
            v2 = sub_140324c10(0, (uint32_t)(v1 << 3), 8) /* likely */;
            a1->f0x8_64 = v2;
            memcpy(v2, a2->f0x8_64, (int64_t)(int32_t)a2->f0x10_32 << 3) /* likely */;
            a1->f0x10_32 = a2->f0x10_32;
        }
    }
    a1->f0x18_64 = a2->f0x18_64;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    if ((void *)&a1->f0x20_64 != &a2->f0x20_64) {
        v3 = a2->f0x28_32;
        if (v3 >= 1) {
            a1->f0x2c_32 = v3;
            v4 = sub_140324c10(0, (uint32_t)(v3 << 3), 8) /* likely */;
            a1->f0x20_64 = v4;
            memcpy(v4, a2->f0x20_64, (int64_t)(int32_t)a2->f0x28_32 << 3) /* likely */;
            a1->f0x28_32 = a2->f0x28_32;
        }
    }
    return a1;
}
