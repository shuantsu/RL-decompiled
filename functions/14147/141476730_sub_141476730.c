/* sub_141476730 @ 0x141476730
 * 200 bytes, 8 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141476779 sub_141476b90
 *   0x141476793 (indirect)
 *   0x1414767d5 sub_141476cb0
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141476730(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141476730_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1160];
    uint64_t f0x488_64;
    uint8_t _pad_0x490[264];
    uint64_t f0x598_64; /* pointer */
    uint8_t _pad_0x5a0[576];
    uint64_t f0x7e0_64; /* pointer */
    union { uint32_t f0x7e8_32; float f0x7e8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141476730_0) == 2028, "");

// 0x141476730 sub_141476730 (200 bytes)
// likely: that there is no result (heuristic)
void sub_141476730(struct s_141476730_0 *a1, void *a2, float a3)
{
    uint64_t v1, v4, v6;
    uint32_t v2;
    uint128_t v3;
    void *v5;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_38 = 4;
    local_34 = as_u32(a3);
    local_30 = (uint64_t)a2;
    v1 = (uint64_t)&local_38;
    v2 = 16;
    do {
        sub_141476b90((void *)a1 + 96, v1);
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v2 != 0);
    a1->f0x7e0_64 = (uint64_t)a2;
    v3 = VCALL(a2, 22)(a2) /* likely */;
    v4 = a1->f0x488_64;
    a1->f0x7e8_f32 = a3 / as_f32((uint32_t)v3);
    if (v4 != 0) {
        v5 = (void *)a1->f0x598_64;
        v6 = 0;
        do {
            if ((uint64_t)a2 == *(uint64_u *)v5) {
                return;
            }
            v6 = v6 + 1;
            v5 = v5 + 8;
        } while (v6 < v4);
    }
    sub_141476cb0((void *)a1 + 1152, &shadow_1);
    return;
}
