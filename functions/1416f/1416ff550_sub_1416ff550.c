/* sub_1416ff550 @ 0x1416ff550
 * 683 bytes, 22 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ff646 sub_141702610
 *   0x1416ff6c1 sub_141704660
 *   0x1416ff6e1 (indirect)
 *   0x1416ff707 sub_1416f6900
 *   0x1416ff718 (indirect)
 *   0x1416ff73f (indirect)
 *   0x1416ff775 sub_141704900
 *   0x1416ff78d (indirect)
 *   0x1416ff7b3 sub_1416f6900
 *   0x1416ff7c4 (indirect)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206140c "Proxy-"
 *   0x142062328 "HTTP"
 *   0x142064b38 "%sAuthorization: NTLM %s\r\n"
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x1423a8758 g_1423a8758 read 8
 *   0x142536ae8 g_142536ae8 read 8
 * interface:
 *   signature: i32@rax sub_1416ff550(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416ff550_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416ff550_32 * */
    uint8_t _pad_0x8[200];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[128];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[16];
    uint64_t f0x170_64; /* pointer */
    uint64_t f0x178_64;
    uint8_t _pad_0x180[120];
    uint64_t f0x1f8_64; /* pointer */
    uint64_t f0x200_64;
    uint8_t _pad_0x208[840];
    uint64_t f0x550_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ff550_0) == 1368, "");

struct s_1416ff550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3440];
    uint64_t f0xd70_64;
    uint64_t f0xd78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ff550_32) == 3456, "");

struct s_1416ff550_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ff550_33) == 13, "");

// 0x1416ff550 sub_1416ff550 (683 bytes)
// likely: the result (heuristic)
int32_t sub_1416ff550(struct s_1416ff550_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v4, v6, v7, v8, v9, v11, v14, v15, v16, v19, v20, v21, v22, v23, v24, v25;
    struct s_1416ff550_32 *v3, *v10;
    struct s_1416ff550_33 *v5;
    void *v12, *v13, *v17;
    uint32_t v18;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = 0;
    local_58 = 0;
    if (a2 == 0) {
        v1 = a1->f0x1f8_64;
        v2 = a1->f0x200_64;
        v3 = (struct s_1416ff550_32 *)a1->f0x0_64;
        v4 = v3->f0xd78_64;
        shadow_3 = a1->f0xd0_64;
        v5 = (void *)v3 + 4488;
        v6 = 1376;
        v7 = 1368;
        v8 = v4 != 0 ? v4 : (uint64_t)"HTTP";
        v9 = 1160;
    } else {
        v10 = (struct s_1416ff550_32 *)a1->f0x0_64;
        v1 = a1->f0x170_64;
        v2 = a1->f0x178_64;
        v11 = v10->f0xd70_64;
        shadow_3 = a1->f0x158_64;
        v5 = (void *)v10 + 4504;
        v6 = 1496;
        v7 = 1372;
        v8 = v11 != 0 ? v11 : (uint64_t)"HTTP";
        v9 = 1136;
    }
    v5->f0xc_8 = 0;
    v12 = (void *)a1 + v6;
    v13 = (void *)(v1 != 0 ? v1 : (uint64_t)&g_141f45ceb);
    local_50 = (uint64_t)v13;
    v14 = v2 != 0 ? v2 : (uint64_t)&g_141f45ceb;
    v15 = *(uint64_u *)&g_142536ae8;
    local_48 = v14;
    if (v15 == 0) {
        v16 = sub_141702610();
        if (*(uint64_u *)&g_142536ae8 == 0) {
            return v16;
        }
        v14 = local_48;
        v13 = (void *)local_50;
    }
    *(uint64_u *)v12 = a1->f0x550_64;
    v17 = (void *)a1 + v7;
    v18 = *(uint32_u *)v17;
    if (v18 == 2) {
        v16 = sub_141704900(a1->f0x0_64, __noarg, __noarg, v12, &shadow_2, &local_58);
        if ((uint32_t)v16 != 0) {
            return v16;
        }
        if (shadow_2 == 0) {
            return 0;
        }
        v19 = v9 + (uint64_t)a1;
        ((fn_t)*(uint64_u *)&g_1423a8758)(*(uint64_u *)v19) /* likely */;
        v20 = sub_1416f6900("%sAuthorization: NTLM %s\r\n", a2 != 0 ? (uint64_t)"Proxy-" : (uint64_t)&g_141f45ceb, shadow_2) /* likely */;
        v21 = shadow_2;
        *(uint64_u *)v19 = v20;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v21) /* likely */;
        if (*(uint64_u *)v19 == 0) {
            return 27;
        }
        *(uint32_u *)v17 = 3;
    } else {
        if (v18 == 3) {
            *(uint32_u *)v17 = 4;
        } else if (v18 != 4) {
            v16 = sub_141704660(a1->f0x0_64, v13, v14, v8, shadow_3, v12, &shadow_2, &local_58) /* likely */;
            if ((uint32_t)v16 != 0) {
                return v16;
            }
            if (shadow_2 == 0) {
                return 0;
            }
            v22 = v9 + (uint64_t)a1;
            ((fn_t)*(uint64_u *)&g_1423a8758)(*(uint64_u *)v22) /* likely */;
            v23 = sub_1416f6900("%sAuthorization: NTLM %s\r\n", a2 != 0 ? (uint64_t)"Proxy-" : (uint64_t)&g_141f45ceb, shadow_2) /* likely */;
            v24 = shadow_2;
            *(uint64_u *)v22 = v23;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v24) /* likely */;
            if (*(uint64_u *)v22 != 0) {
                return 0;
            }
            return 27;
        }
        v25 = v9 + (uint64_t)a1;
        ((fn_t)*(uint64_u *)&g_1423a8758)(*(uint64_u *)v25, v14) /* likely */;
        *(uint64_u *)v25 = 0;
    }
    v5->f0xc_8 = 1;
    return 0;
}
