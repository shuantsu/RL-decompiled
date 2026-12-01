/* sub_1416ff200 @ 0x1416ff200
 * 474 bytes, 32 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ff2b7 sub_1416e9160
 *   0x1416ff2ca sub_141704b70
 *   0x1416ff2d6 sub_141704b70
 *   0x1416ff2ef sub_1416ff020
 *   0x1416ff31a sub_141704c00
 *   0x1416ff348 sub_1416f6900
 *   0x1416ff35c (indirect)
 *   0x1416ff372 (indirect)
 *   0x1416ff384 (indirect)
 * structure: 15 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206140c "Proxy-"
 *   0x142062480 "Negotiate"
 *   0x142064a60 "Curl_output_negotiate, no persistent authentication: cleanup..."
 *   0x142064ab0 "%sAuthorization: Negotiate %s\r\n"
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i32@rax sub_1416ff200(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416ff200_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416e9160_0 * */
    uint8_t _pad_0x8[1128];
    uint64_t f0x470_64;
    uint8_t _pad_0x478[16];
    uint64_t f0x488_64;
    uint8_t _pad_0x490[448];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ff200_0) == 1624, "");

struct s_1416e9160_0; /* likely: accessed elsewhere (types.h) */

struct s_1416ff200_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ff200_32) == 13, "");

// 0x1416ff200 sub_1416ff200 (474 bytes)
// likely: the result (heuristic)
int32_t sub_1416ff200(struct s_1416ff200_0 *a1, uint8_t a2)
{
    bool v1, v4;
    void *v2;
    struct s_1416e9160_0 *v3;
    uint64_t v5, v7, v11, v12;
    struct s_1416ff200_32 *v6;
    uint32_t v8, v10, v13;
    uint8_t v9;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a2 != 0;
    v2 = (void *)a1 + (v1 ? (uint32_t)1752 : 1624);
    v3 = (struct s_1416e9160_0 *)a1->f0x0_64;
    v4 = a2 == 0;
    if (v4) {
        v5 = 1616;
        v6 = (void *)v3 + 4488;
    } else {
        v5 = 1620;
        v6 = (void *)v3 + 4504;
    }
    v7 = v5 + (uint64_t)a1;
    shadow_2 = 0;
    shadow_3 = 0;
    v6->f0xc_8 = 0;
    v8 = *(uint32_u *)v7;
    if (v8 != 1) {
        if (v8 == 4 && *(uint8_t *)(v2 + 121) == 0) {
            *(uint8_t *)(v2 + 120) = *(uint8_t *)(v2 + 123) == 0;
        }
    } else if (*(uint8_t *)(v2 + 122) != 0) {
        *(uint8_t *)(v2 + 123) = v8;
    }
    v9 = *(uint8_t *)(v2 + 120);
    if (v9 == 0) {
        v10 = *(uint32_u *)v7;
        if (v10 == 3 || v10 == 4) goto L_b28;
        if (v9 == 0) goto L_b15;
    }
    if (*(uint32_u *)v7 == 4) {
        sub_1416e9160(a1->f0x0_64, "Curl_output_negotiate, no persistent authentication: cleanup existing context") /* likely */;
        a1->f0x650_64 = 0;
        sub_141704b70((void *)a1 + 1624);
        sub_141704b70((void *)a1 + 1752);
    }
L_b15:
    if (*(uint64_u *)(v2 + 24) == 0) {
        v11 = sub_1416ff020(a1, a2, "Negotiate");
        if ((uint32_t)v11 == 94) {
            v6->f0xc_8 = 1;
            return 0;
        }
        if ((uint32_t)v11 != 0) {
            return v11;
        }
    }
    v11 = sub_141704c00(a1->f0x0_64, v2, &shadow_2, &shadow_3);
    if ((uint32_t)v11 != 0) {
        return v11;
    }
    v12 = sub_1416f6900("%sAuthorization: Negotiate %s\r\n", v1 ? (uint64_t)"Proxy-" : (uint64_t)&g_141f45ceb, shadow_2) /* likely */;
    if (v4) {
        ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x488_64) /* likely */;
        a1->f0x488_64 = v12;
    } else {
        ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x470_64) /* likely */;
        a1->f0x470_64 = v12;
    }
    ((fn_t)*(uint64_u *)&g_1423a8758)(shadow_2) /* likely */;
    if (v12 == 0) {
        return v12 + 27;
    }
    *(uint32_u *)v7 = 2;
    v13 = *(uint32_u *)(v2 + 8);
    if (v13 != 0 && v13 != 0x90312) {
        *(uint8_t *)(v2 + 122) = 0;
        return 0;
    }
    *(uint32_u *)v7 = 3;
L_b28:
    v6->f0xc_8 = 1;
    *(uint8_t *)(v2 + 122) = 0;
    return 0;
}
