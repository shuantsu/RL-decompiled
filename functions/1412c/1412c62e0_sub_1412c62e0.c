/* sub_1412c62e0 @ 0x1412c62e0
 * 156 bytes, 7 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c62f0 __chkstk
 *   0x1412c6301 sub_141226350
 *   0x1412c630e sub_1404e7ad0
 *   0x1412c632f (indirect)
 * tail calls:
 *   sub_1412f7390
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412c62e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_1412c62e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1412f7390_1 * */
    uint64_t f0x18_64; /* struct s_1404e7ad0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c62e0_1) == 32, "");

struct s_1412c62e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c62e0_0) == 8, "");

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412f7390_1; /* likely: accessed elsewhere (types.h) */

// 0x1412c62e0 sub_1412c62e0 (156 bytes)
// likely: the result; parameter a3 (heuristic)
uint64_t sub_1412c62e0(struct s_1412c62e0_0 *a1, struct s_1412c62e0_1 *a2, uint64_t a3)
{
    uint64_t v1;
    struct s_1404e7ad0_0 *v2;

    __chkstk();
    if ((uint32_t)sub_141226350(a1, a2) != 0) {
        return 1;
    }
    if ((uint32_t)sub_1404e7ad0(a2->f0x18_64) != 0) {
        return 1;
    }
    v1 = *(uint64_u *)(a1->f0x0_64 + 208);
    if (v1 != 0) {
        if ((uint32_t)((fn_t)v1)(a1, a2, a3) /* likely */ != 0) {
            v2 = (struct s_1404e7ad0_0 *)a2->f0x18_64;
            return sub_1412f7390(v2, a2->f0x10_64, v2);
        }
    }
    return 0;
}
