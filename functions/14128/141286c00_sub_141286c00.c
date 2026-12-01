/* sub_141286c00 @ 0x141286c00
 * 599 bytes, 13 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141286c14 __chkstk
 *   0x141286c35 sub_140278d80
 *   0x141286c7d sub_14127ff30
 *   0x141286c8f sub_14127ffa0
 *   0x141286c9f sub_14127fdc0
 *   0x141286cb0 memcpy (import)
 *   0x141286cf8 sub_14127ff30
 *   0x141286d0e sub_14127ffa0
 *   0x141286d56 sub_14127ff30
 *   0x141286d6c sub_14127ffa0
 *   0x141286d7a sub_14000b700
 *   0x141286da5 sub_1403e9b40
 *   0x141286e26 sub_14127ffa0
 *   0x141286e3e __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_141286c00(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_141286c00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1112];
    uint64_t f0x458_64;
    uint32_t f0x460_32;
    uint8_t _pad_0x464[172];
    uint64_t f0x510_64;
    uint32_t f0x518_32;
    uint8_t _pad_0x51c[4];
    uint64_t f0x520_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141286c00_32) == 1320, "");

// 0x141286c00 sub_141286c00 (599 bytes)
// likely: the result (heuristic)
int32_t sub_141286c00(struct s_140278d80_0 *a1, uint32_t a2, int32_t a3, void *a4)
{
    uint64_t v1, v3, v16;
    struct s_141286c00_32 *v2;
    void *v4, *v5, *v10, *v17, *v18, *v21;
    uint32_t v6, v7, v8, v12;
    uint128_t v9, v11, v13, v14, v15, v19, v20, v22, v23;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];

    __chkstk();
    v1 = a3;
    v2 = (struct s_141286c00_32 *)sub_140278d80(a1);
    if (a2 == 22) {
        if (a3 != 13) {
            return 0xffffffff;
        }
        v3 = v1 + (uint64_t)a4;
        v4 = (void *)(v3 - 2);
        v5 = (void *)(v3 - 1);
        v6 = ((uint32_t)*(uint8_t *)v4 << 8) | *(uint8_t *)v5;
        if ((uint32_t)sub_1403e9b40(a1) != 0) {
            v7 = v6;
        } else {
            if (v6 < 16) {
                return 0xffffffff;
            }
            v8 = v6 - 16;
            *(uint8_t *)v5 = v8;
            *(uint8_t *)v4 = (uint8_t)(v8 >> 8);
            v7 = v8;
        }
        v9 = *(uint128_u *)((void *)v2 + 1032);
        v10 = (void *)v2 + 1216;
        v11 = *(uint128_u *)((void *)v2 + 1048);
        v2->f0x520_64 = v7;
        v12 = v2->f0x460_32;
        *(uint128_u *)v10 = v9;
        v13 = *(uint128_u *)((void *)v2 + 1064);
        *(uint128_u *)((void *)v2 + 1232) = v11;
        v14 = *(uint128_u *)((void *)v2 + 1080);
        *(uint128_u *)((void *)v2 + 1248) = v13;
        v15 = *(uint128_u *)((void *)v2 + 1096);
        *(uint128_u *)((void *)v2 + 1264) = v14;
        v16 = v2->f0x458_64;
        *(uint128_u *)((void *)v2 + 1280) = v15;
        v2->f0x510_64 = v16;
        v2->f0x518_32 = v12;
        sub_14127ffa0(v10, a4, 13);
        return 16;
    }
    if (a2 != 23) {
        return 0xffffffff;
    }
    *(uint64_u *)local_78 = 0;
    *(uint64_u *)&local_78[8] = 0;
    *(uint64_u *)local_68 = 0;
    *(uint64_u *)&local_68[8] = 0;
    *(uint64_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0;
    *(uint64_u *)local_48 = 0;
    *(uint64_u *)&local_48[8] = 0;
    if (a3 < 65) {
        memcpy(local_78, a4, v1) /* likely */;
    } else {
        v17 = (void *)v2 + 1032;
        sub_14127ff30(v17);
        sub_14127ffa0(v17, a4, v1);
        sub_14127fdc0(local_78, v17);
    }
    v18 = (void *)v2 + 1032;
    v19 = *(uint128_u *)local_68 ^ u128(0x3636363636363636, 0x3636363636363636);
    *(uint128_u *)local_78 = *(uint128_u *)local_78 ^ u128(0x3636363636363636, 0x3636363636363636);
    v20 = *(uint128_u *)local_48 ^ u128(0x3636363636363636, 0x3636363636363636);
    *(uint128_u *)local_58 = *(uint128_u *)local_58 ^ u128(0x3636363636363636, 0x3636363636363636);
    *(uint128_u *)local_68 = v19;
    *(uint128_u *)local_48 = v20;
    sub_14127ff30(v18);
    sub_14127ffa0(v18, local_78, 64);
    v21 = (void *)v2 + 1124;
    v22 = *(uint128_u *)local_68 ^ u128(0x6a6a6a6a6a6a6a6a, 0x6a6a6a6a6a6a6a6a);
    *(uint128_u *)local_78 = *(uint128_u *)local_78 ^ u128(0x6a6a6a6a6a6a6a6a, 0x6a6a6a6a6a6a6a6a);
    v23 = *(uint128_u *)local_48 ^ u128(0x6a6a6a6a6a6a6a6a, 0x6a6a6a6a6a6a6a6a);
    *(uint128_u *)local_58 = *(uint128_u *)local_58 ^ u128(0x6a6a6a6a6a6a6a6a, 0x6a6a6a6a6a6a6a6a);
    *(uint128_u *)local_68 = v22;
    *(uint128_u *)local_48 = v23;
    sub_14127ff30(v21);
    sub_14127ffa0(v21, local_78, 64);
    sub_14000b700(local_78, 64);
    return 1;
}
