/* sub_141335e80 @ 0x141335e80
 * 182 bytes, 14 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141335e94 __chkstk
 *   0x141335ec1 EVP_PKEY_new
 *   0x141335ed4 (indirect)
 *   0x141335ee2 sub_14133bbf0
 *   0x141335ef9 sub_14134b880
 *   0x141335f00 sub_14134b800
 *   0x141335f0a sub_1411e2750
 *   0x141335f12 sub_1411fa4c0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141335e80(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14133b960_0; /* likely: accessed elsewhere (types.h) */

struct s_141176570_0; /* likely: accessed elsewhere (types.h) */

// 0x141335e80 sub_141335e80 (182 bytes)
// likely: the result (heuristic)
int32_t sub_141335e80(void *a1, uint64_t a2, uint8_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_1411fa4c0_0 *v3;
    struct s_141176570_0 *v5;
    int64_t v6;

    v1 = a5;
    __chkstk();
    if ((a3 & 1) == 0) {
        if ((a3 & 2) == 0) {
            return 0;
        }
        v2 = 1;
    } else {
        v2 = 0;
    }
    v3 = (struct s_1411fa4c0_0 *)EVP_PKEY_new();
    if (v3 == NULL) {
        v4 = 0;
        sub_1411fa4c0(v3);
        return v4;
    }
    if ((uint32_t)((fn_t)v1)(v3, a2) /* likely */ == 0) {
        v4 = 0;
        sub_1411fa4c0(v3);
        return v4;
    }
    v5 = (struct s_141176570_0 *)sub_14133bbf0(*(uint64_u *)a1, a4);
    if (v5 == NULL) {
        v4 = 0;
        sub_1411fa4c0(v3);
        return v4;
    }
    if (v2 == 0) {
        v6 = sub_14134b800(v5, v3);
    } else {
        v6 = sub_14134b880(v5, v3);
    }
    sub_1411e2750(v5);
    v4 = v6;
    sub_1411fa4c0(v3);
    return v4;
}
