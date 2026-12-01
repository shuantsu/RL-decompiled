/* sub_1400f0e90 @ 0x1400f0e90
 * 224 bytes, 12 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400f0f80
 * calls:
 *   0x1400f0ee8 sub_14038f5c0
 *   0x1400f0f03 sub_14038f5c0
 *   0x1400f0f3c sub_140138020
 *   0x1400f0f6b sub_1400ef010 noreturn
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400f0e90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400f0e90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f0e90_0) == 24, "");

// 0x1400f0e90 sub_1400f0e90 (224 bytes)
// likely: that there is no result (heuristic)
void sub_1400f0e90(struct s_1400f0e90_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4;
    void *v5;
    uint64_t local_58;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    if (a2 == 0) {
        return;
    }
    if (a2 >> 59 != 0) {
        sub_1400ef010(); /* does not return */
    }
    v1 = a2 << 5;
    if (v1 < 4096) {
        if (v1 == 0) {
            v2 = 0;
        } else {
            v2 = sub_14038f5c0(v1) /* likely */;
        }
    } else {
        v3 = sub_14038f5c0(v1 < 0xffffffffffffffd9 ? v1 + 39 : 0xffffffffffffffff) /* likely */;
        v2 = (v3 + 39) & 0xffffffffffffffe0;
        *(uint64_u *)(v2 - 8) = v3;
    }
    a1->f0x0_64 = v2;
    a1->f0x8_64 = v2;
    a1->f0x10_64 = v1 + v2;
    v4 = 0;
    do {
        v5 = (void *)(v2 + v4);
        local_58 = (uint64_t)v5;
        sub_140138020(v5);
        v4 = v4 + 32;
        a2 = a2 - 1;
    } while (a2 != 0);
    a1->f0x8_64 = v2 + v4;
    return;
}
