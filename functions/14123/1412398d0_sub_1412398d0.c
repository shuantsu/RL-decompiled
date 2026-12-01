/* sub_1412398d0 @ 0x1412398d0
 * 88 bytes, 8 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412398d7 __chkstk
 *   0x141239911 sub_141296420
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412398d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141239710_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1412398d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[152];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412398d0_0) == 192, "");

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

// 0x1412398d0 sub_1412398d0 (88 bytes)
// likely: the result (heuristic)
int32_t sub_1412398d0(struct s_1412398d0_0 *a1, struct s_141214310_0 *a2, struct s_141214310_0 *a3, struct s_141214310_0 *a4)
{
    __chkstk();
    if ((a1->f0x8_64 != 0 || a2 != NULL) && (a1->f0x10_64 != 0 || a3 != NULL) && (a1->f0x18_64 != 0 || a4 != NULL)) {
        sub_141296420((void *)a1 + 8, a2, a3, a4);
        a1->f0xb8_64 = a1->f0xb8_64 + 1;
        return 1;
    }
    return 0;
}
