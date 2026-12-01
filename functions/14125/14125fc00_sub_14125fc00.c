/* sub_14125fc00 @ 0x14125fc00
 * 206 bytes, 12 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125fc0b __chkstk
 *   0x14125fc2c sub_1411e6560
 *   0x14125fc45 sub_14126e710
 *   0x14125fc5a sub_1412555a0
 *   0x14125fc6b sub_14121d610
 *   0x14125fc8f sub_14121dc10
 *   0x14125fca0 sub_1411f9cb0
 *   0x14125fcbc sub_14121d620
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14125fc00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_14125fc00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125fc00_0) == 16, "");

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412555a0_1; /* likely: accessed elsewhere (types.h) */

// 0x14125fc00 sub_14125fc00 (206 bytes)
// likely: the result (heuristic)
int32_t sub_14125fc00(struct s_14125fc00_0 *a1, uint64_t a2)
{
    struct s_1402790a0_0 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint64_t local_18;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    __chkstk();
    if ((uint32_t)sub_1411e6560(0, shadow_3, &shadow_2, &local_18, a2) == 0) {
        return 0;
    }
    v1 = (struct s_1402790a0_0 *)sub_14126e710(0, shadow_3, shadow_2);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_1412555a0(v1, local_18) == 0) {
        sub_14121d620(v1);
        return 0;
    }
    sub_14121d610(v1, 0xf000);
    v2 = *(uint32_u *)a1->f0x8_64;
    if (v2 == 6) {
        v3 = 0;
        sub_14121dc10(v1, v3);
    } else if (v2 == 912) {
        v4 = 4096;
        sub_14121dc10(v1, v4);
    }
    if ((uint32_t)sub_1411f9cb0(a1, *(uint32_u *)a1->f0x8_64, v1) != 0) {
        return 1;
    }
    sub_14121d620(v1);
    return 0;
}
