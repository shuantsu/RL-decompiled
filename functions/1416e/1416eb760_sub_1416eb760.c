/* sub_1416eb760 @ 0x1416eb760
 * 434 bytes, 17 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416eb7d3 (indirect)
 *   0x1416eb827 strchr (import)
 *   0x1416eb842 sub_1416f6900
 *   0x1416eb84c (indirect)
 *   0x1416eb898 sub_141701a30
 *   0x1416eb8a2 (indirect)
 *   0x1416eb8d0 sub_1416f6900
 *   0x1416eb8e1 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142061404 "%.*s"
 *   0x14206140c "Proxy-"
 *   0x142061418 "%sAuthorization: Digest %s\r\n"
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 * interface:
 *   signature: i32@rax sub_1416eb760(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416eb760_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[360];
    uint64_t f0x170_64;
    uint64_t f0x178_64; /* pointer */
    uint8_t _pad_0x180[120];
    uint64_t f0x1f8_64;
    uint64_t f0x200_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416eb760_0) == 520, "");

// 0x1416eb760 sub_1416eb760 (434 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t sub_1416eb760(struct s_1416eb760_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15;
    void *v9;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = a1->f0x0_64;
    if ((uint8_t)a2 == 0) {
        v2 = 1160;
        v3 = 4408;
        v4 = a1->f0x1f8_64;
        v5 = a1->f0x200_64;
        v6 = 4488;
    } else {
        v2 = 1136;
        v3 = 4448;
        v4 = a1->f0x170_64;
        v5 = a1->f0x178_64;
        v6 = 4504;
    }
    v7 = v2 + (uint64_t)a1;
    v8 = *(uint64_u *)v7;
    local_58 = v3 + v1;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v8, a2, a3, v2) /* likely */;
    *(uint64_u *)v7 = 0;
    local_50 = v4 != 0 ? v4 : (uint64_t)&g_141f45ceb;
    v9 = (void *)local_58;
    if (*(uint64_u *)v9 != 0) {
        v10 = v6 + v1;
        if (*(uint8_t *)(v10 + 14) == 0) {
            v11 = ((fn_t)*(uint64_u *)&g_1423a8768)(a4) /* likely */;
        } else {
            v12 = strchr(a4, 63) /* likely */;
            if (v12 == 0) {
                v11 = ((fn_t)*(uint64_u *)&g_1423a8768)(a4) /* likely */;
            } else {
                v11 = sub_1416f6900("%.*s", v12 - a4, a4) /* likely */;
            }
        }
        if (v11 == 0) {
            return 27;
        }
        v13 = sub_141701a30(v1, local_50, v5 != 0 ? v5 : (uint64_t)&g_141f45ceb, shadow_2, v11, v9, &shadow_0, local_48);
        ((fn_t)*(uint64_u *)&g_1423a8758)(v11) /* likely */;
        if ((uint32_t)v13 != 0) {
            return v13;
        }
        v14 = sub_1416f6900("%sAuthorization: Digest %s\r\n", (uint8_t)a2 != 0 ? (uint64_t)"Proxy-" : (uint64_t)&g_141f45ceb, shadow_0) /* likely */;
        v15 = shadow_0;
        *(uint64_u *)v7 = v14;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v15) /* likely */;
        if (*(uint64_u *)v7 != 0) {
            *(uint8_t *)(v10 + 12) = 1;
            return 0;
        }
        return 27;
    }
    *(uint8_t *)(v6 + v1 + 12) = 0;
    return 0;
}
