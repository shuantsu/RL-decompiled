/* sub_14103c4e0 @ 0x14103c4e0
 * 80 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103c4f4 sub_140fcff30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1d1b0 slot 13, class_141f1d380 slot 13
 * vtable slots:
 *   slot 13 of 0x141f1d2b0 vtable_141f1d2b0 [code]
 *   slot 13 of 0x141f1d3f8 vtable_141f1d3f8 [code]
 * interface:
 *   signature: i32@rax sub_14103c4e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r9, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a150; /* likely: a class, its layout is in types.h */

struct s_14103c4e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103c4e0_32) == 84, "");

// 0x14103c4e0 sub_14103c4e0 (80 bytes)
// likely: the result (heuristic)
int32_t sub_14103c4e0(struct class_141f1a150 *this, void *a2, void *a3)
{
    struct s_14103c4e0_32 *v1;

    v1 = (struct s_14103c4e0_32 *)sub_140fcff30((void *)this - 48);
    if (v1 != NULL) {
        *(uint32_u *)a2 = v1->f0x50_32;
        *(uint128_u *)a3 = *(uint128_u *)((void *)v1 + 128);
        return 1;
    }
    return 2;
}
