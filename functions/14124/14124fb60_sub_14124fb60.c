/* sub_14124fb60 @ 0x14124fb60
 * source (likely, from 1 reporter call): crypto\evp\ctrl_params_translate.c:1532
 * contains code of (likely; no name: none is this function's alone): get_payload_group_name (crypto\evp\ctrl_params_translate.c:1532)
 * 270 bytes, 15 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124fb75 __chkstk
 *   0x14124fb94 sub_1411fa870
 *   0x14124fba5 sub_1411f1920
 *   0x14124fbbd sub_1411f1a40
 *   0x14124fbce sub_1411f1b40
 *   0x14124fbdd sub_141238f50
 *   0x14124fbe5 sub_1402790a0
 *   0x14124fbf2 class_1420813d8::~class_1420813d8 (deleting)
 *   0x14124fbfd sub_141271fb0
 *   0x14124fc07 sub_1411fa530
 *   0x14124fc0f sub_141252c30
 *   0x14124fc1a sub_1412a1d50
 *   0x14124fc22 sub_1411f30a0
 *   0x14124fc54 default_fixup_args
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8cfa8 "crypto\\evp\\ctrl_params_translate.c"
 *   0x141f8d1d8 "get_payload_group_name"
 * interface:
 *   signature: i64@rax sub_14124fb60(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14124fb60_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* struct s_1411fa530_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124fb60_2) == 40, "");

struct s_141251770_1; /* likely: accessed elsewhere (types.h) */

struct s_1411fa530_0; /* likely: accessed elsewhere (types.h) */

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14044f400_0; /* likely: accessed elsewhere (types.h) */

struct s_141252c30_0; /* likely: accessed elsewhere (types.h) */

// 0x14124fb60 sub_14124fb60 (270 bytes)
// likely: the result (heuristic)
uint64_t sub_14124fb60(uint32_t a1, struct s_141251770_1 *a2, struct s_14124fb60_2 *a3)
{
    struct s_1411fa530_0 *v1, *v8;
    uint32_t v2;
    uint64_t v3, v4, v6, v7, v9, v10;
    struct s_14044f400_0 *v5;

    __chkstk();
    v1 = (struct s_1411fa530_0 *)a3->f0x20_64;
    a3->f0x20_64 = 0;
    v2 = (uint32_t)sub_1411fa870(v1);
    if (v2 == 28) {
        v3 = sub_141252c30(sub_1411fa530(v1));
        if ((uint32_t)v3 != 0) {
            v4 = sub_1411f30a0(sub_1412a1d50((uint32_t)v3));
            a3->f0x20_64 = v4;
        }
    } else {
        if (v2 != 408) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\ctrl_params_translate.c", 1532, "get_payload_group_name");
            sub_1411f1b40(6, 224, 0) /* likely */;
            return 0;
        }
        v5 = (struct s_14044f400_0 *)sub_1402790a0(sub_141238f50(v1));
        if (v5 != NULL) {
            v6 = class_1420813d8__deleting_dtor(v5);
            if ((uint32_t)v6 != 0) {
                v7 = sub_141271fb0((uint32_t)v6);
                a3->f0x20_64 = v7;
            }
        }
    }
    v8 = (struct s_1411fa530_0 *)a3->f0x20_64;
    if (v8 == NULL) {
        return (uint32_t)((uint64_t)v8 + 1);
    }
    v9 = 0xffffffffffffffff;
    do {
        v9 = v9 + 1;
    } while (*(uint8_t *)((void *)v8 + v9) != 0);
    a3->f0x1c_32 = v9;
    v10 = default_fixup_args(a1, a2, a3);
    return v10;
}
