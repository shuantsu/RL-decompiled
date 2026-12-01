/* sub_14125cd10 @ 0x14125cd10
 * source (likely, from 1 reporter call): crypto\dsa\dsa_ameth.c:483
 * contains code of (likely; no name: none is this function's alone): dsa_pkey_import_from (crypto\dsa\dsa_ameth.c:483)
 * 224 bytes, 7 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125cd20 __chkstk
 *   0x14125cd31 sub_1402790b0
 *   0x14125cd3d sub_141239c20
 *   0x14125cd4a sub_1411f1920
 *   0x14125cd62 sub_1411f1a40
 *   0x14125cd72 sub_1411f1b40
 *   0x14125cd8f sub_141239be0
 *   0x14125cda4 sub_141253780
 *   0x14125cdb8 sub_1411f9cb0
 *   0x14125cdd9 sub_141239710
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8f6b8 "crypto\\dsa\\dsa_ameth.c"
 *   0x141f8f770 "dsa_pkey_import_from"
 * interface:
 *   signature: i32@rax sub_14125cd10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14125cd10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125cd10_1) == 16, "");

struct s_1411f9cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14125cd10 sub_14125cd10 (224 bytes)
// likely: the result (heuristic)
int32_t sub_14125cd10(void *a1, struct s_14125cd10_1 *a2)
{
    struct s_1411f9cb0_0 *v1;
    struct s_1402790a0_0 *v2;

    __chkstk();
    v1 = (struct s_1411f9cb0_0 *)sub_1402790b0(a2);
    v2 = (struct s_1402790a0_0 *)sub_141239c20(a2->f0x8_64);
    if (v2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dsa\\dsa_ameth.c", 483, "dsa_pkey_import_from");
        sub_1411f1b40((uint32_t)((uint64_t)v2 + 10), 0xc0100, 0) /* likely */;
        return 0;
    }
    if ((uint32_t)sub_141239be0(v2, a1) != 0) {
        if ((uint32_t)sub_141253780(v2, a1, 1) != 0) {
            if ((uint32_t)sub_1411f9cb0(v1, 116, v2) != 0) {
                return 1;
            }
        }
    }
    sub_141239710(v2);
    return 0;
}
