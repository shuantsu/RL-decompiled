/* sub_141316360 @ 0x141316360
 * source (likely, from 1 reporter call): providers\implementations\rands\drbg_hmac.c:312
 * 101 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141316367 __chkstk
 *   0x14131638b sub_141216f80
 *   0x141316394 sub_14133c460
 *   0x1413163ae sub_1411ee570
 * tail calls:
 *   sub_141346fe0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fece48 "providers\\implementations\\rands\\drbg_hmac.c"
 * interface:
 *   signature: void sub_141316360(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141316360_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* struct s_141316360_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141316360_0) == 256, "");

struct s_141316360_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141216f80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141316360_32) == 8, "");

struct s_141216f80_0; /* likely: accessed elsewhere (types.h) */

// 0x141316360 sub_141316360 (101 bytes)
// likely: that there is no result (heuristic)
void sub_141316360(struct s_141316360_0 *a1)
{
    struct s_141316360_32 *v1;

    __chkstk();
    if (a1 != NULL) {
        v1 = (struct s_141316360_32 *)a1->f0xf8_64;
        if (v1 != NULL) {
            sub_141216f80(v1->f0x0_64);
            sub_14133c460((void *)v1 + 8);
            sub_1411ee570(v1, 168, "providers\\implementations\\rands\\drbg_hmac.c", 312) /* likely */;
        }
    }
    sub_141346fe0(a1); return;
}
