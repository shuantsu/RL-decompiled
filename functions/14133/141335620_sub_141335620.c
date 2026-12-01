/* sub_141335620 @ 0x141335620
 * source (likely, from 2 reporter calls): providers\implementations\encode_decode\encode_key2any.c:449-459
 * contains code of (likely; no name: none is this function's alone): prepare_dh_params (providers\implementations\encode_decode\encode_key2any.c:449-459, in 9 functions)
 * 239 bytes, 9 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141335636 __chkstk
 *   0x141335646 sub_141242f50
 *   0x141335653 sub_1411f1920
 *   0x14133566b sub_1411f1a40
 *   0x14133567b sub_1411f1b40
 *   0x141335693 sub_1412a2080
 *   0x14133569a sub_1412a2060
 *   0x1413356a5 sub_1411f1920
 *   0x1413356bd sub_1411f1a40
 *   0x1413356ce sub_1411f1b40
 *   0x1413356d6 sub_141242ee0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff8af8 "providers\\implementations\\encode_decode\\encode_key2any.c"
 *   0x141ff8b78 "prepare_dh_params"
 * interface:
 *   signature: i32@rax sub_141335620(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412a2080_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1412a2080_0; /* likely: accessed elsewhere (types.h) */

struct s_141335620_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141335620_32) == 8, "");

// 0x141335620 sub_141335620 (239 bytes)
// likely: the result (heuristic)
int32_t sub_141335620(struct s_1412a2080_0 *a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1, *v3;
    struct s_141335620_32 *v2;
    uint64_t v4;
    uint32_t v5;

    v1 = (void *)a5;
    __chkstk();
    v2 = (struct s_141335620_32 *)sub_141242f50();
    if (v2 != NULL) {
        v3 = (void *)v2 + 8;
        if (a2 != 920) {
            v4 = sub_1412a2060(a1, v3);
        } else {
            v4 = sub_1412a2080(a1, v3);
        }
        v2->f0x0_32 = v4;
        if ((int32_t)v4 > 0) {
            v2->f0x4_32 = 16;
            *(ptr_u *)a4 = v2;
            *(uint32_u *)v1 = 16;
            v5 = 1;
        } else {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 459, "prepare_dh_params");
            sub_1411f1b40(57, 0xc0100, 0) /* likely */;
            sub_141242ee0(v2);
            v5 = 0;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 449, "prepare_dh_params");
        sub_1411f1b40((uint32_t)((uint64_t)v2 + 57), 0xc0100, 0) /* likely */;
        v5 = 0;
    }
    return v5;
}
