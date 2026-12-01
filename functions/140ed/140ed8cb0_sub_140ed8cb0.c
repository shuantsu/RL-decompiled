/* sub_140ed8cb0 @ 0x140ed8cb0
 * 190 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ed8cd1 sub_140efca70
 *   0x140ed8d2b sub_140f6af70
 *   0x140ed8d4c sub_140f2f880
 * tail calls:
 *   sub_140f72be0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ed8cb0(i64 a0@rcx (unused), i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ed8cb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[132];
    uint64_t f0x130_64; /* struct s_140efca70_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed8cb0_1) == 312, "");

struct s_140efca70_0; /* likely: accessed elsewhere (types.h) */

struct s_140efca70_1; /* likely: accessed elsewhere (types.h) */

struct s_140f6af70_0; /* likely: accessed elsewhere (types.h) */

// 0x140ed8cb0 sub_140ed8cb0 (190 bytes)
// likely: that there is no result (heuristic)
void sub_140ed8cb0(uint64_t a1, struct s_140ed8cb0_1 *a2, uint128_t a3)
{
    struct s_140efca70_1 *v1;
    uint128_t v2, v3, v4;
    struct s_140efca70_0 *v5;
    uint64_t v6;
    int32_t v7, v8;
    uint8_t local_58[64];

    v1 = (struct s_140efca70_1 *)sub_140efca70(a2->f0x130_64, local_58);
    v2 = *(uint128_u *)((void *)v1 + 16);
    v3 = *(uint128_u *)((void *)v1 + 32);
    v4 = *(uint128_u *)((void *)v1 + 48);
    v5 = (struct s_140efca70_0 *)a2->f0x130_64;
    *(uint128_u *)((void *)v5 + 1504) = *(uint128_u *)v1;
    *(uint128_u *)((void *)v5 + 1520) = v2;
    *(uint128_u *)((void *)v5 + 1536) = v3;
    *(uint128_u *)((void *)v5 + 1552) = v4;
    if ((int32_t)a2->f0xa8_32 >= 1) {
        v6 = 0;
        v7 = 0;
        do {
            sub_140f6af70(*(uint64_u *)(a2->f0xa0_64 + v6));
            v8 = v7 + 1;
            v6 = v6 + 8;
            v7 = v8;
        } while (v7 < (int32_t)a2->f0xa8_32);
    }
    sub_140f2f880(a2, a3);
    sub_140f72be0(a2); return;
}
