/* sub_14125b050 @ 0x14125b050
 * source (likely, from 1 reporter call): crypto\dh\dh_ameth.c
 * contains code of (likely; no name: none is this function's alone): dh_pub_decode (crypto\dh\dh_ameth.c)
 * 356 bytes, 16 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125b059 __chkstk
 *   0x14125b081 sub_1411e6560
 *   0x14125b0ab sub_141237b60
 *   0x14125b0e9 sub_1412a1f20
 *   0x14125b0f0 sub_1412a1f00
 *   0x14125b114 sub_1411f0f60
 *   0x14125b12e sub_141243840
 *   0x14125b142 sub_1411f1920
 *   0x14125b157 sub_1411f1a40
 *   0x14125b165 sub_1411f1b40
 *   0x14125b16d sub_1411f0cf0
 *   0x14125b175 sub_141239180
 *   0x14125b18c sub_1411f0cf0
 *   0x14125b19d sub_1411f9cb0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8ef38 "dh_pub_decode"
 *   0x141f8ef48 "crypto\\dh\\dh_ameth.c"
 * globals:
 *   0x141f8edc0 g_141f8edc0 addr
 * interface:
 *   signature: i32@rax sub_14125b050(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_14125b050_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125b050_0) == 16, "");

struct s_141237b60_3; /* likely: accessed elsewhere (types.h) */

struct s_14125b050_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125b050_32) == 16, "");

struct s_14125b050_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125b050_33) == 112, "");

struct s_141242ee0_0; /* likely: accessed elsewhere (types.h) */

// 0x14125b050 sub_14125b050 (356 bytes)
// likely: the result (heuristic)
int32_t sub_14125b050(struct s_14125b050_0 *a1, uint64_t a2)
{
    uint64_t v1, v6;
    struct s_14125b050_32 *v2;
    uint32_t v3, v7, v8;
    struct s_14125b050_33 *v4;
    struct s_141242ee0_0 *v5;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[8];
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = sub_1411e6560(0, local_20, &shadow_3, &local_30, a2);
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    sub_141237b60(0, &shadow_2, &local_28, local_30);
    if (shadow_2 == 16) {
        v2 = (struct s_14125b050_32 *)local_28;
        local_38 = v2->f0x8_64;
        v3 = v2->f0x0_32;
        if (a1->f0x8_64 != (uint64_t)&g_141f8edc0) {
            v4 = (struct s_14125b050_33 *)sub_1412a1f00(0, &local_38, v3);
        } else {
            v4 = (struct s_14125b050_33 *)sub_1412a1f20(0, &local_38, v3);
        }
        if (v4 != NULL) {
            v5 = (struct s_141242ee0_0 *)sub_1411f0f60(0, local_20, shadow_3);
            if (v5 != NULL) {
                v6 = sub_141243840(v5, 0);
                v4->f0x68_64 = v6;
                if (v6 != 0) {
                    sub_1411f0cf0(v5);
                    sub_1411f9cb0(a1, *(uint32_u *)a1->f0x8_64, v4);
                    return 1;
                }
                v7 = v6 + 97;
                v8 = v6 + 109;
            } else {
                v7 = (uint64_t)v5 + 91;
                v8 = (uint64_t)v5 + 104;
            }
        } else {
            v7 = (uint64_t)v4 + 86;
            v8 = (uint32_t)(uint64_t)&v4->f0x68_64;
            v5 = NULL;
        }
    } else {
        v7 = 77;
        v8 = 105;
        v5 = NULL;
        v4 = NULL;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\dh\\dh_ameth.c", v7, "dh_pub_decode");
    sub_1411f1b40(5, v8, 0) /* likely */;
    sub_1411f0cf0(v5);
    sub_141239180(v4);
    return 0;
}
