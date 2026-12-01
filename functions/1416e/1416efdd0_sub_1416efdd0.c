/* sub_1416efdd0 @ 0x1416efdd0
 * 164 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416efe0e sub_1416ec6e0
 *   0x1416efe18 _time64 (import)
 *   0x1416efe45 sub_1416ef690
 *   0x1416efe5c sub_1416ec720
 *   0x1416efe69 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1416efdd0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416efdd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1416ef690_0 * */
    uint8_t _pad_0xc8[24];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[2684];
    uint32_t f0xb64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416efdd0_0) == 2920, "");

struct s_1416ef690_0; /* likely: accessed elsewhere (types.h) */

// 0x1416efdd0 sub_1416efdd0 (164 bytes)
// likely: that there is no result (heuristic)
void sub_1416efdd0(struct s_1416efdd0_0 *a1)
{
    struct s_1416ef690_0 *v1;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;

    if (a1->f0xb64_32 == -1) {
        return;
    }
    if (a1->f0xc0_64 == 0) {
        return;
    }
    if (a1->f0xe0_64 != 0) {
        sub_1416ec6e0(a1, 3);
    }
    _time64(&local_28) /* likely */;
    v1 = (struct s_1416ef690_0 *)a1->f0xc0_64;
    local_20 = a1->f0xb64_32;
    local_18 = local_28;
    sub_1416ef690(v1, &local_20, sub_1416f0b20);
    if (a1->f0xe0_64 != 0) {
        sub_1416ec720(a1, 3);
    }
    return;
}
