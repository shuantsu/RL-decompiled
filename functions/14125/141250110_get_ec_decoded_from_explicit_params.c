/* get_ec_decoded_from_explicit_params @ 0x141250110
 * name: get_ec_decoded_from_explicit_params (string, likely)
 * source (likely, from 2 reporter calls): crypto\evp\ctrl_params_translate.c:1754-1760
 * name from strings (likely, unique): "get_ec_decoded_from_explicit_params" in crypto\evp\ctrl_params_translate.c:1754-1760
 * 235 bytes, 8 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141250125 __chkstk
 *   0x14125013c sub_1411fa870
 *   0x141250148 sub_1411f1920
 *   0x141250160 sub_1411f1a40
 *   0x141250171 sub_1411f1b40
 *   0x14125017d sub_141238f50
 *   0x141250185 sub_1412270a0
 *   0x141250190 sub_1411f1920
 *   0x1412501a8 sub_1411f1a40
 *   0x1412501b9 sub_1411f1b40
 *   0x1412501e1 default_fixup_args
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8cfa8 "crypto\\evp\\ctrl_params_translate.c"
 *   0x141f8d238 "get_ec_decoded_from_explicit_params"
 * interface:
 *   signature: i64@rax get_ec_decoded_from_explicit_params(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141250110_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* struct s_1411fc570_0 * */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_141250110_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141250110_2) == 56, "");

struct s_141251770_1; /* likely: accessed elsewhere (types.h) */

struct s_1411fc570_0; /* likely: accessed elsewhere (types.h) */

struct s_1412270a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141250110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141250110_32) == 12, "");

// 0x141250110 get_ec_decoded_from_explicit_params (235 bytes)
// likely: the result (heuristic)
uint64_t get_ec_decoded_from_explicit_params(uint32_t a1, struct s_141251770_1 *a2, struct s_141250110_2 *a3)
{
    struct s_1411fc570_0 *v1;
    int32_t v2;
    uint64_t v3;

    __chkstk();
    v1 = (struct s_1411fc570_0 *)a3->f0x20_64;
    if ((uint32_t)sub_1411fa870(v1) == 408) {
        v2 = (uint32_t)sub_1412270a0(sub_141238f50(v1));
        if (v2 > -1) {
            if (*(uint32_u *)(a3->f0x30_64 + 8) == 1) {
                a3->f0x1c_32 = v2;
                a3->f0x20_64 = 0;
                v3 = default_fixup_args(a1, a2, a3);
            } else {
                v3 = 0;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\ctrl_params_translate.c", 1754, "get_ec_decoded_from_explicit_params");
            sub_1411f1b40(6, 163, 0) /* likely */;
            v3 = 0;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\ctrl_params_translate.c", 1760, "get_ec_decoded_from_explicit_params");
        sub_1411f1b40(6, 224, 0) /* likely */;
        v3 = 0;
    }
    return v3;
}
