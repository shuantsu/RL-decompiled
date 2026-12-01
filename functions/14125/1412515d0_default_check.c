/* default_check @ 0x1412515d0
 * name: default_check (string, likely)
 * source (likely, from 5 reporter calls): crypto\evp\ctrl_params_translate.c:298-329
 * name from strings (likely, unique): "default_check" in crypto\evp\ctrl_params_translate.c:298-329
 * 407 bytes, 21 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412515d5 __chkstk
 *   0x1412515fc sub_1411f1920
 *   0x141251614 sub_1411f1a40
 *   0x141251625 sub_1411f1b40
 *   0x141251644 sub_1411f1920
 *   0x141251661 sub_1411f1920
 *   0x141251679 sub_1411f1a40
 *   0x14125168a sub_1411f1b40
 *   0x1412516a6 sub_1411f1920
 *   0x1412516be sub_1411f1a40
 *   0x1412516cf sub_1411f1b40
 *   0x1412516e0 sub_1411f1920
 *   0x1412516f8 sub_1411f1a40
 *   0x141251709 sub_1411f1b40
 *   0x14125172f sub_1411f1920
 *   0x141251747 sub_1411f1a40
 *   0x141251758 sub_1411f1b40
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f8cf98 "default_check"
 *   0x141f8cfa8 "crypto\\evp\\ctrl_params_translate.c"
 * interface:
 *   signature: i32@rax default_check(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412515d0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412515d0_1) == 52, "");

// 0x1412515d0 default_check (407 bytes)
// likely: the result (heuristic)
int32_t default_check(uint64_t a1, struct s_1412515d0_1 *a2)
{
    uint64_t v1;

    __chkstk();
    if ((uint32_t)a1 == 1) {
        if (a2 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\ctrl_params_translate.c", 298, "default_check");
            sub_1411f1b40(6, 147, 0) /* likely */;
            return 0xfffffffe;
        }
        if (a2->f0x28_64 != 0 && a2->f0x30_32 != 0) {
            return 1;
        }
        sub_1411f1920();
        v1 = 303;
    } else {
        if ((uint32_t)a1 == 4) {
            if (a2 == NULL) {
                return 1;
            }
            if (a2->f0x0_32 == 1) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\ctrl_params_translate.c", 316, "default_check");
                sub_1411f1b40(6, 147, 0) /* likely */;
                return 0xfffffffe;
            }
            if (a2->f0x28_64 == 0 || a2->f0x30_32 == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\ctrl_params_translate.c", 321, "default_check");
                sub_1411f1b40(6, 0xc0103, 0) /* likely */;
                return 0;
            }
            return 1;
        }
        if ((uint32_t)(a1 - 7) > 1) {
            return 1;
        }
        if (a2 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\ctrl_params_translate.c", 329, "default_check");
            sub_1411f1b40(6, 147, 0) /* likely */;
            return 0xfffffffe;
        }
        if (a2->f0x10_32 != 0 && a2->f0x30_32 != 0) {
            return 1;
        }
        sub_1411f1920();
        v1 = 334;
    }
    sub_1411f1a40("crypto\\evp\\ctrl_params_translate.c", v1, "default_check");
    sub_1411f1b40(6, 0xc0103, 0) /* likely */;
    return 0xffffffff;
}
