/* sub_141233a30 @ 0x141233a30
 * 172 bytes, 3 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141233a40 __chkstk
 *   0x141233a4e sub_1411f31e0
 *   0x141233a5b __acrt_iob_func (import)
 *   0x141233a6b sub_140dd62f0
 *   0x141233a8e sub_140278d80
 *   0x141233a9c memcpy (import)
 *   0x141233aa4 sub_140278d80
 *   0x141233aaf sub_140278d80
 *   0x141233abd sub_14000c760
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f865e0 "(TEST_ENG_OPENSSL_RC4) test_init_key() called\n"
 * interface:
 *   signature: i32@rax sub_141233a30(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

// 0x141233a30 sub_141233a30 (172 bytes)
// likely: the result; parameter a2 (heuristic)
int32_t sub_141233a30(struct s_140278d80_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;

    __chkstk();
    v1 = sub_1411f31e0(a1);
    sub_140dd62f0(__acrt_iob_func(2) /* likely */, "(TEST_ENG_OPENSSL_RC4) test_init_key() called\n") /* likely */;
    if ((int32_t)v1 > 0) {
        memcpy(sub_140278d80(a1), a2, (int64_t)(int32_t)v1) /* likely */;
        v2 = sub_140278d80(a1);
        sub_14000c760(sub_140278d80(a1) + 16, (uint32_t)v1, v2);
        return 1;
    }
    return v1;
}
