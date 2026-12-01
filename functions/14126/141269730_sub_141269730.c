/* sub_141269730 @ 0x141269730
 * 257 bytes, 13 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126973e __chkstk
 *   0x14126975a sub_141213b40
 *   0x14126976d sub_14121ad20
 *   0x141269776 sub_1412397e0
 *   0x141269786 sub_141213b10
 *   0x1412697a9 sub_1411f3af0
 *   0x1412697b8 sub_141296850
 *   0x1412697e1 sub_1412bfa00
 *   0x1412697eb sub_141213b10
 *   0x141269804 sub_1411f9cb0
 *   0x14126981c sub_141239710
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141269730(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141269730_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[48];
    uint64_t f0x98_64; /* struct s_141269730_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141269730_0) == 160, "");

struct s_1411f9cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141269730_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1411f3af0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141269730_32) == 32, "");

struct s_141213ba0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3af0_0; /* likely: accessed elsewhere (types.h) */

// 0x141269730 sub_141269730 (257 bytes)
// likely: the result (heuristic)
int32_t sub_141269730(struct s_141269730_0 *a1, struct s_1411f9cb0_0 *a2)
{
    struct s_141269730_32 *v1;
    struct s_141213ba0_0 *v2;
    struct s_1402790a0_0 *v3;
    struct s_1411f3af0_0 *v4;
    uint64_t v5;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = (struct s_141269730_32 *)a1->f0x98_64;
    if (a1->f0x60_64 == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_141213ba0_0 *)sub_141213b40();
        if (v2 == NULL) {
            return 0;
        }
        sub_14121ad20(v2, a1);
    }
    v3 = (struct s_1402790a0_0 *)sub_1412397e0();
    if (v3 == NULL) {
        sub_141213b10(v2);
        return 0;
    }
    v4 = (struct s_1411f3af0_0 *)v1->f0x18_64;
    if (v4 != NULL) {
        sub_141296850((void *)v3 + 8, sub_1411f3af0(v4), 0);
    }
    v5 = sub_1412bfa00(0, (void *)v3 + 8, 0, (int64_t)(int32_t)v1->f0x0_32, (int64_t)(int32_t)v1->f0x4_32, shadow_0, v2);
    sub_141213b10(v2);
    if ((int32_t)v5 < 1) {
        sub_141239710(v3);
        return v5;
    }
    sub_1411f9cb0(a2, 116, v3);
    return v5;
}
