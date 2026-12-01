/* sub_14124ff00 @ 0x14124ff00
 * source (likely, from 1 reporter call): crypto\evp\ctrl_params_translate.c:1679
 * contains code of (likely; no name: none is this function's alone): get_dh_dsa_payload_p (crypto\evp\ctrl_params_translate.c:1679)
 * 203 bytes, 10 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124ff15 __chkstk
 *   0x14124ff2c sub_1411fa870
 *   0x14124ff3b sub_1411f1920
 *   0x14124ff53 sub_1411f1a40
 *   0x14124ff64 sub_1411f1b40
 *   0x14124ff70 sub_1411fa590
 *   0x14124ff78 sub_14028ee20
 *   0x14124ff82 sub_1411fa530
 *   0x14124ff8a sub_14028ee20
 *   0x14124ffb1 default_fixup_args
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8cfa8 "crypto\\evp\\ctrl_params_translate.c"
 *   0x141f8d220 "get_dh_dsa_payload_p"
 * interface:
 *   signature: i64@rax sub_14124ff00(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14124ff00_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1411fa530_0 * */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_14124ff00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124ff00_2) == 56, "");

struct s_141251770_1; /* likely: accessed elsewhere (types.h) */

struct s_1411fa530_0; /* likely: accessed elsewhere (types.h) */

struct s_14028ee20_0; /* likely: accessed elsewhere (types.h) */

struct s_14124ff00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124ff00_32) == 12, "");

// 0x14124ff00 sub_14124ff00 (203 bytes)
// likely: the result (heuristic)
uint64_t sub_14124ff00(uint32_t a1, struct s_141251770_1 *a2, struct s_14124ff00_2 *a3)
{
    struct s_1411fa530_0 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    __chkstk();
    v1 = (struct s_1411fa530_0 *)a3->f0x20_64;
    v2 = (uint32_t)sub_1411fa870(v1);
    if (v2 == 28) {
        v3 = sub_14028ee20(sub_1411fa530(v1));
    } else {
        if (v2 != 116) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\ctrl_params_translate.c", 1679, "get_dh_dsa_payload_p");
            sub_1411f1b40(6, 224, 0) /* likely */;
            return 0;
        }
        v3 = sub_14028ee20(sub_1411fa590(v1));
    }
    if (v3 != 0 && *(uint32_u *)(a3->f0x30_64 + 8) == 2) {
        a3->f0x20_64 = v3;
        v4 = default_fixup_args(a1, a2, a3);
        return v4;
    }
    return 0;
}
