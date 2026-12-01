/* sub_1403dff30 @ 0x1403dff30
 * 235 bytes, 12 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403dff6a sub_14038edb0
 *   0x1403dff84 wcslen (import)
 *   0x1403dffaa sub_140324c10
 *   0x1403dffc6 memcpy (import)
 *   0x1403dffee sub_14038f780
 *   0x1403e0001 __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1403dff30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403dff30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dff30_0) == 16, "");

struct s_1403dff30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dff30_1) == 12, "");

struct s_1403dff30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dff30_32) == 264, "");

// 0x1403dff30 sub_1403dff30 (235 bytes)
// likely: the result (heuristic)
struct s_1403dff30_0 *sub_1403dff30(struct s_1403dff30_0 *a1, struct s_1403dff30_1 *a2)
{
    void *v1, *v5;
    int32_t v2, v4;
    uint64_t v3;
    uint64_t local_130;
    uint8_t local_128[256];
    uint64_t local_28;

    local_130 = (uint64_t)a1;
    v1 = *(ptr_u *)(sub_14038edb0(local_128, a2->f0x0_64, a2->f0x8_32) + 256);
    if (v1 == NULL || *(uint16_u *)v1 == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)(wcslen(v1) /* likely */ + 1);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = v2;
    a1->f0xc_32 = v2;
    if (v2 < 1) {
        v3 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        a1->f0x0_64 = v3;
    }
    v4 = a1->f0x8_32;
    if (v4 != 0) {
        memcpy(v3, v1, (int64_t)v4 << 1) /* likely */;
    }
    v5 = (void *)local_28;
    if (v5 != NULL) {
        *(uint16_u *)v5 = 0;
        if (local_28 != (uint64_t)local_128) {
            sub_14038f780();
        }
    }
    return a1;
}
