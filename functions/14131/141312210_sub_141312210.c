/* sub_141312210 @ 0x141312210
 * source (likely, from 2 reporter calls): providers\implementations\kdfs\sskdf.c:277
 * 894 bytes, 36 blocks, 219 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141312227 __chkstk
 *   0x1413122d2 sub_1412153d0
 *   0x1413122f7 sub_141215300
 *   0x14131231e sub_1412170c0
 *   0x14131236b sub_141215420
 *   0x141312394 sub_1412170c0
 *   0x1413123b5 sub_1411e1a00
 *   0x1413123cd sub_14000b700
 *   0x1413123d5 sub_141216f80
 *   0x1413123fc sub_141217130
 *   0x14131240c sub_141216fd0
 *   0x141312440 EVP_MAC_CTX_dup
 *   0x14131245f sub_141217180
 *   0x14131247b sub_141217180
 *   0x141312497 sub_141217180
 *   0x1413124b5 sub_141217100
 *   0x1413124cd sub_141216f80
 *   0x1413124fe EVP_MAC_CTX_dup
 *   0x141312535 sub_1411e1820
 *   0x14131253d sub_141216f80
 *   0x14131254d sub_141217100
 *   0x14131255f memcpy (import)
 *   0x141312575 __security_check_cookie
 * structure: 23 ifs, 0 switches, 1 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f812d0 "size"
 *   0x141fe8ee8 "custom"
 *   0x141feb538 "providers\\implementations\\kdfs\\sskdf.c"
 * interface:
 *   signature: i32@rax sub_141312210(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58, i64 a11@stack+0x60)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 64 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14000f260_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_141216e60_0; /* likely: accessed elsewhere (types.h) */

struct s_141312210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141312210_32) == 40, "");

struct s_141312210_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141312210_33) == 40, "");

struct s_141312210_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141312210_34) == 40, "");

struct s_141216e60_16; /* likely: accessed elsewhere (types.h) */

// 0x141312210 sub_141312210 (894 bytes)
// likely: the result (heuristic)
int32_t sub_141312210(struct s_141216e60_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    uint64_t v1, v2, v3, v4, v9, v10, v12, v13, v14, v15;
    struct s_141312210_32 *v5;
    struct s_141312210_33 *v6;
    struct s_141216e60_16 *v7;
    uint32_t v8;
    struct s_141312210_34 *v11;
    void *v16;
    uint8_t local_198[4];
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint128_t local_168;
    uint128_t local_158;
    uint64_t local_148;
    uint128_t local_140;
    uint128_t local_130;
    uint64_t local_120;
    uint8_t local_118[40];
    uint8_t local_f0[40];
    uint8_t local_c8[48];
    uint8_t local_98[64];

    __chkstk();
    v1 = a8;
    v2 = a11;
    local_180 = a7;
    local_178 = a9;
    local_170 = a4;
    local_188 = 0;
    if (v1 > 0x40000000) {
        return 0;
    }
    if (a10 > 0x40000000) {
        return 0;
    }
    v3 = a12;
    if (v3 - 1 > 0x3fffffff) {
        return 0;
    }
    local_190 = a4;
    if (a2 == 0) {
        v4 = (uint64_t)local_98;
    } else {
        v5 = (struct s_141312210_32 *)sub_1412153d0(local_118, "custom", a2, a3);
        local_168 = *(uint128_u *)v5;
        local_158 = *(uint128_u *)((void *)v5 + 16);
        local_148 = v5->f0x20_64;
        v6 = (struct s_141312210_33 *)sub_141215300(local_f0);
        local_140 = *(uint128_u *)v6;
        local_130 = *(uint128_u *)((void *)v6 + 16);
        local_120 = v6->f0x20_64;
        if ((uint32_t)sub_1412170c0(a1) == 0) {
            v7 = NULL;
            v8 = 0;
            goto L_b13;
        }
        v9 = local_190;
        if (v9 != 0) {
            if (v9 != v3) {
                v10 = v9 - 20;
                if (v10 > 44 || !(((uint64_t)0x100010001101 >> (v10 & 0x3f)) & 1)) {
                    v7 = NULL;
                    v8 = 0;
                    goto L_b13;
                }
            }
        } else {
            local_190 = v3;
        }
        v11 = (struct s_141312210_34 *)sub_141215420(local_c8, "size", &local_190);
        local_168 = *(uint128_u *)v11;
        local_158 = *(uint128_u *)((void *)v11 + 16);
        local_148 = v11->f0x20_64;
        if ((int32_t)sub_1412170c0(a1) < 1) {
            v7 = NULL;
            v8 = 0;
            goto L_b13;
        }
        v12 = local_190;
        if (v12 < 65) {
            v13 = 0;
        } else {
            v13 = sub_1411e1a00(v12);
            local_188 = v13;
            if (v13 == 0) {
                v7 = NULL;
                v8 = 0;
                goto L_b13;
            }
        }
        v4 = v13 != 0 ? v13 : (uint64_t)local_98;
    }
    if ((uint32_t)sub_141217130(a1) == 0) {
        v7 = NULL;
        v8 = 0;
    } else {
        v14 = sub_141216fd0(a1);
        if (v14 == 0 || (v4 == (uint64_t)local_98 && v14 > 64)) {
            v7 = NULL;
        } else {
            *(uint32_u *)local_198 = 0x1000000;
            v7 = (struct s_141216e60_16 *)EVP_MAC_CTX_dup(a1);
            v15 = 1;
            while (v7 != NULL) {
                if ((uint32_t)sub_141217180(v7) == 0) break;
                if ((uint32_t)sub_141217180(v7) == 0) break;
                if ((uint32_t)sub_141217180(v7) == 0) break;
                if (v3 < v14) {
                    if ((uint32_t)sub_141217100(v7, v4, 0, v14) == 0) break;
                    memcpy(v2, v4, v3) /* likely */;
                } else {
                    if ((uint32_t)sub_141217100(v7, v2, 0, v3) == 0) break;
                    if (v3 != v14) goto continue_1413124cd;
                }
                v8 = 1;
                goto L_b29;
            continue_1413124cd:
                sub_141216f80(v7);
                v15 = v15 + 1;
                *(uint8_t *)&local_198[3] = v15;
                *(uint8_t *)local_198 = (uint8_t)(v15 >> 24);
                *(uint8_t *)&local_198[1] = (uint8_t)(v15 >> 16);
                *(uint8_t *)&local_198[2] = (uint8_t)(v15 >> 8);
                v7 = (struct s_141216e60_16 *)EVP_MAC_CTX_dup(a1);
                v3 = v3 - v14;
                v2 = v2 + v14;
            }
        }
        v8 = 0;
    }
L_b29:
    v16 = (void *)local_188;
    if (v16 != NULL) {
        sub_1411e1820(v16, local_170, "providers\\implementations\\kdfs\\sskdf.c", 277) /* likely */;
        sub_141216f80(v7);
        return v8;
    }
L_b13:
    sub_14000b700(local_98, 64);
    sub_141216f80(v7);
    return v8;
}
