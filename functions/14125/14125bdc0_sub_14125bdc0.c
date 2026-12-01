/* sub_14125bdc0 @ 0x14125bdc0
 * source (likely, from 1 reporter call): crypto\dh\dh_ameth.c:507
 * contains code of (likely; no name: none is this function's alone): dh_pkey_import_from_type (crypto\dh\dh_ameth.c:507)
 * 238 bytes, 9 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125bdd5 __chkstk
 *   0x14125bde9 sub_1402790b0
 *   0x14125bdf5 sub_1412396e0
 *   0x14125be02 sub_1411f1920
 *   0x14125be1a sub_1411f1a40
 *   0x14125be2a sub_1411f1b40
 *   0x14125be39 sub_141239170
 *   0x14125be4e sub_1412393d0
 *   0x14125be59 sub_1412532e0
 *   0x14125be6e sub_141253150
 *   0x14125be7f sub_1411f9cb0
 *   0x14125be92 sub_141239180
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8ef48 "crypto\\dh\\dh_ameth.c"
 *   0x141f8f030 "dh_pkey_import_from_type"
 * interface:
 *   signature: i32@rax sub_14125bdc0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14125bdc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125bdc0_1) == 16, "");

struct s_1411f9cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14125bdc0 sub_14125bdc0 (238 bytes)
// likely: the result (heuristic)
int32_t sub_14125bdc0(void *a1, struct s_14125bdc0_1 *a2, uint32_t a3)
{
    struct s_1411f9cb0_0 *v1;
    struct s_1402790a0_0 *v2;

    __chkstk();
    v1 = (struct s_1411f9cb0_0 *)sub_1402790b0(a2);
    v2 = (struct s_1402790a0_0 *)sub_1412396e0(a2->f0x8_64);
    if (v2 != NULL) {
        sub_141239170(v2, 0xf000);
        sub_1412393d0(v2, a3 == 28 ? (uint32_t)0 : 4096);
        if ((uint32_t)sub_1412532e0(v2, a1) != 0) {
            if ((uint32_t)sub_141253150(v2, a1, 1) != 0) {
                if ((uint32_t)sub_1411f9cb0(v1, a3, v2) != 0) {
                    return 1;
                }
            }
        }
        sub_141239180(v2);
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dh\\dh_ameth.c", 507, "dh_pkey_import_from_type");
        sub_1411f1b40((uint32_t)((uint64_t)v2 + 5), 0xc0100, 0) /* likely */;
    }
    return 0;
}
