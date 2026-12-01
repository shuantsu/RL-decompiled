/* sub_141315620 @ 0x141315620
 * source (likely, from 1 reporter call): providers\implementations\rands\drbg_hash.c:426
 * 100 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141315627 __chkstk
 *   0x14131564c sub_1411f85e0
 *   0x141315654 sub_14133c460
 *   0x14131566d sub_1411ee570
 * tail calls:
 *   sub_141346fe0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fec950 "providers\\implementations\\rands\\drbg_hash.c"
 * interface:
 *   signature: void sub_141315620(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141315620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* struct s_141315620_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141315620_0) == 256, "");

struct s_141315620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411f8b00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141315620_32) == 32, "");

struct s_1411f8b00_0; /* likely: accessed elsewhere (types.h) */

// 0x141315620 sub_141315620 (100 bytes)
// likely: that there is no result (heuristic)
void sub_141315620(struct s_141315620_0 *a1)
{
    struct s_141315620_32 *v1;

    __chkstk();
    if (a1 != NULL) {
        v1 = (struct s_141315620_32 *)a1->f0xf8_64;
        if (v1 != NULL) {
            sub_1411f85e0(v1->f0x18_64);
            sub_14133c460(v1);
            sub_1411ee570(v1, 376, "providers\\implementations\\rands\\drbg_hash.c", 426) /* likely */;
        }
    }
    sub_141346fe0(a1); return;
}
