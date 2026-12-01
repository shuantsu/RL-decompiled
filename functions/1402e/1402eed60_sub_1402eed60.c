/* sub_1402eed60 @ 0x1402eed60
 * 75 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402eed8d sub_1403a6150
 *   0x1402eed9b sub_1402ed780
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a89548 u"<public bank stem>"
 * globals:
 *   0x1423d20c8 g_1423d20c8 read 8
 * interface:
 *   signature: void sub_1402eed60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rbp, rsi, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402ea570_1 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1402ea570_1; /* likely: accessed elsewhere (types.h) */

struct s_1402eed60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1402ed780_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eed60_32) == 104, "");

struct s_1402ed780_0; /* likely: accessed elsewhere (types.h) */

struct s_1402eed60_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eed60_33) == 8, "");

// 0x1402eed60 sub_1402eed60 (75 bytes)
// likely: that there is no result (heuristic)
void sub_1402eed60(struct s_1402ea570_1 *a1)
{
    struct s_1402ed780_0 *v1;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)(*(uint64_u *)&g_1423d20c8 + 96);
    sub_1402ed780(v1, *(uint64_u *)sub_1403a6150(shadow_1, u"<public bank stem>", 1), a1);
    return;
}
