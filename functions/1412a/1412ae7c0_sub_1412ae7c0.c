/* sub_1412ae7c0 @ 0x1412ae7c0
 * 345 bytes, 6 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ae7c9 __chkstk
 *   0x1412ae7f3 sub_1411f8750
 *   0x1412ae820 sub_1411f7790
 *   0x1412ae82a sub_1411f87a0
 *   0x1412ae83e sub_14000b700
 *   0x1412ae875 sub_1412adb80
 *   0x1412ae887 sub_1412aa7a0
 *   0x1412ae8a1 sub_1412aaa20
 *   0x1412ae8b8 sub_1412aaa20
 *   0x1412ae8c5 sub_1412ac100
 *   0x1412ae8d7 sub_1412ac100
 *   0x1412ae8f4 sub_14000b700
 *   0x1412ae909 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f7c7e0 "SHA512"
 * interface:
 *   signature: i32@rax sub_1412ae7c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412ae7c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[31];
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ae7c0_1) == 32, "");

struct s_1411f87a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412ae7c0 sub_1412ae7c0 (345 bytes)
// likely: the result (heuristic)
int32_t sub_1412ae7c0(uint64_t a1, struct s_1412ae7c0_1 *a2, void *a3, uint64_t a4)
{
    struct s_1411f87a0_0 *v1;
    uint32_t v2;
    uint8_t v3;
    uint8_t local_188;
    uint8_t local_160[40];
    uint8_t local_138[48];
    uint8_t local_108[40];
    uint8_t local_e0[40];
    uint8_t local_b8[80];
    uint8_t local_68;
    uint8_t local_49;

    __chkstk();
    v1 = (struct s_1411f87a0_0 *)sub_1411f8750(a1, "SHA512", a4);
    if (v1 != NULL) {
        v2 = (uint32_t)sub_1411f7790(a3, 32, &local_68, 0, v1, 0);
        sub_1411f87a0(v1);
        if (v2 != 0) {
            v3 = local_49;
            local_68 = local_68 & 0xf8;
            local_49 = (v3 & 0x3f) | 0x40;
            sub_1412adb80(local_108, &local_68);
            sub_1412aa7a0(&local_188, local_b8);
            sub_1412aaa20(local_138, local_108, &local_188);
            sub_1412aaa20(local_160, local_e0, &local_188);
            sub_1412ac100(a2, local_160);
            sub_1412ac100(&local_188, local_138);
            a2->f0x1f_8 = a2->f0x1f_8 ^ (local_188 << 7);
            sub_14000b700(&local_68, 64);
            return 1;
        }
        sub_14000b700(&local_68, v2 + 64);
    }
    return 0;
}
