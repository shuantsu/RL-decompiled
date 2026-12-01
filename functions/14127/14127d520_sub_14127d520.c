/* sub_14127d520 @ 0x14127d520
 * source (likely, from 1 reporter call): crypto\bn\bn_intern.c:191
 * contains code of (likely; no name: none is this function's alone): bn_set_words (crypto\bn\bn_intern.c:191)
 * 159 bytes, 3 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127d530 __chkstk
 *   0x14127d543 sub_141215150
 *   0x14127d54d sub_1411f1920
 *   0x14127d565 sub_1411f1a40
 *   0x14127d576 sub_1411f1b40
 *   0x14127d59a memcpy (import)
 *   0x14127d5a5 sub_141214fd0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9c7c0 "crypto\\bn\\bn_intern.c"
 *   0x141f9c7e8 "bn_set_words"
 * interface:
 *   signature: i32@rax sub_14127d520(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_14127d520_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127d520_0) == 12, "");

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

// 0x14127d520 sub_14127d520 (159 bytes)
// likely: the result (heuristic)
int32_t sub_14127d520(struct s_14127d520_0 *a1, uint64_t a2, int32_t a3)
{
    __chkstk();
    if (sub_141215150(a1, (uint32_t)a3) != 0) {
        memcpy(a1->f0x0_64, a2, (int64_t)a3 << 3) /* likely */;
        a1->f0x8_32 = a3;
        sub_141214fd0(a1);
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\bn\\bn_intern.c", 191, "bn_set_words");
    sub_1411f1b40(3, 0xc0100, 0) /* likely */;
    return 0;
}
