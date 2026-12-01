/* sub_1408a9640 @ 0x1408a9640
 * 199 bytes, 7 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408a9682 sub_140324c10
 *   0x1408a969c memcpy (import)
 *   0x1408a96d6 sub_140324c10
 *   0x1408a96ec memcpy (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1408a9640(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408a9640_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[8];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a9640_0) == 32, "");

struct s_1408a9640_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a9640_1) == 28, "");

// 0x1408a9640 sub_1408a9640 (199 bytes)
// likely: the result (heuristic)
struct s_1408a9640_0 *sub_1408a9640(struct s_1408a9640_0 *a1, struct s_1408a9640_1 *a2)
{
    int32_t v1, v3;
    uint64_t v2, v4;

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
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    if ((void *)&a1->f0x10_64 != &a2->f0x10_64) {
        v3 = a2->f0x18_32;
        if (v3 >= 1) {
            a1->f0x1c_32 = v3;
            v4 = sub_140324c10(0, (uint32_t)(v3 << 4), 8) /* likely */;
            a1->f0x10_64 = v4;
            memcpy(v4, a2->f0x10_64, (int64_t)(int32_t)a2->f0x18_32 << 4) /* likely */;
            a1->f0x18_32 = a2->f0x18_32;
        }
    }
    return a1;
}
