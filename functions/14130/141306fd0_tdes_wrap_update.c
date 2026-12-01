/* tdes_wrap_update @ 0x141306fd0
 * name: tdes_wrap_update (string, likely)
 * source (likely, from 2 reporter calls): providers\implementations\ciphers\cipher_tdes_wrap.c:159-164
 * name from strings (likely, unique): "tdes_wrap_update" in providers\implementations\ciphers\cipher_tdes_wrap.c:159-164
 * 175 bytes, 6 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141306fd5 __chkstk
 *   0x141306ff7 sub_1411f1920
 *   0x14130700f sub_1411f1a40
 *   0x14130701e sub_1411f1b40
 *   0x141307039 sub_141307080
 *   0x141307042 sub_1411f1920
 *   0x14130705a sub_1411f1a40
 *   0x141307069 sub_1411f1b40
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141fe8330 "providers\\implementations\\ciphers\\cipher_tdes_wrap.c"
 *   0x141fe8368 "tdes_wrap_update"
 * interface:
 *   signature: i32@rax tdes_wrap_update(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r13, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, gs_base}; writes {rax, r13, xmm0, xmm6, xmm7, xmm8, xmm9, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141307080_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141307080_0; /* likely: accessed elsewhere (types.h) */

// 0x141306fd0 tdes_wrap_update (175 bytes)
// likely: the result (heuristic)
int32_t tdes_wrap_update(struct s_141307080_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2;

    v1 = a5;
    v2 = a6;
    __chkstk();
    *(uint64_u *)a3 = 0;
    if (v2 == 0) {
        return 1;
    }
    if (a4 < v2) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\ciphers\\cipher_tdes_wrap.c", 159, "tdes_wrap_update");
        sub_1411f1b40(57, 106, 0) /* likely */;
        return 0;
    }
    if ((uint32_t)sub_141307080(a1, a2, a3, a4, v1, v2) == 0) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\ciphers\\cipher_tdes_wrap.c", 164, "tdes_wrap_update");
        sub_1411f1b40(57, 102, 0) /* likely */;
        return 0;
    }
    return 1;
}
