/* sub_14079d750 @ 0x14079d750
 * 156 bytes, 4 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14079d77e sub_140779f00
 *   0x14079d7b4 sub_140324c10
 *   0x14079d7c9 memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14079d750(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14079d750_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[20];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079d750_0) == 52, "");

struct s_14079d750_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079d750_1) == 52, "");

// 0x14079d750 sub_14079d750 (156 bytes)
// likely: the result (heuristic)
struct s_14079d750_0 *sub_14079d750(struct s_14079d750_0 *a1, struct s_14079d750_1 *a2)
{
    int32_t v1;
    uint64_t v2;

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_32 = a2->f0x8_32;
    sub_140779f00((void *)a1 + 16, (void *)a2 + 16);
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    if ((void *)&a1->f0x20_64 != &a2->f0x20_64) {
        v1 = a2->f0x28_32;
        if (v1 >= 1) {
            a1->f0x2c_32 = v1;
            v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
            a1->f0x20_64 = v2;
            memcpy(v2, a2->f0x20_64, (int64_t)(int32_t)a2->f0x28_32 << 1) /* likely */;
            a1->f0x28_32 = a2->f0x28_32;
        }
    }
    a1->f0x30_32 = a2->f0x30_32;
    return a1;
}
