/* sub_14180d960 @ 0x14180d960
 * 212 bytes, 5 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180d98f sub_14180de10
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14180d960(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14180d960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[32];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180d960_0) == 104, "");

// 0x14180d960 sub_14180d960 (212 bytes)
// likely: that there is no result (heuristic)
void sub_14180d960(struct s_14180d960_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4;
    void *v5;
    uint64_t local_48;
    uint32_t local_3c;

    local_48 = 0;
    local_3c = 0;
    sub_14180de10((void *)a1 + 8, a2 + 1, &local_48);
    if ((uint32_t)((int64_t)(a1->f0x10_64 - a1->f0x8_64) / 56) != 0) {
        v1 = 0;
        do {
            v2 = v1 + 1;
            v3 = (uint64_t)v1 * 56 + a1->f0x8_64;
            *(uint64_u *)(v3 + 8) = 0;
            *(uint64_u *)(v3 + 16) = 0;
            *(uint32_u *)(v3 + 32) = 0;
            *(uint64_u *)(v3 + 40) = 0;
            *(uint64_u *)(v3 + 48) = 0;
            *(uint64_u *)(v3 + 24) = 0;
            *(uint64_u *)v3 = 0;
            v1 = v2;
        } while (v1 < (uint32_t)((int64_t)(a1->f0x10_64 - a1->f0x8_64) / 56));
    }
    if (a2 == 0) {
        v4 = 0;
    } else {
        v4 = a1->f0x8_64;
    }
    v5 = (void *)a1->f0x38_64;
    a1->f0x60_64 = v4;
    *(uint32_u *)v5 = a2;
    return;
}
