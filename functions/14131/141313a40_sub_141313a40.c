/* sub_141313a40 @ 0x141313a40
 * source (likely, from 1 reporter call): providers\implementations\kdfs\x942kdf.c:388
 * contains code of (likely; no name: none is this function's alone): x942kdf_size (providers\implementations\kdfs\x942kdf.c:388)
 * 176 bytes, 7 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141313a4b __chkstk
 *   0x141313a63 sub_141215d50
 *   0x141313a74 sub_1411ab670
 *   0x141313a7e sub_1411f1920
 *   0x141313a96 sub_1411f1a40
 *   0x141313aa6 sub_1411f1b40
 *   0x141313ac2 sub_1411f3b90
 * tail calls:
 *   sub_141216180
 *   sub_141216180
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f812d0 "size"
 *   0x141febd10 "providers\\implementations\\kdfs\\x942kdf.c"
 *   0x141febd68 "x942kdf_size"
 * interface:
 *   signature: i32@rax sub_141313a40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412162d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

// 0x141313a40 sub_141313a40 (176 bytes)
// likely: the result (heuristic)
int32_t sub_141313a40(void *a1, void *a2)
{
    struct s_1412162d0_0 *v1;
    struct s_1411f3b90_0 *v2;
    int32_t v3;

    __chkstk();
    v1 = (struct s_1412162d0_0 *)sub_141215d50(a2, "size");
    if (v1 == NULL) {
        return 0xfffffffe;
    }
    v2 = (struct s_1411f3b90_0 *)sub_1411ab670(a1 + 8);
    if (v2 != NULL) {
        v3 = (uint32_t)sub_1411f3b90(v2);
        if (v3 >= 1) {
            return sub_141216180(v1, (int64_t)v3);
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\kdfs\\x942kdf.c", 388, "x942kdf_size");
        sub_1411f1b40(57, 129, 0) /* likely */;
    }
    return sub_141216180(v1, 0);
}
