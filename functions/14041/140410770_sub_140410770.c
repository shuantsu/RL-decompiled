/* sub_140410770 @ 0x140410770
 * 110 bytes, 4 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404107ab sub_140324c10
 *   0x1404107c5 memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140410770(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140410770_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140410770_0) == 16, "");

struct s_140410770_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140410770_1) == 12, "");

// 0x140410770 sub_140410770 (110 bytes)
// likely: the result (heuristic)
struct s_140410770_0 *sub_140410770(struct s_140410770_0 *a1, struct s_140410770_1 *a2)
{
    int32_t v1;
    uint64_t v2;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    if ((void *)a1 != a2) {
        v1 = a2->f0x8_32;
        if (v1 >= 1) {
            a1->f0xc_32 = v1;
            v2 = sub_140324c10(0, (uint32_t)(v1 * 12), 8) /* likely */;
            a1->f0x0_64 = v2;
            memcpy(v2, a2->f0x0_64, (int64_t)(int32_t)a2->f0x8_32 * 12) /* likely */;
            a1->f0x8_32 = a2->f0x8_32;
        }
    }
    return a1;
}
