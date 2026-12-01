/* sub_1404b2380 @ 0x1404b2380
 * 138 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b23be sub_140324c10
 *   0x1404b23de memcpy (import)
 *   0x1404b23f7 sub_1402ee560
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1404b2380(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404b2380_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b2380_1) == 16, "");

struct s_1404b2380_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64;
    uint32_t f0x2b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b2380_0) == 692, "");

// 0x1404b2380 sub_1404b2380 (138 bytes)
// likely: the result (heuristic)
struct s_1404b2380_1 *sub_1404b2380(struct s_1404b2380_0 *a1, struct s_1404b2380_1 *a2)
{
    int32_t v1, v3;
    uint64_t v2;

    v1 = a1->f0x2b0_32;
    if ((v1 == 0 ? 0 : v1 - 1) < 1) {
        sub_1402ee560(a1, a2);
    } else {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = v1;
        a2->f0xc_32 = v1;
        if (v1 < 1) {
            v2 = 0;
        } else {
            v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
            a2->f0x0_64 = v2;
        }
        v3 = a2->f0x8_32;
        if (v3 != 0) {
            memcpy(v2, a1->f0x2a8_64, (int64_t)v3 << 1) /* likely */;
            return a2;
        }
    }
    return a2;
}
