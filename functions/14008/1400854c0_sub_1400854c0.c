/* sub_1400854c0 @ 0x1400854c0
 * 264 bytes, 1 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14008551b sub_140085180
 *   0x140085534 sub_140085180
 *   0x140085556 sub_140085180
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400854c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400854c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1400854c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400854c0_0) == 32, "");

// 0x1400854c0 sub_1400854c0 (264 bytes)
// likely: that there is no result (heuristic)
void sub_1400854c0(struct s_1400854c0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    local_78 = sub_140085180(__noarg, __noarg, 15);
    local_70 = __clobbered_rdx;
    local_88 = sub_140085180(__noarg, __noarg, 15);
    local_80 = __clobbered_rdx;
    v1 = sub_140085180(__noarg, __noarg, 15);
    v2 = local_88;
    v3 = local_78;
    v4 = local_70;
    v5 = __clobbered_rdx ^ local_80;
    a1->f0x0_64 = v2;
    a1->f0x18_64 = v4;
    v6 = v5 ^ v3 ^ v4;
    a1->f0x10_64 = v6;
    a1->f0x8_64 = v1 ^ __clobbered_rdx ^ v2 ^ v4 ^ v6;
    return;
}
