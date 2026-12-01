/* sub_1413180a0 @ 0x1413180a0
 * source (likely, from 2 reporter calls): providers\implementations\rands\drbg_ctr.c:591-593
 * contains code of (likely; no name: none is this function's alone): drbg_ctr_new (providers\implementations\rands\drbg_ctr.c:593)
 * 127 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413180a7 __chkstk
 *   0x1413180c4 sub_1411ee7c0
 *   0x1413180ce sub_1411f1920
 *   0x1413180e6 sub_1411f1a40
 *   0x1413180f7 sub_1411f1b40
 * tail calls:
 *   sub_141317f10
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fed378 "providers\\implementations\\rands\\drbg_ctr.c"
 *   0x141fed3a8 "drbg_ctr_new"
 * interface:
 *   signature: i32@rax sub_1413180a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbp, rsi, rdi, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141315690_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_1413180a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* struct s_1413180a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413180a0_0) == 256, "");

struct s_1413180a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413180a0_32) == 52, "");

// 0x1413180a0 sub_1413180a0 (127 bytes)
// likely: the result (heuristic)
int32_t sub_1413180a0(struct s_1413180a0_0 *a1)
{
    struct s_1413180a0_32 *v1;

    __chkstk();
    v1 = (struct s_1413180a0_32 *)sub_1411ee7c0(176, "providers\\implementations\\rands\\drbg_ctr.c") /* likely */;
    if (v1 != NULL) {
        v1->f0x30_32 = 1;
        a1->f0xf8_64 = (uint64_t)v1;
        return sub_141317f10(a1);
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\rands\\drbg_ctr.c", 593, "drbg_ctr_new");
    sub_1411f1b40(57, 0xc0100, 0) /* likely */;
    return 0;
}
