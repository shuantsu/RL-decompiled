/* sub_14012e0f0 @ 0x14012e0f0
 * 140 bytes, 16 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14012e128 memcmp (import)
 *   0x14012e164 memcmp (import)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14012e0f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14012e0f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14012e0f0_1 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012e0f0_1) == 32, "");

struct s_14012e0f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012e0f0_0) == 120, "");

// 0x14012e0f0 sub_14012e0f0 (140 bytes)
// likely: the result (heuristic)
int32_t sub_14012e0f0(struct s_14012e0f0_0 *a1, struct s_14012e0f0_1 *a2)
{
    uint64_t v1, v2;
    struct s_14012e0f0_1 *v3;
    void *v4, *v5;
    uint32_t v6;

    v1 = a1->f0x48_64;
    v2 = a2->f0x10_64;
    if (v2 == v1) {
        if (a2->f0x18_64 < 16) {
            v3 = a2;
        } else {
            v3 = (struct s_14012e0f0_1 *)a2->f0x0_64;
        }
        if (a1->f0x50_64 < 16) {
            v4 = (void *)a1 + 56;
        } else {
            v4 = (void *)a1->f0x38_64;
        }
        if ((uint32_t)memcmp(v3, v4, v1) /* likely */ == 0) {
            return 0;
        }
    }
    if (v2 != a1->f0x68_64) {
        return 2;
    }
    if (a2->f0x18_64 >= 16) {
        a2 = (struct s_14012e0f0_1 *)a2->f0x0_64;
    }
    if (a1->f0x70_64 < 16) {
        v5 = (void *)a1 + 88;
    } else {
        v5 = (void *)a1->f0x58_64;
    }
    v6 = 2 - (uint32_t)((uint32_t)memcmp(a2, v5, v2) /* likely */ == 0);
    return v6;
}
