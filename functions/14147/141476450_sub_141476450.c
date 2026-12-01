/* sub_141476450 @ 0x141476450
 * 194 bytes, 8 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414764b7 sub_141476b90
 *   0x1414764f4 sub_141476cb0
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141476450(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141476450_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1448];
    uint64_t f0x5a8_64;
    uint8_t _pad_0x5b0[264];
    uint64_t f0x6b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141476450_0) == 1728, "");

// 0x141476450 sub_141476450 (194 bytes)
// likely: that there is no result (heuristic)
void sub_141476450(struct s_141476450_0 *a1, uint64_t a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v5, v7;
    void *v6;
    uint32_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = a5;
    v2 = a6;
    local_28 = as_u32(a3);
    local_24 = as_u32(a4);
    local_20 = v1;
    local_1c = v2;
    local_38 = 8;
    local_30 = a2;
    v3 = (uint64_t)&local_38;
    v4 = 32;
    do {
        sub_141476b90((void *)a1 + 96, v3);
        v3 = v3 + 1;
        v4 = v4 - 1;
    } while (v4 != 0);
    v5 = a1->f0x5a8_64;
    if (v5 != 0) {
        v6 = (void *)a1->f0x6b8_64;
        v7 = 0;
        do {
            if (a2 == *(uint64_u *)v6) {
                return;
            }
            v7 = v7 + 1;
            v6 = v6 + 8;
        } while (v7 < v5);
    }
    sub_141476cb0((void *)a1 + 1440, &shadow_1);
    return;
}
