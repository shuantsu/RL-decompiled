/* sub_1412ddcd0 @ 0x1412ddcd0
 * 463 bytes, 5 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ddcdf __chkstk
 *   0x1412ddd27 memset (import)
 *   0x1412ddd4f memcpy (import)
 *   0x1412ddd86 (indirect)
 *   0x1412dde52 sub_1412ddec0
 *   0x1412dde8f __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1412ddcd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412dd360_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_1412ddcd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[135];
    uint8_t f0x9f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ddcd0_0) == 160, "");

// 0x1412ddcd0 sub_1412ddcd0 (463 bytes)
// likely: the result (heuristic)
int32_t sub_1412ddcd0(struct s_1412ddcd0_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v15;
    uint128_t v4, v5;
    uint8_t v7, v8, v9, v10, v11, v12, v13, v14, v16;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58;
    uint8_t local_57;
    uint8_t local_56;
    uint8_t local_55;
    uint8_t local_54;
    uint8_t local_53;
    uint8_t local_52;
    uint8_t local_51;
    uint8_t local_48[16];
    uint8_t local_28[8];

    __chkstk();
    if (a3 - 1 > 14 || a4 - 1 > 15) {
        v1 = 0xffffffff;
    } else {
        memset((void *)a1 + 96, 0, 80) /* likely */;
        *(uint8_t *)local_78 = (uint8_t)a4 << 4;
        *(uint64_u *)&local_78[1] = 0;
        *(uint32_u *)&local_78[9] = 0;
        *(uint16_u *)&local_78[13] = 0;
        *(uint8_t *)&local_78[15] = 0;
        memcpy((void *)&local_68 - a3, a2, a3) /* likely */;
        v2 = a1->f0x10_64;
        v3 = (uint64_t)&local_78[15] - a3;
        *(uint8_t *)v3 = *(uint8_t *)v3 | 1;
        v4 = *(uint128_u *)local_78;
        *(uint128_u *)local_48 = v4;
        *(uint8_t *)&local_48[15] = (uint8_t)(v_shuffle8x16(v4, v4, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) >> 56) & 0xc0;
        ((fn_t)a1->f0x0_64)(local_48, &local_68, v2) /* likely */;
        v5 = local_68;
        v6 = *(uint8_t *)&local_78[15];
        v7 = v_shuffle8x16(v5, v5, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1);
        local_58 = (uint8_t)v5 ^ v7;
        v8 = v_shuffle8x16(v5, v5, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1);
        local_57 = v8 ^ v7;
        v9 = v_shuffle8x16(v5, v5, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1);
        local_56 = v9 ^ v8;
        v10 = v_shuffle8x16(v5, v5, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1);
        local_55 = v10 ^ v9;
        v11 = v_shuffle8x16(v5, v5, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1);
        local_54 = v11 ^ v10;
        v12 = v_shuffle8x16(v5, v5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1);
        local_53 = v12 ^ v11;
        local_68 = v5;
        v13 = v_shuffle8x16(v5, v5, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1);
        local_52 = v13 ^ v12;
        local_51 = (uint8_t)v_shuffle8x16(v5, v5, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v13;
        v14 = v6 & 7;
        v15 = (uint64_t)(v6 & 0x3f) >> 3;
        sub_1412ddec0((void *)&local_68 + v15, v14, (void *)a1 + 144);
        v16 = 8 - v14;
        a1->f0x9f_8 = a1->f0x9f_8 | lshr8(shl8(255, v16) & *(uint8_t *)(local_28 + v15 - 48), v16);
        v1 = 1;
    }
    return v1;
}
