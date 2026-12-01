/* sub_141316e40 @ 0x141316e40
 * source (likely, from 1 reporter call): providers\implementations\rands\drbg_ctr.c:622
 * 128 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141316e47 __chkstk
 *   0x141316e6b sub_1411f5350
 *   0x141316e74 sub_1411f5350
 *   0x141316e7d sub_1411f5350
 *   0x141316e86 sub_1411f58b0
 *   0x141316e8f sub_1411f58b0
 *   0x141316ea9 sub_1411ee570
 * tail calls:
 *   sub_141346fe0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fed378 "providers\\implementations\\rands\\drbg_ctr.c"
 * interface:
 *   signature: void sub_141316e40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141316e40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* struct s_141316e40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141316e40_0) == 256, "");

struct s_141316e40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411f54b0_0 * */
    uint64_t f0x8_64; /* struct s_1411f54b0_0 * */
    uint64_t f0x10_64; /* struct s_1411f54b0_0 * */
    uint64_t f0x18_64; /* struct s_1411f58b0_0 * */
    uint64_t f0x20_64; /* struct s_1411f58b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141316e40_32) == 40, "");

struct s_1411f54b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f58b0_0; /* likely: accessed elsewhere (types.h) */

// 0x141316e40 sub_141316e40 (128 bytes)
// likely: that there is no result (heuristic)
void sub_141316e40(struct s_141316e40_0 *a1)
{
    struct s_141316e40_32 *v1;

    __chkstk();
    if (a1 != NULL) {
        v1 = (struct s_141316e40_32 *)a1->f0xf8_64;
        if (v1 != NULL) {
            sub_1411f5350(v1->f0x0_64);
            sub_1411f5350(v1->f0x8_64);
            sub_1411f5350(v1->f0x10_64);
            sub_1411f58b0(v1->f0x18_64);
            sub_1411f58b0(v1->f0x20_64);
            sub_1411ee570(v1, 176, "providers\\implementations\\rands\\drbg_ctr.c", 622) /* likely */;
        }
    }
    sub_141346fe0(a1); return;
}
