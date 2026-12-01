/* sub_1416e6ea0 @ 0x1416e6ea0
 * 592 bytes, 31 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e6f49 sub_1416f6900
 *   0x1416e6f72 sub_1416ec1d0
 *   0x1416e6f7c (indirect)
 *   0x1416e6fb4 strchr (import)
 *   0x1416e6fd5 strtol (import)
 *   0x1416e6ffe sub_1416e6d60
 *   0x1416e7048 sub_1416e9160
 *   0x1416e7059 (indirect)
 *   0x1416e7086 sub_1416e9160
 * structure: 13 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142060d68 "%s%s%s"
 *   0x142060d70 "Connecting to hostname: %s\n"
 *   0x142060d90 "Connecting to port: %d\n"
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x142028318 g_142028318 addr
 *   0x142054c40 g_142054c40 addr
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i32@rax sub_1416e6ea0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416e8fe0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416e6ea0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[24];
    uint64_t f0xf0_64; /* pointer */
    uint8_t _pad_0xf8[8];
    uint64_t f0x100_64; /* pointer */
    uint8_t _pad_0x108[124];
    uint32_t f0x184_32;
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[611];
    uint8_t f0x3ef_8;
    uint8_t f0x3f0_8;
    uint8_t _pad_0x3f1[5];
    uint8_t f0x3f6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e6ea0_1) == 1015, "");

struct s_1416e6ea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e6ea0_32) == 16, "");

struct s_1416e6ea0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e6ea0_33) == 16, "");

// 0x1416e6ea0 sub_1416e6ea0 (592 bytes)
// likely: the result (heuristic)
int32_t sub_1416e6ea0(struct s_1416e8fe0_0 *a1, struct s_1416e6ea0_1 *a2, void *a3)
{
    bool v1, v6;
    void *v2, *v4, *v7, *v12, *v13, *v15, *v16;
    uint32_t v3, v5, v8;
    uint64_t v9, v10, v11, v14;
    struct s_1416e6ea0_33 *v17;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_0 = (uint64_t)a1;
    v1 = a3 == NULL;
    v2 = NULL;
    v3 = 0xffffffff;
    for (;;) {
        if (v1) {
            return 0;
        }
        if (v2 != NULL) {
            return 0;
        }
        if (v3 != -1) {
            return 0;
        }
        v4 = *(ptr_u *)a3;
        v5 = v3;
        local_40 = (uint64_t)v2;
        shadow_3 = v3;
        if (*(uint8_t *)v4 != 58) {
            v6 = a2->f0x3f6_8 != 0;
            v7 = (void *)sub_1416f6900("%s%s%s", v6 ? (uint64_t)&g_142054c40 : (uint64_t)&g_141f45ceb, a2->f0xd0_64, v6 ? (uint64_t)&g_142028318 : (uint64_t)&g_141f45ceb) /* likely */;
            if (v7 == NULL) {
                v8 = 27;
                return v8;
            }
            v9 = 0xffffffffffffffff;
            for (;;) {
                v10 = v9 + 1;
                if (*(uint8_t *)(v7 + v10) != (uint8_t)(uint64_t)v2) {
                    v9 = v10;
                } else {
                    break;
                }
            }
            v11 = sub_1416ec1d0(v4, v7, v10);
            ((fn_t)*(uint64_u *)&g_1423a8758)(v7) /* likely */;
            if ((uint32_t)v11 == 0 || *(uint8_t *)(v4 + v10) != 58) goto L_b23;
            v12 = v4 + (v9 + 2);
            a1 = (struct s_1416e8fe0_0 *)shadow_0;
        } else {
            v12 = v4 + 1;
        }
        if (*(uint8_t *)v12 != 58) {
            v13 = (void *)strchr(v12, 58) /* likely */;
            if (v13 == NULL) {
                v8 = 0;
            } else {
                local_48 = (uint64_t)v2;
                v14 = strtol(v12, &local_48, 10) /* likely */;
                if (local_48 != (uint64_t)v13 || (uint32_t)v14 != a2->f0x184_32) {
                    v8 = 0;
                } else {
                    v15 = v13 + 1;
                    v8 = (uint32_t)sub_1416e6d60(a1, v15, &local_40, &shadow_3);
                    v2 = (void *)local_40;
                    v5 = shadow_3;
                }
            }
        } else {
            v16 = v12 + 1;
            v8 = (uint32_t)sub_1416e6d60(a1, v16, &local_40, &shadow_3);
            v2 = (void *)local_40;
            v5 = shadow_3;
        }
        if (v8 != 0) {
            return v8;
        }
        if (v2 != NULL && *(uint8_t *)v2 != (uint8_t)v8) {
            a2->f0xf0_64 = (uint64_t)v2;
            a2->f0x100_64 = (uint64_t)v2;
            a2->f0x3ef_8 = 1;
            sub_1416e9160(a1, "Connecting to hostname: %s\n", v2) /* likely */;
            v3 = v5;
            goto L_b24;
        }
    L_b23:
        a2->f0x3ef_8 = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v2) /* likely */;
        v3 = v5;
        a1 = (struct s_1416e8fe0_0 *)shadow_0;
        v2 = NULL;
    L_b24:
        if ((int32_t)v3 < 0) {
            v17 = (struct s_1416e6ea0_33 *)shadow_2;
            a2->f0x3f0_8 = 0;
            a3 = (void *)v17->f0x8_64;
            shadow_2 = (uint64_t)a3;
            v1 = a3 == NULL;
            v3 = 0xffffffff;
            continue;
        }
        a2->f0x188_32 = v3;
        a2->f0x3f0_8 = 1;
        sub_1416e9160(a1, "Connecting to port: %d\n", v3) /* likely */;
        a3 = *(ptr_u *)(shadow_2 + 8);
        shadow_2 = (uint64_t)a3;
        v1 = a3 == NULL;
    }
}
