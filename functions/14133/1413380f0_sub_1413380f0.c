/* sub_1413380f0 @ 0x1413380f0
 * source (likely, from 1 reporter call): providers\implementations\encode_decode\encode_key2blob.c:177
 * contains code of (likely; no name: none is this function's alone): sm22blob_encode (providers\implementations\encode_decode\encode_key2blob.c:177)
 * 94 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413380f5 __chkstk
 *   0x141338105 sub_1411f1920
 *   0x14133811d sub_1411f1a40
 *   0x14133812e sub_1411f1b40
 * tail calls:
 *   sub_141338150
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141ffa850 "providers\\implementations\\encode_decode\\encode_key2blob.c"
 *   0x141ffa8a0 "sm22blob_encode"
 * interface:
 *   signature: i32@rax sub_1413380f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14133b960_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_14127c680_0; /* likely: accessed elsewhere (types.h) */

struct s_14133b960_0; /* likely: accessed elsewhere (types.h) */

// 0x1413380f0 sub_1413380f0 (94 bytes)
// likely: the result (heuristic)
int32_t sub_1413380f0(struct s_14133b960_0 *a1, uint64_t a2, struct s_14127c680_0 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    __chkstk();
    if (a4 == 0) {
        return sub_141338150(a1, a3, v1, a2);
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2blob.c", 177, "sm22blob_encode");
    sub_1411f1b40(57, 0x80106, 0) /* likely */;
    return 0;
}
