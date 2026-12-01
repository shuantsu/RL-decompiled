/* sub_141269210 @ 0x141269210
 * 155 bytes, 6 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141269223 __chkstk
 *   0x141269242 sub_1411fa590
 *   0x141269258 sub_1411f3b90
 *   0x141269283 sub_1412a82a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141269210(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141269210_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1411fa590_0 * */
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64; /* struct s_141269210_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141269210_0) == 160, "");

struct s_141269210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411f3b90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141269210_32) == 32, "");

struct s_1411fa590_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

struct s_1412a82a0_16; /* likely: accessed elsewhere (types.h) */

// 0x141269210 sub_141269210 (155 bytes)
// likely: the result (heuristic)
uint64_t sub_141269210(struct s_141269210_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    struct s_141269210_32 *v1;
    uint64_t v2, v4;
    struct s_1411f3b90_0 *v3;
    struct s_1412a82a0_16 *v5;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = (struct s_141269210_32 *)a1->f0x98_64;
    v2 = sub_1411fa590(a1->f0x88_64);
    v3 = (struct s_1411f3b90_0 *)v1->f0x18_64;
    v4 = a5;
    if (v3 != NULL) {
        if (v4 != (uint64_t)(int32_t)sub_1411f3b90(v3)) {
            return 0;
        }
    }
    v5 = (struct s_1412a82a0_16 *)sub_1412a82a0(0, a4, (uint32_t)v4, a2, &shadow_0, v2) /* likely */;
    if ((int32_t)(uint64_t)v5 < 1) {
        return (uint64_t)v5;
    }
    *(uint64_u *)a3 = shadow_0;
    return 1;
}
