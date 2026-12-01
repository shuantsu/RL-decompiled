/* sub_1409c75c0 @ 0x1409c75c0
 * 138 bytes, 6 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c7615 sub_140324c10
 *   0x1409c7632 memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1409c75c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409c75c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c75c0_0) == 32, "");

struct s_1409c75c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c75c0_1) == 28, "");

// 0x1409c75c0 sub_1409c75c0 (138 bytes)
// likely: the result (heuristic)
struct s_1409c75c0_0 *sub_1409c75c0(struct s_1409c75c0_0 *a1, struct s_1409c75c0_1 *a2)
{
    int32_t v1, v4;
    uint64_t v2, v3;

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_8 = a2->f0x8_8;
    v1 = a2->f0x18_32;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = v1;
    a1->f0x1c_32 = v1;
    v2 = a1->f0x10_64;
    if (v2 != 0 || v1 >= 1) {
        v3 = sub_140324c10(v2, (uint32_t)(v1 << 1), 8) /* likely */;
        a1->f0x10_64 = v3;
    } else {
        v3 = 0;
    }
    v4 = a1->f0x18_32;
    if (v4 != 0) {
        memcpy(v3, a2->f0x10_64, (int64_t)v4 << 1) /* likely */;
    }
    return a1;
}
