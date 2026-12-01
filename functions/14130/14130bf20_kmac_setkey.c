/* kmac_setkey @ 0x14130bf20
 * name: kmac_setkey (string, likely)
 * source (likely, from 2 reporter calls): providers\implementations\macs\kmac_prov.c:249-253
 * name from strings (likely, unique): "kmac_setkey" in providers\implementations\macs\kmac_prov.c:249-253
 * 225 bytes, 6 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130bf30 __chkstk
 *   0x14130bf45 sub_1411ab670
 *   0x14130bf4d sub_1411f3b30
 *   0x14130bf63 sub_1411f1920
 *   0x14130bf7b sub_1411f1a40
 *   0x14130bfa3 sub_14130bc80
 *   0x14130bfc1 sub_1411f1920
 *   0x14130bfd9 sub_1411f1a40
 *   0x14130bfea sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe9be0 "providers\\implementations\\macs\\kmac_prov.c"
 *   0x141fe9c10 "kmac_setkey"
 * interface:
 *   signature: i32@rax kmac_setkey(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f3b30_0; /* likely: accessed elsewhere (types.h) */

// 0x14130bf20 kmac_setkey (225 bytes)
// likely: the result (heuristic)
int32_t kmac_setkey(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    bool v3;

    __chkstk();
    v1 = sub_1411f3b30(sub_1411ab670(a1 + 16));
    if (a3 - 4 > 252) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\macs\\kmac_prov.c", 249, "kmac_setkey");
        v2 = 105;
    } else {
        if ((int32_t)v1 > -1) {
            v3 = (uint32_t)sub_14130bc80(a1 + 68, 336, a1 + 48, a2, a3, (int64_t)(int32_t)v1) != 0;
            return v3;
        }
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\macs\\kmac_prov.c", 253, "kmac_setkey");
        v2 = 166;
    }
    sub_1411f1b40(57, v2, 0) /* likely */;
    return 0;
}
