/* sub_1404bec80 @ 0x1404bec80
 * 282 bytes, 14 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404becc7 sub_1404a4fb0
 *   0x1404bece8 sub_14038eaa0
 *   0x1404bed03 wcslen (import)
 *   0x1404bed29 sub_140324c10
 *   0x1404bed45 memcpy (import)
 *   0x1404bed6d sub_14038f780
 *   0x1404bed80 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1404bec80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404bec80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bec80_1) == 16, "");

struct s_1404bec80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bec80_0) == 72, "");

struct s_1404bec80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bec80_32) == 264, "");

// 0x1404bec80 sub_1404bec80 (282 bytes)
// likely: the result (heuristic)
struct s_1404bec80_1 *sub_1404bec80(struct s_1404bec80_0 *a1, struct s_1404bec80_1 *a2)
{
    void *v1, *v2, *v6;
    int32_t v3, v5;
    uint64_t v4;
    uint64_t local_130;
    uint8_t local_128[256];
    uint64_t local_28;

    local_130 = (uint64_t)a2;
    if (a1->f0x38_64 + 1 > a1->f0x40_64) {
        sub_1404a4fb0((void *)a1 + 32, 1);
    }
    v1 = (void *)a1->f0x38_64;
    a1->f0x38_64 = (uint64_t)v1 + 1;
    *(uint8_t *)v1 = 0;
    a1->f0x38_64 = a1->f0x38_64 - 1;
    v2 = *(ptr_u *)(sub_14038eaa0(local_128, a1->f0x30_64) + 256);
    if (v2 == NULL || *(uint16_u *)v2 == 0) {
        v3 = 0;
    } else {
        v3 = (uint32_t)(wcslen(v2) /* likely */ + 1);
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = v3;
    a2->f0xc_32 = v3;
    if (v3 < 1) {
        v4 = 0;
    } else {
        v4 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
        a2->f0x0_64 = v4;
    }
    v5 = a2->f0x8_32;
    if (v5 != 0) {
        memcpy(v4, v2, (int64_t)v5 << 1) /* likely */;
    }
    v6 = (void *)local_28;
    if (v6 != NULL) {
        *(uint16_u *)v6 = 0;
        if (local_28 != (uint64_t)local_128) {
            sub_14038f780();
        }
    }
    return a2;
}
