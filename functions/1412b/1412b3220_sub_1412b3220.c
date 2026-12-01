/* sub_1412b3220 @ 0x1412b3220
 * 398 bytes, 11 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b3230 __chkstk
 *   0x1412b3256 sub_1411f8690
 *   0x1412b3278 sub_1411f8750
 *   0x1412b3291 sub_1411f7d90
 *   0x1412b32a4 sub_1411f7dd0
 *   0x1412b32bc EVP_DigestFinalXOF
 *   0x1412b32c9 sub_1411f85e0
 *   0x1412b32d1 sub_1411f87a0
 *   0x1412b3309 sub_1412f3cb0
 *   0x1412b332a sub_1412f3f10
 *   0x1412b3347 sub_1412b49d0
 *   0x1412b3354 sub_1412b4730
 *   0x1412b335e sub_1412f3e90
 *   0x1412b3368 sub_1412b4690
 *   0x1412b337a sub_14000b700
 *   0x1412b3397 __security_check_cookie
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f7f9c8 "SHAKE256"
 * globals:
 *   0x14239ef40 g_14239ef40 read 8
 * interface:
 *   signature: i8@rax sub_1412b3220(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412b4730_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f79c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f87a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412b3220 sub_1412b3220 (398 bytes)
// likely: the result (heuristic)
int8_t sub_1412b3220(uint64_t a1, struct s_1412b4730_0 *a2, void *a3, uint64_t a4)
{
    struct s_1411f79c0_0 *v1;
    struct s_1411f87a0_0 *v2;
    uint32_t v3, v4, v5;
    uint8_t local_1c8[64];
    uint8_t local_188[256];
    uint8_t local_88;
    uint8_t local_51;
    uint8_t local_50;

    __chkstk();
    v1 = (struct s_1411f79c0_0 *)sub_1411f8690();
    if (v1 == NULL) {
        return (uint32_t)0 == 0xffffffff;
    }
    v2 = (struct s_1411f87a0_0 *)sub_1411f8750(a1, "SHAKE256", a4);
    if (v2 == NULL) {
        v3 = 0;
    } else if ((uint32_t)sub_1411f7d90(v1, v2, 0) == 0) {
        v3 = 0;
    } else if ((uint32_t)sub_1411f7dd0(v1, a3, 57) == 0) {
        v3 = 0;
    } else {
        v3 = (uint32_t)EVP_DigestFinalXOF(v1, &local_88, 57) != 0 ? (uint32_t)0xffffffff : 0;
    }
    sub_1411f85e0(v1);
    sub_1411f87a0(v2);
    if (v3 != 0) {
        local_88 = local_88 & 0xfc;
        local_51 = local_51 | 0x80;
        local_50 = 0;
        sub_1412f3cb0(local_1c8, &local_88, 57);
        v4 = 1;
        do {
            sub_1412f3f10(local_1c8, local_1c8);
            v5 = v4 << 1;
            v4 = v5;
        } while (v4 < 4);
        sub_1412b49d0(local_188, *(uint64_u *)&g_14239ef40, local_1c8);
        sub_1412b4730(a2, local_188);
        sub_1412f3e90(local_1c8);
        sub_1412b4690(local_188);
        sub_14000b700(&local_88, 57);
        return (uint32_t)0xffffffff == 0xffffffff;
    }
    return (uint32_t)0 == 0xffffffff;
}
