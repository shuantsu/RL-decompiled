/* sub_140f06e00 @ 0x140f06e00
 * 130 bytes, 6 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f06e0d sub_140f4c950
 *   0x140f06e17 sub_1403378d0
 *   0x140f06e41 sub_1403a6150
 *   0x140f06e50 sub_140370630
 * tail calls:
 *   sub_140f06e90
 *   sub_140f06e90
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * interface:
 *   signature: i64@rax sub_140f06e00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e78120_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140f06e00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06e00_0) == 60, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f06e00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f06e90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06e00_32) == 104, "");

struct s_140f06e90_0; /* likely: accessed elsewhere (types.h) */

struct s_140f06e00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06e00_33) == 8, "");

// 0x140f06e00 sub_140f06e00 (130 bytes)
// likely: the result (heuristic)
uint64_t sub_140f06e00(struct s_140f06e00_0 *a1)
{
    struct s_140f06e90_0 *v1;
    struct s_140f06e00_33 *v2;
    uint64_t v3;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(sub_1403378d0(sub_140f4c950(), 0) + 96);
    if (a1->f0x38_32 == -1) {
        v2 = (struct s_140f06e00_33 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
    } else {
        v2 = (void *)a1 + 72;
    }
    v3 = sub_140370630((void *)v1 + 304, v2->f0x0_64);
    if (v3 == 0) {
        return sub_140f06e90(v1, 0);
    }
    return sub_140f06e90(v1, *(uint32_u *)v3);
}
