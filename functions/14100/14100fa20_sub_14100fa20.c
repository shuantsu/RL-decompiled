/* sub_14100fa20 @ 0x14100fa20
 * 96 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100fa33 sub_140fabf00
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_14100fa20(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100fa20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint8_t f0x1f8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100fa20_32) == 505, "");

// 0x14100fa20 sub_14100fa20 (96 bytes)
// likely: the result (heuristic)
uint128_t sub_14100fa20(void *a1, uint128_t a2)
{
    struct s_14100fa20_32 *v1;
    uint8_t v2;
    void *v3, *v4;

    v1 = (struct s_14100fa20_32 *)sub_140fabf00(a1 + 360);
    if (v1 != NULL) {
        v2 = v1->f0x1f8_8;
        if (v2 != 255) {
            v3 = (void *)v1 + ((uint64_t)v2 + 2) * 24;
            v4 = *(ptr_u *)v3;
            if (v4 != NULL) {
                a2 = insert128(a2, as_u32(as_f32((uint32_t)a2) * *(float_u *)(v4 + (uint64_t)(*(uint32_u *)(v3 + 8) - 2) * 12) * 0.01f), 0, 32);
            }
        }
    }
    return a2;
}
