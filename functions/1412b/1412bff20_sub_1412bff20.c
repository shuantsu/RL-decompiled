/* sub_1412bff20 @ 0x1412bff20
 * 146 bytes, 3 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412bff39 __chkstk
 *   0x1412bff4f sub_1412147b0
 *   0x1412bff68 sub_141214c70
 *   0x1412bff80 sub_14126fdd0
 *   0x1412bff92 sub_141213f20
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412bff20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14126efa0_0 (likely: the first parameter of 13 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141214b70_0; /* likely: accessed elsewhere (types.h) */

struct s_141214c70_1; /* likely: accessed elsewhere (types.h) */

struct s_1412bff20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141214390_0 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_14126fdd0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bff20_1) == 32, "");

struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

struct s_141214390_0; /* likely: accessed elsewhere (types.h) */

struct s_14126fdd0_1; /* likely: accessed elsewhere (types.h) */

// 0x1412bff20 sub_1412bff20 (146 bytes)
// likely: the result (heuristic)
uint64_t sub_1412bff20(void *a1, struct s_1412bff20_1 *a2, struct s_141214c70_1 *a3, struct s_141214b70_0 *a4)
{
    struct s_141213f20_0 *v1;
    bool v2;

    __chkstk();
    v1 = (struct s_141213f20_0 *)sub_1412147b0();
    if (v1 != NULL) {
        sub_141214c70(v1, a3, 4);
        v2 = (uint32_t)sub_14126fdd0(a4, a2->f0x18_64, v1, a2->f0x8_64, a1) != 0;
        sub_141213f20(v1);
        v1 = (struct s_141213f20_0 *)(uint64_t)v2;
    }
    return (uint64_t)v1;
}
