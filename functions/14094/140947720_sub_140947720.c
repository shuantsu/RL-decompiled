/* sub_140947720 @ 0x140947720
 * 631 bytes, 26 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14094779e sub_1403a9c70
 *   0x1409477b1 (indirect)
 *   0x1409477ef sub_140396550
 *   0x1409477fc sub_14095c790
 *   0x140947889 class_141d66400::class_141d66400
 *   0x1409478a9 (indirect)
 *   0x1409478b9 sub_140469f40
 *   0x1409478d3 (indirect)
 *   0x1409478ef sub_140324820
 *   0x140947903 (indirect)
 *   0x14094791f sub_140324820
 *   0x14094797a __security_check_cookie
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141cece80 u"(AWorldInfo.BeginHostMigration): notifying peers of start.."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fb960 g_1424fb960 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_140947720(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140947720_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[996];
    uint32_t f0x3ec_32;
    uint8_t _pad_0x3f0[1752];
    uint8_t f0xac8_8;
    uint8_t _pad_0xac9[31];
    uint8_t f0xae8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140947720_0) == 2793, "");

struct s_140947720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140947720_32) == 416, "");

struct s_140947720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64; /* struct s_140947720_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140947720_33) == 416, "");

struct s_140947720_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140947720_34) == 204, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140947720_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4288];
    uint64_t f0x10c8_64; /* struct s_140947720_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140947720_35) == 4304, "");

struct s_140947720_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140947720_36) == 105, "");

// 0x140947720 sub_140947720 (631 bytes)
// likely: the result (heuristic)
int32_t sub_140947720(struct s_140947720_0 *a1)
{
    struct s_140947720_32 *v1;
    uint64_t v2, v4, v9, v10;
    struct s_140947720_33 *v3;
    int32_t v5, v11;
    struct s_140947720_35 *v6;
    struct s_140947720_36 *v7, *v8;
    uint8_t v12;
    uint8_t local_168;
    uint32_t local_164;
    uint64_t local_158;
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint64_t local_38;

    if ((a1->f0x3ec_32 & 0x800) == 0) {
        return 0;
    }
    if ((a1->f0xae8_8 & 1) == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x198_64 == 0) {
        return 0;
    }
    local_164 = 0;
    v2 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v2)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1424fb960, 0), &local_164, 0) /* likely */;
    if (local_164 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)&g_1424ffc98;
    if (*(int32_u *)(v3->f0x198_64 + 200) >= 1 && a1->f0xac8_8 == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"(AWorldInfo.BeginHostMigration): notifying peers of start..") /* likely */;
        sub_14095c790(a1, 1);
        v3 = *(ptr_u *)&g_1424ffc98;
    }
    if (a1->f0xac8_8 == 1 && *(int32_u *)(v3->f0x198_64 + 200) >= 1) {
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + *(uint64_u *)(v3->f0x198_64 + 192));
            local_78 = 0;
            local_68 = 0;
            local_58 = 0;
            *(uint128_u *)local_48 = 0;
            local_38 = 0;
            v7 = (struct s_140947720_36 *)v6->f0x10c8_64;
            if (v7 != NULL && (v7->f0x68_8 & 2) == 0) {
                class_141d66400__ctor((struct class_141d66400 *)&local_158, v7, 0);
                local_168 = 22;
                VCALL(&local_158, 1)(&local_158, &local_168, 1) /* likely */;
                sub_140469f40(&local_158, &local_78);
                v8 = (struct s_140947720_36 *)v6->f0x10c8_64;
                VCALL(v8, 85)(v8, &local_158, 1) /* likely */;
                local_c0 = 0;
                v9 = local_c8;
                if (v9 != 0) {
                    sub_140324820(v9) /* likely */;
                }
            }
            VCALL(v6, 85)(v6, 1, 0) /* likely */;
            *(uint64_u *)&local_48[8] = 0;
            v10 = *(uint64_u *)local_48;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
            }
            v11 = v5 + 1;
            v3 = *(ptr_u *)&g_1424ffc98;
            v4 = v4 + 8;
            v5 = v11;
        } while (v5 < *(int32_u *)(v3->f0x198_64 + 200));
    }
    v12 = a1->f0xac8_8;
    if (v12 == 1 || v12 == 2 || v12 == 3 || v12 == 4 || v12 == 5) {
        return 1;
    }
    return 0;
}
