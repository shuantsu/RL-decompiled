/* sub_1412005a0 @ 0x1412005a0
 * 242 bytes, 18 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412005b0 __chkstk
 *   0x1412005e2 sub_1411fb330
 *   0x1412005fe sub_1411faec0
 *   0x14120060c sub_1411f2a60
 *   0x141200678 __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5a190 "EC"
 * interface:
 *   signature: i32@rax sub_1412005a0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411fb200_0; /* likely: accessed elsewhere (types.h) */

// 0x1412005a0 sub_1412005a0 (242 bytes)
// likely: the result (heuristic)
int32_t sub_1412005a0(struct s_1411fb200_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2;
    uint8_t local_78[16];
    uint8_t local_68[80];

    __chkstk();
    if (a1 == NULL) {
        return 57;
    }
    if ((uint32_t)sub_1411fb330(a1, "EC") == 0) {
        return 57;
    }
    if ((uint32_t)sub_1411faec0(a1, local_68, 80, local_78) == 0) {
        return 58;
    }
    v1 = (uint32_t)sub_1411f2a60(local_68);
    if (v1 != 715) {
        if (v1 != 415) {
            return 58;
        }
        if (a2 == -1 || a2 == 794) {
            if ((*(uint32_u *)a3 & 0x10000) != 0) {
                return 0;
            }
            return 60;
        }
    } else if (a2 == -1 || a2 == 795) {
        v2 = *(uint32_u *)a3;
        if ((v2 >> 17) & 1) {
            *(uint32_u *)a3 = v2 & 0xfffeffff;
            return 0;
        }
        return 60;
    }
    return 59;
}
