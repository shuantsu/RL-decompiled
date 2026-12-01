/* sub_14125c0f0 @ 0x14125c0f0
 * source (likely, from 1 reporter call): crypto\dsa\dsa_ameth.c
 * contains code of (likely; no name: none is this function's alone): dsa_pub_decode (crypto\dsa\dsa_ameth.c)
 * 377 bytes, 17 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125c0f9 __chkstk
 *   0x14125c121 sub_1411e6560
 *   0x14125c14b sub_141237b60
 *   0x14125c174 sub_141284240
 *   0x14125c19d sub_1412397e0
 *   0x14125c1c3 sub_1411f0f60
 *   0x14125c1dd sub_141243840
 *   0x14125c1f1 sub_1411f1920
 *   0x14125c206 sub_1411f1a40
 *   0x14125c214 sub_1411f1b40
 *   0x14125c21c sub_1411f0cf0
 *   0x14125c224 sub_141239710
 *   0x14125c242 sub_1411f0cf0
 *   0x14125c252 sub_1411f9cb0
 * structure: 7 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8f6a8 "dsa_pub_decode"
 *   0x141f8f6b8 "crypto\\dsa\\dsa_ameth.c"
 * interface:
 *   signature: i32@rax sub_14125c0f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411f9cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141237b60_3; /* likely: accessed elsewhere (types.h) */

struct s_14125c0f0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125c0f0_32) == 16, "");

struct s_14125c0f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[80];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125c0f0_33) == 192, "");

struct s_141242ee0_0; /* likely: accessed elsewhere (types.h) */

// 0x14125c0f0 sub_14125c0f0 (377 bytes)
// likely: the result (heuristic)
int32_t sub_14125c0f0(struct s_1411f9cb0_0 *a1, uint64_t a2)
{
    uint64_t v1, v8;
    uint32_t v2, v3, v4;
    struct s_141242ee0_0 *v5;
    struct s_14125c0f0_33 *v6;
    struct s_14125c0f0_32 *v7;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[8];
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = sub_1411e6560(0, local_20, &shadow_3, &local_38, a2);
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    sub_141237b60(0, &shadow_2, &local_30, local_38);
    v2 = shadow_2;
    if (v2 != 16) {
        if (v2 != 5 && v2 != -1) {
            v3 = 61;
            v4 = 105;
            v5 = NULL;
            v6 = NULL;
            goto L_b14;
        }
        v6 = (struct s_14125c0f0_33 *)sub_1412397e0();
        if (v6 == NULL) {
            v3 = (uint64_t)v6 + 57;
            v4 = 0xc0100;
            v5 = NULL;
            goto L_b14;
        }
    } else {
        v7 = (struct s_14125c0f0_32 *)local_30;
        local_28 = v7->f0x8_64;
        v6 = (struct s_14125c0f0_33 *)sub_141284240(0, &local_28, v7->f0x0_32);
        if (v6 == NULL) {
            v3 = (uint64_t)v6 + 51;
            v4 = (uint64_t)v6 + 104;
            v5 = NULL;
            goto L_b14;
        }
    }
    v5 = (struct s_141242ee0_0 *)sub_1411f0f60(0, local_20, shadow_3);
    if (v5 != NULL) {
        v8 = sub_141243840(v5, 0);
        v6->f0x60_64 = v8;
        if (v8 != 0) {
            v6->f0xb8_64 = v6->f0xb8_64 + 1;
            sub_1411f0cf0(v5);
            sub_1411f9cb0(a1, 116, v6);
            return 1;
        }
        v3 = v8 + 71;
        v4 = v8 + 108;
    } else {
        v3 = (uint64_t)v5 + 66;
        v4 = (uint64_t)v5 + 104;
    }
L_b14:
    sub_1411f1920();
    sub_1411f1a40("crypto\\dsa\\dsa_ameth.c", v3, "dsa_pub_decode");
    sub_1411f1b40(10, v4, 0) /* likely */;
    sub_1411f0cf0(v5);
    sub_141239710(v6);
    return 0;
}
