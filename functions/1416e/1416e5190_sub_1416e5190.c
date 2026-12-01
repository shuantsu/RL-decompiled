/* sub_1416e5190 @ 0x1416e5190
 * 748 bytes, 24 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e51a7 (indirect)
 *   0x1416e51d8 (indirect)
 *   0x1416e526f sub_1416e9c60
 *   0x1416e5279 sub_1416ef210
 *   0x1416e528d sub_1416ef210
 *   0x1416e53d3 sub_1416ef400
 *   0x1416e53e4 (indirect)
 *   0x1416e53ff sub_1416ef340
 *   0x1416e540b (indirect)
 *   0x1416e5418 (indirect)
 *   0x1416e5421 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420607a0 g_1420607a0 stored
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 *   0x1423a8770 g_1423a8770 read 8
 *   0x1423a8828 g_1423a8828 read 8
 * interface:
 *   signature: i64@rax sub_1416e5190(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416e5190_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1760];
    uint16_t f0x6e0_16;
    uint8_t _pad_0x6e2[2];
    uint32_t f0x6e4_32;
    uint8_t _pad_0x6e8[96];
    uint64_t f0x748_64;
    uint64_t f0x750_64;
    uint8_t _pad_0x758[760];
    uint8_t f0xa50_8;
    uint8_t f0xa51_8;
    uint8_t f0xa52_8;
    uint8_t _pad_0xa53[165];
    uint8_t f0xaf8_8;
    uint8_t f0xaf9_8;
    uint8_t f0xafa_8;
    uint8_t _pad_0xafb[101];
    uint32_t f0xb60_32;
    uint8_t _pad_0xb64[36];
    uint32_t f0xb88_32;
    uint8_t _pad_0xb8c[124];
    uint64_t f0xc08_64;
    uint8_t _pad_0xc10[96];
    uint64_t f0xc70_64; /* pointer */
    uint64_t f0xc78_64; /* pointer */
    uint8_t _pad_0xc80[168];
    uint64_t f0xd28_64;
    uint8_t _pad_0xd30[16];
    uint64_t f0xd40_64;
    uint8_t _pad_0xd48[272];
    uint32_t f0xe58_32;
    uint8_t _pad_0xe5c[54];
    uint8_t f0xe92_8;
    uint8_t _pad_0xe93[21];
    uint8_t f0xea8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e5190_0) == 3753, "");

struct s_1416e5190_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416e5190_0 * */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[88];
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[116];
    uint32_t f0x134_32;
    uint8_t _pad_0x138[52];
    uint32_t f0x16c_32;
    uint8_t _pad_0x170[16];
    uint64_t f0x180_64;
    uint8_t _pad_0x188[208];
    uint64_t f0x258_64;
    uint64_t f0x260_64;
    uint64_t f0x268_64;
    uint64_t f0x270_64;
    uint8_t _pad_0x278[112];
    uint64_t f0x2e8_64;
    uint8_t _pad_0x2f0[16];
    uint64_t f0x300_64;
    uint8_t _pad_0x308[16];
    uint64_t f0x318_64;
    uint8_t _pad_0x320[16];
    uint64_t f0x330_64;
    uint8_t _pad_0x338[8];
    uint64_t f0x340_64;
    uint8_t _pad_0x348[72];
    uint8_t f0x390_8;
    uint8_t f0x391_8;
    uint8_t f0x392_8;
    uint8_t _pad_0x393[77];
    uint8_t f0x3e0_8;
    uint8_t f0x3e1_8;
    uint8_t f0x3e2_8;
    uint8_t _pad_0x3e3[14];
    uint8_t f0x3f1_8;
    uint8_t f0x3f2_8;
    uint8_t f0x3f3_8;
    uint8_t f0x3f4_8;
    uint8_t f0x3f5_8;
    uint8_t _pad_0x3f6[5];
    uint8_t f0x3fb_8;
    uint8_t _pad_0x3fc[13];
    uint8_t f0x409_8;
    uint8_t _pad_0x40a[38];
    uint64_t f0x430_64; /* pointer */
    uint8_t _pad_0x438[8];
    uint32_t f0x440_32;
    uint8_t _pad_0x444[20];
    uint32_t f0x458_32;
    uint8_t _pad_0x45c[1076];
    uint64_t f0x890_64;
    uint16_t f0x898_16;
    uint8_t _pad_0x89a[2];
    uint32_t f0x89c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e5190_16) == 2208, "");

struct s_1416e5190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e5190_32) == 32, "");

struct s_1416ef210_0; /* likely: accessed elsewhere (types.h) */

// 0x1416e5190 sub_1416e5190 (748 bytes)
// likely: the result (heuristic)
struct s_1416e5190_16 *sub_1416e5190(struct s_1416e5190_0 *a1)
{
    struct s_1416e5190_16 *v1;
    uint64_t v2, v3, v4, v12, v13;
    void *v5, *v10, *v11;
    uint8_t v6, v8, v9;
    bool v7;
    uint8_t local_18[16];

    v1 = (struct s_1416e5190_16 *)((fn_t)*(uint64_u *)&g_1423a8770)(1, 2248) /* likely */;
    if (v1 == NULL) {
        return v1;
    }
    v2 = *(uint64_u *)(*(uint64_u *)&g_1423a8828 + 24);
    v3 = ((fn_t)*(uint64_u *)&g_1423a8770)(4, v2) /* likely */;
    if (v3 == 0) {
        ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
        return NULL;
    }
    v1->f0x340_64 = v3;
    v1->f0x2e8_64 = v3;
    v1->f0x300_64 = v3 + v2;
    v4 = v3 + (v2 << 1);
    v1->f0x318_64 = v4;
    v1->f0x330_64 = v2 + v4;
    v1->f0x430_64 = (uint64_t)&g_1420607a0;
    v1->f0x258_64 = 0xffffffffffffffff;
    v1->f0x260_64 = 0xffffffffffffffff;
    v1->f0x268_64 = 0xffffffffffffffff;
    v1->f0x270_64 = 0xffffffffffffffff;
    v1->f0x60_32 = 0xffffffff;
    v1->f0x180_64 = 0xffffffffffffffff;
    sub_1416e9c60(v1, 1);
    *(uint128_u *)((void *)v1 + 568) = *(uint128_u *)sub_1416ef210(local_18);
    *(uint128_u *)((void *)v1 + 1096) = *(uint128_u *)sub_1416ef210(local_18);
    v1->f0x458_32 = a1->f0xe58_32;
    v1->f0x0_64 = (uint64_t)a1;
    v1->f0x16c_32 = a1->f0xb60_32;
    v1->f0x134_32 = 4;
    v5 = (void *)a1->f0xc70_64;
    if (v5 == NULL || *(uint8_t *)v5 == 0) {
        v6 = 0;
    } else {
        v6 = 1;
    }
    v1->f0x3f1_8 = v6;
    v7 = v6 == 0;
    if (v7 || v1->f0x16c_32 > 2) {
        v8 = 0;
    } else {
        v8 = 1;
    }
    v1->f0x3f2_8 = v8;
    if (v7 || v8 != 0) {
        v9 = 0;
    } else {
        v9 = 1;
    }
    v1->f0x3f3_8 = v9;
    v10 = (void *)a1->f0xc78_64;
    if (v10 != NULL && *(uint8_t *)v10 != 0) {
        v1->f0x3f1_8 = 1;
        v1->f0x3f3_8 = 1;
    }
    v11 = (void *)v1 + 1312;
    v1->f0x3f5_8 = a1->f0xd40_64 != 0;
    v1->f0x3fb_8 = a1->f0xe92_8;
    v1->f0x3f4_8 = a1->f0xd28_64 != 0;
    v1->f0x392_8 = a1->f0xa52_8;
    v1->f0x390_8 = a1->f0xa50_8;
    v1->f0x391_8 = a1->f0xa51_8;
    v1->f0x3e2_8 = a1->f0xafa_8;
    v1->f0x3e0_8 = a1->f0xaf8_8;
    v1->f0x3e1_8 = a1->f0xaf9_8;
    v1->f0x440_32 = a1->f0xb88_32;
    v1->f0x409_8 = a1->f0xea8_8;
    v1->f0xbc_32 = 3;
    sub_1416ef400(v11, 0);
    v12 = a1->f0xc08_64;
    if (v12 != 0) {
        v13 = ((fn_t)*(uint64_u *)&g_1423a8768)(v12, 0) /* likely */;
        v1->f0x890_64 = v13;
        if (v13 == 0) {
            sub_1416ef340(v11, 0) /* likely */;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v1->f0x890_64) /* likely */;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v1->f0x340_64) /* likely */;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
            return NULL;
        }
    }
    v1->f0x89c_32 = a1->f0x6e4_32;
    v1->f0x898_16 = a1->f0x6e0_16;
    v1->f0x50_64 = a1->f0x748_64;
    v1->f0x58_64 = a1->f0x750_64;
    return v1;
}
