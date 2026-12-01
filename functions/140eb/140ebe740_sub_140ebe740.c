/* sub_140ebe740 @ 0x140ebe740
 * 222 bytes, 5 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ebe77c sub_1402d7bd0
 *   0x140ebe79c sub_140324c10
 *   0x140ebe7d2 sub_1403a6150
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ebe740(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ebe740_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebe740_0) == 16, "");

// 0x140ebe740 sub_140ebe740 (222 bytes)
// likely: that there is no result (heuristic)
void sub_140ebe740(struct s_140ebe740_0 *a1, uint64_t a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5, v6, v7;
    void *v8, *v11;
    uint32_t v9, v10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32;
    v3 = v1 + 1;
    a1->f0x8_32 = v3;
    if (v3 > v2) {
        v4 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 40);
        a1->f0xc_32 = v4;
        v5 = a1->f0x0_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a1->f0x0_64 = sub_140324c10(v5, (uint32_t)(v4 * 5) << 3, 8) /* likely */;
        }
    }
    v6 = (int64_t)v1 * 40;
    v7 = a1->f0x0_64 + v6;
    *(uint128_u *)v7 = 0;
    *(uint128_u *)(v7 + 16) = 0;
    *(uint64_u *)(v7 + 32) = 0;
    v8 = (void *)a1->f0x0_64;
    sub_1403a6150(&shadow_0, a2, 1);
    v9 = a5;
    v10 = a6;
    v11 = v8 + v6;
    *(uint64_u *)v11 = shadow_0;
    *(float_u *)(v11 + 8) = a3;
    *(float_u *)(v11 + 12) = a4;
    *(uint32_u *)(v11 + 16) = v9;
    *(uint32_u *)(v11 + 20) = v10;
    return;
}
