/* sub_1411e4900 @ 0x1411e4900
 * source (likely, from 1 reporter call): crypto\x509\x509_lu.c:499
 * 417 bytes, 24 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e4913 __chkstk
 *   0x1411e4921 sub_1411ec470
 *   0x1411e4929 sub_1411e45a0
 *   0x1411e495d sub_1411e4cb0
 *   0x1411e496d sub_1411e4540
 *   0x1411e4979 sub_1411eccf0
 *   0x1411e4997 sub_1411e53e0
 *   0x1411e49a9 sub_1411eccb0
 *   0x1411e49c6 sub_1411ec790
 *   0x1411e49d2 sub_141236b40
 *   0x1411e49e1 sub_1411ec620
 *   0x1411e49fb sub_1411eccb0
 *   0x1411e4a0f sub_1411eccb0
 *   0x1411e4a17 sub_1412367f0
 *   0x1411e4a26 sub_1411ec580
 *   0x1411e4a34 sub_1411eccb0
 *   0x1411e4a43 sub_1411ec580
 *   0x1411e4a5f sub_1412367f0
 *   0x1411e4a6a sub_1411e7f20
 *   0x1411e4a7f sub_1411e1720
 *   0x1411e4a87 sub_1411ec2e0
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64ae0 "crypto\\x509\\x509_lu.c"
 * interface:
 *   signature: i64@rax sub_1411e4900(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e4770_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1411e4900_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411e4900_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e4900_0) == 8, "");

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e4900_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e4900_32) == 16, "");

struct s_1411e4900_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
    uint8_t _pad_0x10[136];
    uint64_t f0x98_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e4900_33) == 160, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e4900_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141236b40_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e4900_34) == 16, "");

struct s_141236b40_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e4900 sub_1411e4900 (417 bytes)
// likely: the result (heuristic)
uint64_t sub_1411e4900(struct s_1411e4900_0 *a1, uint64_t a2)
{
    struct s_1411ec2e0_0 *v1;
    struct s_1411e4900_32 *v2;
    struct s_1411e4900_33 *v3;
    int32_t v4, v8;
    uint32_t v5, v6, v9;
    struct s_141236b40_0 *v7;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = (struct s_1411ec2e0_0 *)sub_1411ec470();
    v2 = (struct s_1411e4900_32 *)sub_1411e45a0();
    v3 = (struct s_1411e4900_33 *)a1->f0x0_64;
    if (v1 != NULL) {
        if (v2 == NULL) {
            sub_1411e1720();
            sub_1411ec2e0(v1);
            return 0;
        }
        if (v3 != NULL) {
            if ((uint32_t)sub_1411e4cb0(a1, 2, a2, v2) != 0) {
                sub_1411e4540(v2);
                if ((uint32_t)sub_1411eccf0(v3->f0x98_64) == 0) {
                    sub_1411ec2e0(v1);
                    return 0;
                }
                v4 = (uint32_t)sub_1411e53e0(v3->f0x8_64, 2, a2, &shadow_0);
                if (v4 <= -1) {
                    sub_1411eccb0(v3->f0x98_64);
                    sub_1411ec2e0(v1);
                    return 0;
                }
                if ((int32_t)shadow_0 < 1) {
                    sub_1411eccb0(v3->f0x98_64);
                    return (uint64_t)v1;
                }
                v5 = v4;
                v6 = 0;
                for (;;) {
                    v7 = *(ptr_u *)(sub_1411ec790(v3->f0x8_64, v5) + 8);
                    if ((uint32_t)sub_141236b40(v7) == 0) break;
                    if ((uint32_t)sub_1411ec620(v1, v7) == 0) {
                        sub_1411eccb0(v3->f0x98_64);
                        sub_1412367f0(v7);
                        sub_1411ec580(v1, sub_1412367f0);
                        return 0;
                    }
                    v8 = v6 + 1;
                    if (v8 >= (int32_t)shadow_0) {
                        sub_1411eccb0(v3->f0x98_64);
                        return (uint64_t)v1;
                    }
                    v5 = v5 + 1;
                    v6 = v8;
                }
                sub_1411eccb0(v3->f0x98_64);
                sub_1411ec580(v1, sub_1412367f0);
                return 0;
            }
        }
    }
    if (v2 == NULL) {
        sub_1411e1720();
        sub_1411ec2e0(v1);
        return 0;
    }
    v9 = v2->f0x0_32;
    if (v9 == 1) {
        sub_1411e7f20(v2->f0x8_64);
        sub_1411e1720();
        sub_1411ec2e0(v1);
        return 0;
    }
    if (v9 != 2) {
        sub_1411e1720();
        sub_1411ec2e0(v1);
        return 0;
    }
    sub_1412367f0(v2->f0x8_64);
    sub_1411e1720();
    sub_1411ec2e0(v1);
    return 0;
}
