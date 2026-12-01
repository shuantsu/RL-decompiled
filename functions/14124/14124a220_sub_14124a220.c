/* sub_14124a220 @ 0x14124a220
 * source (likely, from 3 reporter calls): crypto\provider_core.c:732-738
 * contains code of (likely; no name: none is this function's alone): ossl_provider_set_module_path (crypto\provider_core.c:738)
 * 165 bytes, 4 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124a22b __chkstk
 *   0x14124a24a sub_1411e1720
 *   0x14124a26c sub_1411edbf0
 *   0x14124a27a sub_1411f1920
 *   0x14124a292 sub_1411f1a40
 *   0x14124a2a3 sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8a460 "crypto\\provider_core.c"
 *   0x141f8a4e0 "ossl_provider_set_module_path"
 * interface:
 *   signature: i32@rax sub_14124a220(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14071e180_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_14124a220_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124a220_0) == 56, "");

// 0x14124a220 sub_14124a220 (165 bytes)
// likely: the result (heuristic)
int32_t sub_14124a220(struct s_14124a220_0 *a1, void *a2)
{
    uint64_t v1;

    __chkstk();
    sub_1411e1720();
    a1->f0x30_64 = 0;
    if (a2 != NULL) {
        v1 = sub_1411edbf0(a2, "crypto\\provider_core.c", 736) /* likely */;
        a1->f0x30_64 = v1;
        if (v1 == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\provider_core.c", 738, "ossl_provider_set_module_path");
            sub_1411f1b40(15, 0xc0100, 0) /* likely */;
            return 0;
        }
    }
    return 1;
}
