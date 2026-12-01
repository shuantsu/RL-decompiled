/* sub_1404043d0 @ 0x1404043d0
 * 222 bytes, 5 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140404466 sub_1403fade0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f3430 g_1424f3430 read 16
 * interface:
 *   signature: void sub_1404043d0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404043d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2048];
    uint32_t f0x800_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404043d0_2) == 2052, "");

struct s_1404043d0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[108];
    uint64_t f0x108_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404043d0_3) == 272, "");

// 0x1404043d0 sub_1404043d0 (222 bytes)
// likely: that there is no result (heuristic)
void sub_1404043d0(uint64_t a1, void *a2, struct s_1404043d0_2 *a3, struct s_1404043d0_3 *a4, uint32_t a5, uint32_t a6)
{
    int32_t v1;
    float v2;
    uint32_t v3;
    int64_t v4;
    void *v5, *v6;

    v1 = a3->f0x800_32;
    v2 = as_f32(a5) / a4->f0x98_f32;
    if (v1 >= 1) {
        v3 = a6;
        v4 = 0;
        do {
            v5 = (void *)a3 + (v4 << 3);
            v6 = (void *)(((int64_t)*(int32_u *)v5 << 5) + *(uint64_u *)a2);
            sub_1403fade0(v6, a4, *(uint32_u *)(a4->f0x108_64 + ((int64_t)(int32_t)(*(uint32_u *)(v5 + 4) << 1) << 2) + 4), __noarg, v2, v3);
            v4 = v4 + 1;
            *(uint128_u *)v6 = v_fmul32x4(*(uint128_u *)&g_1424f3430, *(uint128_u *)v6);
        } while (v4 < v1);
    }
    return;
}
