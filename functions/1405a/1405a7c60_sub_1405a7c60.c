/* sub_1405a7c60 @ 0x1405a7c60
 * 544 bytes, 3 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405a7ca7 sub_140434250
 *   0x1405a7db5 sub_140556be0
 *   0x1405a7e6a __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 *   0x1422c8970 g_1422c8970 arg|stored
 *   0x1422c8be8 g_1422c8be8 write 16
 *   0x1422c8bf8 g_1422c8bf8 write 16
 *   0x1422c8c08 g_1422c8c08 write 16
 *   0x1422c8c18 g_1422c8c18 write 16
 *   0x1422c8c28 g_1422c8c28 write 16
 *   0x1422c8c38 g_1422c8c38 write 16
 *   0x1422c8c48 g_1422c8c48 write 16
 *   0x1422c8c58 g_1422c8c58 write 16
 *   0x1422c8c68 g_1422c8c68 write 16
 *   0x1422c8c78 g_1422c8c78 write 16
 *   0x1422c8c88 g_1422c8c88 write 8
 *   (8 more)
 * interface:
 *   signature: i64@rax sub_1405a7c60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1405a7c60 sub_1405a7c60 (544 bytes)
// likely: the result (heuristic)
uint64_t sub_1405a7c60(uint64_t a1)
{
    uint64_t v1, v10, v11, v13;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v12, v14;
    uint32_t v15;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[8];

    if (*(uint32_u *)&g_1424f7d68 == 0) {
        *(uint32_u *)&g_1424f7d68 = 1;
        sub_140434250(&local_c8);
        *(uint8_t *)&local_b8[11] = *(uint8_t *)&local_d8[11];
        *(uint8_t *)&local_a8[11] = *(uint8_t *)&local_d8[11];
        *(uint8_t *)&local_98[11] = *(uint8_t *)&local_d8[11];
        *(uint8_t *)&local_28[3] = *(uint8_t *)&local_d8[11];
        v1 = *(uint32_u *)local_48;
        *(ptr_u *)local_b8 = (void *)&g_1422c8c90;
        *(ptr_u *)local_a8 = (void *)&g_1422c8c90;
        *(ptr_u *)local_98 = (void *)&g_1422c8c90;
        *(ptr_u *)&local_38[8] = (void *)&g_1422c8c90;
        *(uint16_u *)&local_b8[8] = 8192;
        *(uint8_t *)&local_b8[10] = 3;
        *(uint32_u *)&local_b8[12] = 0;
        *(uint16_u *)&local_a8[8] = 8204;
        *(uint8_t *)&local_a8[10] = 5;
        *(uint32_u *)&local_a8[12] = 0;
        *(uint16_u *)&local_98[8] = 8208;
        *(uint8_t *)&local_98[10] = 5;
        *(uint32_u *)&local_98[12] = 0;
        *(uint16_u *)local_28 = 8212;
        *(uint8_t *)&local_28[2] = 8;
        *(uint32_u *)&local_28[4] = 0;
        *(ptr_u *)local_d8 = (void *)&g_1422c8c90;
        *(uint16_u *)&local_d8[8] = 8216;
        *(uint8_t *)&local_d8[10] = 2;
        *(uint32_u *)&local_d8[12] = 0;
        *(uint128_u *)(&local_68[9] + (v1 << 4) - 41) = *(uint128_u *)local_d8;
        *(uint32_u *)local_48 = *(uint32_u *)local_48 + 1;
        v2 = *(uint128_u *)local_b8;
        *(uint128_u *)&g_1422c8be8 = local_c8;
        v3 = *(uint128_u *)local_a8;
        *(uint128_u *)&g_1422c8bf8 = v2;
        v4 = *(uint128_u *)local_98;
        *(uint128_u *)&g_1422c8c08 = v3;
        v5 = local_88;
        *(uint128_u *)&g_1422c8c18 = v4;
        v6 = local_78;
        *(uint128_u *)&g_1422c8c28 = v5;
        v7 = *(uint128_u *)local_68;
        *(uint128_u *)&g_1422c8c38 = v6;
        v8 = *(uint128_u *)local_48;
        *(uint128_u *)&g_1422c8c48 = v7;
        *(uint128_u *)&g_1422c8c58 = local_58;
        v9 = *(uint128_u *)local_38;
        v10 = *(uint64_u *)local_28;
        *(uint128_u *)&g_1422c8c68 = v8;
        *(uint128_u *)&g_1422c8c78 = v9;
        *(uint64_u *)&g_1422c8c88 = v10;
        sub_140556be0(&g_1422c8970);
        v11 = *(uint64_u *)&g_1422c8d80;
        v12 = *(uint128_u *)&g_1422b4bf0;
        *(ptr_u *)&g_1422c8dd8 = (void *)&g_1422c8970;
        v13 = (v11 == 0 ? (uint64_t)&g_1422c8cc0 : 0) | v11;
        *(uint16_u *)&g_1422c8dc8 = 32;
        *(uint128_u *)(v13 + 64) = v12;
        *(uint128_u *)(v13 + 80) = *(uint128_u *)&g_1422b4c00;
        *(uint128_u *)(v13 + 96) = *(uint128_u *)&g_1422b4c10;
        v14 = *(uint128_u *)&g_1422b4c20;
        *(uint32_u *)(v13 + 136) = 0;
        *(uint32_u *)(v13 + 148) = 0;
        *(uint128_u *)(v13 + 112) = v14;
        *(uint32_u *)(v13 + 140) = 2;
        *(uint32_u *)(v13 + 152) = 3;
        v15 = *(uint32_u *)&g_1422c8da8 & 0xffbeb83d;
        *(uint64_u *)&g_1422c8de8 = 0;
        *(uint32_u *)&g_1422c8da8 = v15 | 0x8021;
    }
    return a1;
}
