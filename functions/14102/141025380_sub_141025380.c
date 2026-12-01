/* sub_141025380 @ 0x141025380
 * 630 bytes, 26 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410253c6 sub_14100a730
 *   0x1410253d6 sub_141025670
 *   0x14102544b sub_1410250d0
 *   0x1410254de sub_141026020
 *   0x141025531 (indirect)
 *   0x141025561 sub_141026020
 *   0x1410255bb sub_140fae370
 *   0x1410255c3 sub_141023ac0
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b98 g_142517b98 read 8
 * interface:
 *   signature: i8@rax sub_141025380(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141025380_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[432];
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141025380_1) == 448, "");

struct s_141025380_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint64_t f0x58_64; /* struct s_141025380_32 * */
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[8];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[20];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141025380_0) == 148, "");

struct s_141025380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141025380_32) == 108, "");

// 0x141025380 sub_141025380 (630 bytes)
// likely: the result (heuristic)
int8_t sub_141025380(struct s_141025380_0 *a1, struct s_141025380_1 *a2, void *a3, uint64_t a4)
{
    void *v1, *v13;
    struct s_141025380_32 *v2, *v11;
    uint32_t v3, v5, v6, v7, v9, v10;
    uint64_t v4, v8, v12, v14;
    uint64_t local_98;
    uint8_t local_88[16];
    uint32_t local_78;
    uint64_t local_70;
    uint16_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    v1 = (void *)(a1->f0x58_64 + 80);
    a1->f0x90_32 = 0;
    sub_14100a730((void *)a1 + 136, v1);
    a1->f0x68_32 = 0;
    a1->f0x78_32 = 0;
    if ((uint8_t)sub_141025670(a1) == 0 || a1->f0x50_64 == 0) {
        return 0;
    }
    v2 = (struct s_141025380_32 *)a1->f0x58_64;
    if (v2->f0x68_32 != 0) {
        v3 = 0;
        do {
            v4 = v2->f0x60_64 + ((uint64_t)v3 << 3);
            if (*(uint8_t *)(v4 + 2) == 0) goto continue_b11;
            v5 = a1->f0x68_32;
            v6 = a1->f0x6c_32;
            if (v5 >= v6) {
                if ((uint8_t)sub_1410250d0((void *)a1 + 96, v6 == 0 ? 1 : (v6 >> 1) + v6) == 0) goto continue_b11;
            }
            if (v5 < a1->f0x6c_32) {
                v7 = a1->f0x68_32;
                v8 = a1->f0x60_64 + ((uint64_t)v7 << 3);
                a1->f0x68_32 = v7 + 1;
                if (v8 != 0) {
                    *(uint16_u *)v8 = 0;
                    *(uint8_t *)(v8 + 2) = 0;
                    *(uint32_u *)(v8 + 4) = 0;
                    *(uint64_u *)v8 = *(uint64_u *)v4;
                }
            }
        continue_b11:
            v2 = (struct s_141025380_32 *)a1->f0x58_64;
            v9 = v3 + 1;
            v3 = v9;
        } while (v3 < v2->f0x68_32);
        a2 = (struct s_141025380_1 *)shadow_1;
        a3 = (void *)shadow_2;
        a4 = shadow_3;
    }
    v10 = a1->f0x48_32;
    if (a2 == NULL) {
        if (v10 == 0) {
            *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)a3;
            *(uint128_u *)((void *)a1 + 32) = *(uint128_u *)(a3 + 16);
            *(uint128_u *)((void *)a1 + 48) = *(uint128_u *)(a3 + 32);
        }
        sub_141026020(a1);
        v11 = (struct s_141025380_32 *)a1->f0x58_64;
        if (v11 == NULL) {
            sub_141023ac0(a1);
            return 1;
        }
        v12 = *(uint64_u *)a3;
        *(uint128_u *)local_88 = 0;
        local_70 = v12;
        local_78 = 2;
        local_68 = 0xff00;
        local_58 = 0;
        local_50 = 0;
        local_44 = 1;
        local_40 = 0;
        local_98 = a4;
    } else {
        if (v10 == 0) {
            *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)((void *)a2 + 8);
            *(uint128_u *)((void *)a1 + 32) = *(uint128_u *)((void *)a2 + 24);
            *(uint128_u *)((void *)a1 + 48) = *(uint128_u *)((void *)a2 + 40);
        }
        sub_141026020(a1);
        if (a1->f0x58_64 == 0) {
            sub_141023ac0(a1);
            return 1;
        }
        *(uint64_u *)local_88 = a2->f0x1b8_64;
        v13 = (void *)a2->f0x0_64;
        *(uint64_u *)&local_88[8] = 0;
        local_78 = 0;
        local_70 = 0;
        local_68 = 0xff00;
        local_58 = 0;
        local_50 = 0;
        local_48 = 0;
        local_44 = 1;
        local_40 = 0;
        VTCALL(v13, 12)(a2, &local_70, 1) /* likely */;
        v11 = (struct s_141025380_32 *)a1->f0x58_64;
        local_98 = (uint64_t)a2 + 120;
    }
    v14 = *(uint64_u *)&g_142517b98;
    local_48 = 0;
    sub_140fae370(v14, local_88, (void *)v11 + 80, &local_70, local_98);
    sub_141023ac0(a1);
    return 1;
}
