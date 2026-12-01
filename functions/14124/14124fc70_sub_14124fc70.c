/* sub_14124fc70 @ 0x14124fc70
 * source (likely, from 1 reporter call): crypto\evp\ctrl_params_translate.c:1577
 * contains code of (likely; no name: none is this function's alone): get_payload_private_key (crypto\evp\ctrl_params_translate.c:1577)
 * 201 bytes, 9 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124fc85 __chkstk
 *   0x14124fcae sub_1411fa870
 *   0x14124fcbf sub_1411f1920
 *   0x14124fcd7 sub_1411f1a40
 *   0x14124fce8 sub_1411f1b40
 *   0x14124fcf4 sub_141238f50
 *   0x14124fcfc sub_1403cd120
 *   0x14124fd06 sub_1411fa530
 *   0x14124fd0e sub_140278d80
 *   0x14124fd1f default_fixup_args
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8cfa8 "crypto\\evp\\ctrl_params_translate.c"
 *   0x141f8d1f0 "get_payload_private_key"
 * interface:
 *   signature: i64@rax sub_14124fc70(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14124fc70_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1411fa530_0 * */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_14124fc70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124fc70_2) == 56, "");

struct s_141251770_1; /* likely: accessed elsewhere (types.h) */

struct s_14124fc70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124fc70_32) == 12, "");

struct s_1411fa530_0; /* likely: accessed elsewhere (types.h) */

struct s_1403cd120_0; /* likely: accessed elsewhere (types.h) */

struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

// 0x14124fc70 sub_14124fc70 (201 bytes)
// likely: the result (heuristic)
uint64_t sub_14124fc70(uint32_t a1, struct s_141251770_1 *a2, struct s_14124fc70_2 *a3)
{
    struct s_14124fc70_32 *v1;
    struct s_1411fa530_0 *v2;
    uint32_t v3;
    uint64_t v4, v5;

    __chkstk();
    v1 = (struct s_14124fc70_32 *)a3->f0x30_64;
    v2 = (struct s_1411fa530_0 *)a3->f0x20_64;
    a3->f0x20_64 = 0;
    if (v1->f0x8_32 != 2) {
        return 0;
    }
    v3 = (uint32_t)sub_1411fa870(v2);
    if (v3 == 28) {
        v4 = sub_140278d80(sub_1411fa530(v2));
    } else {
        if (v3 != 408) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\ctrl_params_translate.c", 1577, "get_payload_private_key");
            sub_1411f1b40(6, 224, 0) /* likely */;
            return 0;
        }
        v4 = sub_1403cd120(sub_141238f50(v2));
    }
    a3->f0x20_64 = v4;
    v5 = default_fixup_args(a1, a2, a3);
    return v5;
}
