/* sub_141249810 @ 0x141249810
 * source (likely, from 1 reporter call): crypto\provider_core.c:337
 * contains code of (likely; no name: none is this function's alone): get_provider_store (crypto\provider_core.c:337, in 12 functions)
 * 128 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141249817 __chkstk
 *   0x141249829 sub_14120d220
 *   0x141249836 sub_1411f1920
 *   0x14124984e sub_1411f1a40
 *   0x14124985e sub_1411f1b40
 *   0x14124986f sub_1411eccf0
 *   0x141249880 sub_1411eccb0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8a460 "crypto\\provider_core.c"
 *   0x141f8a478 "get_provider_store"
 * globals:
 *   0x141f8a070 g_141f8a070 arg
 * interface:
 *   signature: i32@rax sub_141249810(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141249810_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1411eccb0_0 * */
    uint8_t _pad_0x28[32];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141249810_32) == 76, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x141249810 sub_141249810 (128 bytes)
// likely: the result (heuristic)
int32_t sub_141249810(void *a1)
{
    struct s_141249810_32 *v1;

    __chkstk();
    v1 = (struct s_141249810_32 *)sub_14120d220(a1, 1, &g_141f8a070);
    if (v1 != NULL) {
        if ((uint32_t)sub_1411eccf0(v1->f0x20_64) != 0) {
            v1->f0x48_32 = v1->f0x48_32 & 0xfffffffe;
            sub_1411eccb0(v1->f0x20_64);
            return 1;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\provider_core.c", 337, "get_provider_store");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 15), 0xc0103, 0) /* likely */;
    }
    return 0;
}
