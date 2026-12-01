/* sub_1411e4770 @ 0x1411e4770
 * 396 bytes, 16 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e477d __chkstk
 *   0x1411e47b0 sub_1411eccf0
 *   0x1411e47e5 sub_1411ec2c0
 *   0x1411e47f4 sub_1411e45a0
 *   0x1411e4803 sub_1411eccb0
 *   0x1411e481b sub_1411e4cb0
 *   0x1411e4825 sub_1411e4540
 *   0x1411e4835 sub_1411eccf0
 *   0x1411e484f sub_1411e53e0
 *   0x1411e4861 sub_1411eccb0
 *   0x1411e4873 __security_check_cookie
 *   0x1411e488b sub_1411ec470
 *   0x1411e48a6 sub_1411ec790
 *   0x1411e48b8 X509_add_cert
 *   0x1411e48d2 sub_1411eccb0
 *   0x1411e48e3 sub_1411eccb0
 *   0x1411e48f2 sub_1411ec580
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1411e4770(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e4770_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1411e4770_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411e4770_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e4770_0) == 8, "");

struct s_1411e4770_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
    uint8_t _pad_0x10[136];
    uint64_t f0x98_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e4770_32) == 160, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e4540_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec330_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e4770_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ffcb0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e4770_33) == 16, "");

struct s_1411ffcb0_1; /* likely: accessed elsewhere (types.h) */

// 0x1411e4770 sub_1411e4770 (396 bytes)
// likely: the result (heuristic)
uint64_t sub_1411e4770(struct s_1411e4770_0 *a1, uint64_t a2)
{
    struct s_1411e4770_32 *v1;
    struct s_1411ec330_0 *v2;
    struct s_1411ec790_0 *v3;
    int32_t v4, v8, v10;
    uint32_t v5, v7, v9;
    struct s_1411e4540_0 *v6;
    uint32_t local_1b8;
    uint32_t local_1b0;
    uint64_t local_1a8;
    uint8_t local_198[72];
    uint64_t local_150;

    __chkstk();
    v1 = (struct s_1411e4770_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        if ((uint32_t)sub_1411eccf0(v1->f0x98_64) != 0) {
            v3 = (struct s_1411ec790_0 *)v1->f0x8_64;
            local_1a8 = (uint64_t)local_198;
            local_1b0 = 1;
            local_150 = a2;
            v4 = (uint32_t)sub_1411ec2c0(v3, &local_1b0, &local_1b8);
            if (v4 > -1) {
                v5 = v4;
            } else {
                v6 = (struct s_1411e4540_0 *)sub_1411e45a0();
                sub_1411eccb0(v1->f0x98_64);
                if (v6 == NULL) {
                    return 0;
                }
                v7 = (uint32_t)sub_1411e4cb0(a1, 1, a2, v6);
                sub_1411e4540(v6);
                if (v7 == 0) {
                    return 0;
                }
                if ((uint32_t)sub_1411eccf0(v1->f0x98_64) == 0) {
                    return 0;
                }
                v8 = (uint32_t)sub_1411e53e0(v1->f0x8_64, 1, a2, &local_1b8);
                if (v8 <= -1) {
                    sub_1411eccb0(v1->f0x98_64);
                    return 0;
                }
                v5 = v8;
            }
            v2 = (struct s_1411ec330_0 *)sub_1411ec470();
            if ((int32_t)local_1b8 < 1) {
                sub_1411eccb0(v1->f0x98_64);
                return (uint64_t)v2;
            }
            v9 = 0;
            for (;;) {
                if ((uint32_t)X509_add_cert(v2, *(uint64_u *)(sub_1411ec790(v1->f0x8_64, v5) + 8), 1) == 0) break;
                v10 = v9 + 1;
                if (v10 >= (int32_t)local_1b8) {
                    sub_1411eccb0(v1->f0x98_64);
                    return (uint64_t)v2;
                }
                v5 = v5 + 1;
                v9 = v10;
            }
            sub_1411eccb0(v1->f0x98_64);
            sub_1411ec580(v2, sub_1411e7f20);
            return 0;
        }
        v2 = NULL;
    }
    return (uint64_t)v2;
}
