/* sub_14129dfd0 @ 0x14129dfd0
 * 487 bytes, 22 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129dfd9 __chkstk
 *   0x14129e039 sub_1412082d0
 *   0x14129e052 sub_1411f2410
 *   0x14129e059 sub_1411f21a0
 *   0x14129e075 sub_1412082d0
 *   0x14129e094 sub_1411f24e0
 *   0x14129e0e4 sub_1412082d0
 *   0x14129e10c sub_1412082d0
 *   0x14129e120 sub_14129a8d0
 *   0x14129e137 sub_1412082d0
 *   0x14129e15b sub_1412082d0
 *   0x14129e16b sub_14129a8d0
 *   0x14129e17e sub_1412082d0
 *   0x14129e19f __security_check_cookie
 * structure: 13 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141fb9098 "%*snamingAuthority: "
 *   0x141fb90b0 "%*s  admissionAuthorityId: "
 *   0x141fb90cc " ("
 *   0x141fb90d0 "%s%s%s%s\n"
 *   0x141fb90e0 "%*s  namingAuthorityText: "
 *   0x141fb9100 "%*s  namingAuthorityUrl: "
 * globals:
 *   0x141c8eaf0 g_141c8eaf0 addr
 *   0x141d8c2b8 g_141d8c2b8 addr|arg
 *   0x141f4a3d8 g_141f4a3d8 arg
 * interface:
 *   signature: i32@rax sub_14129dfd0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

struct s_14129dfd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411f2410_0 * */
    uint64_t f0x8_64; /* struct s_14129a8d0_1 * */
    uint64_t f0x10_64; /* struct s_14129a8d0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129dfd0_1) == 24, "");

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_14129a8d0_1; /* likely: accessed elsewhere (types.h) */

// 0x14129dfd0 sub_14129dfd0 (487 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t sub_14129dfd0(uint64_t a1, struct s_14129dfd0_1 *a2, struct s_1411e3820_0 *a3, uint32_t a4)
{
    uint64_t v1, v3, v4;
    struct s_1411f2410_0 *v2;
    bool v5;
    uint8_t local_a8[128];

    __chkstk();
    if (a2 != NULL && (a2->f0x0_64 != 0 || a2->f0x10_64 != 0 || a2->f0x8_64 != 0)) {
        v1 = a4;
        if ((int32_t)sub_1412082d0(a3, "%*snamingAuthority: ", v1, &g_141d8c2b8) /* likely */ < 1) {
        L_b19:
            return 0;
        }
        v2 = (struct s_1411f2410_0 *)a2->f0x0_64;
        if (v2 != NULL) {
            v3 = sub_1411f2410(v2);
            v4 = sub_1411f21a0((uint32_t)v3);
            if ((int32_t)sub_1412082d0(a3, "%*s  admissionAuthorityId: ", v1, &g_141d8c2b8) /* likely */ < 1) {
                return 0;
            }
            sub_1411f24e0(local_a8, 128, a2->f0x0_64, 1);
            v5 = v4 != 0;
            if ((int32_t)sub_1412082d0(a3, "%s%s%s%s\n", v5 ? v4 : (uint64_t)&g_141d8c2b8, v5 ? (uint64_t)" (" : (uint64_t)&g_141d8c2b8, local_a8, v5 ? (uint64_t)&g_141c8eaf0 : (uint64_t)&g_141d8c2b8) /* likely */ < 1) {
                return 0;
            }
        }
        if (a2->f0x10_64 != 0) {
            if ((int32_t)sub_1412082d0(a3, "%*s  namingAuthorityText: ", v1, &g_141d8c2b8) /* likely */ < 1) {
                return 0;
            }
            if ((int32_t)sub_14129a8d0(a3, a2->f0x10_64) < 1) {
                return 0;
            }
            if ((int32_t)sub_1412082d0(a3, &g_141f4a3d8) /* likely */ < 1) {
                return 0;
            }
        }
        if (a2->f0x8_64 != 0) {
            if ((int32_t)sub_1412082d0(a3, "%*s  namingAuthorityUrl: ", v1, &g_141d8c2b8) /* likely */ < 1) {
                return 0;
            }
            if ((int32_t)sub_14129a8d0(a3, a2->f0x8_64) < 1) goto L_b19;
            if ((int32_t)sub_1412082d0(a3, &g_141f4a3d8) /* likely */ < 1) goto L_b19;
        }
        return 1;
    }
    return 0;
}
