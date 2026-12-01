/* sub_1404beda0 @ 0x1404beda0
 * 193 bytes, 10 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404bedea sub_1404a4fb0
 *   0x1404bee31 sub_140324c10
 *   0x1404bee46 memcpy (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1404beda0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404beda0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1404beda0_1) == 16, "");

struct s_1404beda0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64; /* pointer */
            uint64_t f0x40_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404beda0_0) == 72, "");

// 0x1404beda0 sub_1404beda0 (193 bytes)
// likely: the result (heuristic)
struct s_1404beda0_1 *sub_1404beda0(struct s_1404beda0_0 *a1, struct s_1404beda0_1 *a2)
{
    uint64_t v1, v4, v5;
    int32_t v2, v6;
    void *v3;
    uint32_t local_18;

    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_18 = 1;
    v1 = a1->f0x38_64;
    v2 = (uint32_t)v1 - a1->f0x30_32;
    if (v1 + 1 > a1->f0x40_64) {
        sub_1404a4fb0((void *)a1 + 32, 1);
    }
    v3 = (void *)a1->f0x38_64;
    a1->f0x38_64 = (uint64_t)v3 + 1;
    *(uint8_t *)v3 = 0;
    a1->f0x38_64 = a1->f0x38_64 - 1;
    v4 = a1->f0x30_64;
    if (v2 < 1) {
        return a2;
    }
    v5 = a2->f0x0_64;
    if (v4 == v5) {
        return a2;
    }
    v6 = a2->f0x8_32 + v2;
    if (v6 > (int32_t)a2->f0xc_32) {
        a2->f0xc_32 = v6;
        if (v5 != 0 || v6 >= 1) {
            v5 = sub_140324c10(v5, (uint32_t)v6, 8) /* likely */;
            a2->f0x0_64 = v5;
        }
    }
    memcpy((int32_t)a2->f0x8_32 + v5, v4, (int64_t)v2) /* likely */;
    a2->f0x8_32 = a2->f0x8_32 + v2;
    return a2;
}
