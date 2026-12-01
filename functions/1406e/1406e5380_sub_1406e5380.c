/* sub_1406e5380 @ 0x1406e5380
 * 100 bytes, 4 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406e53b9 sub_140324c10
 *   0x1406e53cb memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1406e5380(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406e5380_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1406e5380_1) == 16, "");

struct s_1406e5380_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[784];
    uint64_t f0x310_64;
    uint32_t f0x318_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e5380_0) == 796, "");

// 0x1406e5380 sub_1406e5380 (100 bytes)
// likely: the result (heuristic)
struct s_1406e5380_1 *sub_1406e5380(struct s_1406e5380_0 *a1, struct s_1406e5380_1 *a2)
{
    int32_t v1;
    uint64_t v2;

    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    if ((void *)a2 != &a1->f0x310_64) {
        v1 = a1->f0x318_32;
        if (v1 >= 1) {
            a2->f0xc_32 = v1;
            v2 = sub_140324c10(0, (uint32_t)v1, 8) /* likely */;
            a2->f0x0_64 = v2;
            memcpy(v2, a1->f0x310_64, (int64_t)(int32_t)a1->f0x318_32) /* likely */;
            a2->f0x8_32 = a1->f0x318_32;
        }
    }
    return a2;
}
