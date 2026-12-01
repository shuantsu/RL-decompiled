/* sub_14104b750 @ 0x14104b750
 * 93 bytes, 8 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104b7a3 sub_14104b650
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14104b750(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14104b750_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14104b750_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104b750_0) == 64, "");

struct s_14104b750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14104b750_32 * */
    uint8_t _pad_0x20[288];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104b750_32) == 328, "");

// 0x14104b750 sub_14104b750 (93 bytes)
// likely: that there is no result (heuristic)
void sub_14104b750(struct s_14104b750_0 *a1, void *a2)
{
    struct s_14104b750_32 *v1, *v2;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18[24];

    v1 = (struct s_14104b750_32 *)a1->f0x38_64;
    local_28 = (uint64_t)v1;
    local_20 = 0;
    if (v1 == NULL) {
        return;
    }
    while (v1->f0x140_64 != (uint64_t)a2) {
        v2 = (struct s_14104b750_32 *)v1->f0x18_64;
        local_20 = (uint64_t)v1;
        local_28 = (uint64_t)v2;
        if (v2 == NULL) {
            return;
        }
        v1 = v2;
    }
    if (v1 != NULL) {
        sub_14104b650(a1, local_18, &local_28);
    }
    return;
}
