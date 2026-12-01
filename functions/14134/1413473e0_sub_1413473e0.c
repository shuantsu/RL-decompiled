/* sub_1413473e0 @ 0x1413473e0
 * 198 bytes, 11 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413473f0 __chkstk
 *   0x14134742b sub_14126f2d0
 *   0x141347438 sub_1412147b0
 *   0x141347452 sub_1412bff20
 *   0x141347462 sub_141213fa0
 *   0x141347470 sub_141214310
 *   0x141347478 sub_14126f020
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413473e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412397c0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1413473e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[64];
    uint64_t f0x60_64; /* struct s_141213fa0_1 * */
    uint64_t f0x68_64; /* struct s_141214c70_1 * */
    uint8_t _pad_0x70[64];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413473e0_0) == 184, "");

struct s_14126f020_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214c70_1; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

// 0x1413473e0 sub_1413473e0 (198 bytes)
// likely: the result (heuristic)
int32_t sub_1413473e0(struct s_1413473e0_0 *a1)
{
    struct s_14126f020_0 *v1;
    struct s_141213fa0_0 *v2;
    uint32_t v3;

    __chkstk();
    if (a1->f0x8_64 == 0 || a1->f0x18_64 == 0) {
        return 0;
    }
    if (a1->f0x68_64 == 0) {
        return 0;
    }
    if (a1->f0x60_64 == 0) {
        return 0;
    }
    v1 = (struct s_14126f020_0 *)sub_14126f2d0(a1->f0xb0_64);
    if (v1 == NULL) {
        v2 = NULL;
        v3 = 0;
    } else {
        v2 = (struct s_141213fa0_0 *)sub_1412147b0();
        if (v2 == NULL) {
            v3 = 0;
        } else if ((uint32_t)sub_1412bff20(v1, a1, a1->f0x68_64, v2) == 0) {
            v3 = 0;
        } else {
            v3 = (uint32_t)sub_141213fa0(v2, a1->f0x60_64) == 0;
        }
    }
    sub_141214310(v2);
    sub_14126f020(v1);
    return v3;
}
