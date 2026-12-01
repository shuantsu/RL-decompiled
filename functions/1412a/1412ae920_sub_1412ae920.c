/* sub_1412ae920 @ 0x1412ae920
 * 613 bytes, 16 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ae932 __chkstk
 *   0x1412ae977 sub_1411f8750
 *   0x1412ae97f sub_1411f8690
 *   0x1412ae9a4 sub_1411f7d90
 *   0x1412ae9bb sub_1411f7dd0
 *   0x1412ae9d8 sub_1411f7bf0
 *   0x1412aea09 sub_1411f7d90
 *   0x1412aea25 sub_1411f7dd0
 *   0x1412aea3b sub_1411f7dd0
 *   0x1412aea58 sub_1411f7bf0
 *   0x1412aea6d sub_1412b10a0
 *   0x1412aea7f sub_1412adb80
 *   0x1412aea8c sub_1412adaf0
 *   0x1412aea9a sub_1411f7d90
 *   0x1412aeab1 sub_1411f7dd0
 *   0x1412aeac4 sub_1411f7dd0
 *   0x1412aead6 sub_1411f7dd0
 *   0x1412aeaef sub_1411f7bf0
 *   0x1412aeb00 sub_1412b10a0
 *   0x1412aeb21 sub_1412af010
 *   0x1412aeb38 sub_14000b700
 *   0x1412aeb4a sub_14000b700
 *   0x1412aeb52 sub_1411f87a0
 *   0x1412aeb5a sub_1411f85e0
 *   0x1412aeb6c __security_check_cookie
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f7c7e0 "SHA512"
 * interface:
 *   signature: i32@rax sub_1412ae920(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412adaf0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1412adaf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f87a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412ae920 sub_1412ae920 (613 bytes)
// likely: the result (heuristic)
int32_t sub_1412ae920(struct s_1412adaf0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1;
    struct s_1411f87a0_0 *v2;
    struct s_1411f7bf0_0 *v3;
    uint32_t v4;
    uint8_t v5;
    uint8_t local_1c8[16];
    uint8_t local_1b8[160];
    uint8_t local_118;
    uint8_t local_f9;
    uint8_t local_f8[32];
    uint8_t local_d8[64];
    uint8_t local_98[64];

    __chkstk();
    v1 = a5;
    v2 = (struct s_1411f87a0_0 *)sub_1411f8750(a6, "SHA512", a7);
    v3 = (struct s_1411f7bf0_0 *)sub_1411f8690();
    if (v2 == NULL || v3 == NULL) {
        v4 = 0;
    } else if ((uint32_t)sub_1411f7d90(v3, v2, 0) == 0) {
        v4 = 0;
    } else if ((uint32_t)sub_1411f7dd0(v3, v1, 32) == 0) {
        v4 = 0;
    } else if ((uint32_t)sub_1411f7bf0(v3, &local_118, local_1c8) == 0) {
        v4 = 0;
    } else {
        v5 = local_f9;
        local_118 = local_118 & 0xf8;
        local_f9 = (v5 & 0x3f) | 0x40;
        if ((uint32_t)sub_1411f7d90(v3, v2, 0) == 0) {
            v4 = 0;
        } else if ((uint32_t)sub_1411f7dd0(v3, local_f8, 32) == 0) {
            v4 = 0;
        } else if ((uint32_t)sub_1411f7dd0(v3, a2, a3) == 0) {
            v4 = 0;
        } else if ((uint32_t)sub_1411f7bf0(v3, local_d8, local_1c8) == 0) {
            v4 = 0;
        } else {
            sub_1412b10a0(local_d8);
            sub_1412adb80(local_1b8, local_d8);
            sub_1412adaf0(a1, local_1b8);
            if ((uint32_t)sub_1411f7d90(v3, v2, 0) == 0) {
                v4 = 0;
            } else if ((uint32_t)sub_1411f7dd0(v3, a1, 32) == 0) {
                v4 = 0;
            } else if ((uint32_t)sub_1411f7dd0(v3, a4, 32) == 0) {
                v4 = 0;
            } else if ((uint32_t)sub_1411f7dd0(v3, a2, a3) == 0) {
                v4 = 0;
            } else if ((uint32_t)sub_1411f7bf0(v3, local_98, local_1c8) == 0) {
                v4 = 0;
            } else {
                sub_1412b10a0(local_98);
                sub_1412af010((void *)a1 + 32, local_98, &local_118, local_d8);
                v4 = 1;
            }
        }
    }
    sub_14000b700(local_d8, 64);
    sub_14000b700(&local_118, 64);
    sub_1411f87a0(v2);
    sub_1411f85e0(v3);
    return v4;
}
