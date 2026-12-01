/* sub_141310f20 @ 0x141310f20
 * source (likely, from 2 reporter calls): providers\implementations\kdfs\sshkdf.c
 * contains code of (likely; no name: none is this function's alone): kdf_sshkdf_new (providers\implementations\kdfs\sshkdf.c)
 * 144 bytes, 6 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141310f27 __chkstk
 *   0x141310f32 sub_14028edf0
 *   0x141310f59 sub_1411e1a00
 *   0x141310f66 sub_1411f1920
 *   0x141310f7c sub_1411f1a40
 *   0x141310f8c sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141feb1c8 "providers\\implementations\\kdfs\\sshkdf.c"
 *   0x141feb1f0 "kdf_sshkdf_new"
 * interface:
 *   signature: i64@rax sub_141310f20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141310f20 sub_141310f20 (144 bytes)
// likely: the result (heuristic)
void *sub_141310f20(uint64_t a1)
{
    void *v1;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return NULL;
    }
    v1 = (void *)sub_1411e1a00(88);
    if (v1 != NULL) {
        *(uint64_u *)v1 = a1;
        return v1;
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\kdfs\\sshkdf.c", (uint32_t)((uint64_t)v1 + 61), "kdf_sshkdf_new");
    sub_1411f1b40((uint32_t)((uint64_t)v1 + 57), 0xc0100, 0) /* likely */;
    return v1;
}
