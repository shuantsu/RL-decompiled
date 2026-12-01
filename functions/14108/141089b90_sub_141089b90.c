/* sub_141089b90 @ 0x141089b90
 * 955 bytes, 31 blocks, 218 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141089c05 sub_141089970
 *   0x141089ce1 (indirect)
 *   0x141089d5b memset (import)
 *   0x141089e2b memset (import)
 * structure: 13 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518ed0 g_142518ed0 addr|arg
 *   0x142518ed8 g_142518ed8 read|addr|indexed 8
 *   0x142518f20 g_142518f20 read|addr|indexed 8
 *   0x142518f30 g_142518f30 read|addr|indexed 8
 *   0x142518f38 g_142518f38 read|addr|indexed 8
 *   0x142518f48 g_142518f48 read|addr|indexed 8
 *   0x142518f58 g_142518f58 read|addr|indexed 8
 *   0x142519358 g_142519358 read|write|addr|indexed 4
 *   0x142519360 g_142519360 write|addr|indexed 8
 *   0x142519368 g_142519368 read|write|addr|indexed 8
 *   0x142519370 g_142519370 write|addr|indexed 8
 *   0x142519378 g_142519378 read|write|addr|indexed 8
 *   0x142519500 g_142519500 read|write|addr|indexed 8
 *   0x142519b40 g_142519b40 read 8
 *   0x142519b48 g_142519b48 read|write 8
 * interface:
 *   signature: i64@rax sub_141089b90(i32 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141089b90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[24];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[3312];
    uint64_t f0xd50_64; /* pointer */
    uint64_t f0xd58_64; /* struct s_141089b90_32 * */
    uint32_t f0xd60_32;
    uint32_t f0xd64_32;
    uint64_t f0xd68_64;
    uint8_t _pad_0xd70[8];
    uint32_t f0xd78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141089b90_32) == 3452, "");

struct s_141089b90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[3328];
    uint64_t f0xd08_64;
    uint64_t f0xd10_64;
    uint32_t f0xd18_32;
    uint8_t _pad_0xd1c[4];
    uint64_t f0xd20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141089b90_33) == 3368, "");

// 0x141089b90 sub_141089b90 (955 bytes)
// likely: the result (heuristic)
void *sub_141089b90(int32_t a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v23,
        v24, v27, v28, v29, v30, v31, v35, v36, v37, v38, v39, v40, v41, v42;
    struct s_141089b90_32 *v8;
    uint32_t v20, v25, v33;
    void *v22;
    int32_t v26, v34;
    struct s_141089b90_33 *v32;
    uint64_t local_48;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1;
    v2 = v1 * 1592;
    local_48 = v1;
    v3 = v2 + (uint64_t)g_142518f38;
    v4 = *(uint64_u *)v3;
    v5 = (v4 + 0x3125f) / v4;
    shadow_3 = v5;
    v6 = v5 * v4;
    shadow_2 = v5;
    v7 = v2 + (uint64_t)g_142519368;
    if (*(uint64_u *)v7 >= v5) {
        v8 = (struct s_141089b90_32 *)sub_141089970((uint32_t)a1, v5);
        if (v8 != NULL) {
            v9 = 16;
            v10 = v5;
            goto L_b21;
        }
    }
    v11 = *(uint64_u *)(g_142518f20 + v2);
    if (v11 <= v6) {
        v10 = v5;
        v9 = 16;
    } else {
        v12 = *(uint64_u *)v3;
        v5 = v11 / v12;
        shadow_2 = v5;
        v13 = (v11 - 96) / 0x3120;
        if (v13 < 256) {
            v9 = v13 < 16 ? v13 : 16;
        } else {
            v9 = 256;
        }
        v10 = (v9 * 0x3120 + 95 + v12) / v12;
        shadow_3 = v10;
        v6 = v11;
    }
    v14 = *(uint64_u *)v3;
    shadow_1 = 0;
    if (v6 < v14 || v14 <= *(uint64_u *)(g_142518f30 + v2)) {
        v14 = 0;
    }
    v15 = v14 + v6;
    for (;;) {
        v16 = *(uint64_u *)&g_142519b48;
        v17 = *(uint64_u *)&g_142519b40;
        v18 = v15 + v16;
        if (v17 != 0 && v17 < v18) break;
        v19 = *(uint64_u *)&g_142519b48;
        *(uint64_u *)&g_142519b48 = v16 == v19 ? v18 : v19;
        if (v16 == v19) {
            v8 = (struct s_141089b90_32 *)((fn_t)*(uint64_u *)(g_142518ed8 + v2))(v15, &shadow_1, v18, &g_142518ed0) /* likely */;
            if (v8 == NULL || v14 == 0) {
                v20 = 0;
            } else {
                v21 = v14 - (~*(uint64_u *)(g_142518f48 + v2) & (uint64_t)v8);
                v8 = (void *)v8 + v21;
                v20 = v21 >> 3;
            }
            if (v8 == NULL) break;
            v8->f0x58_64 = shadow_1;
            v8->f0x30_32 = v5;
            v8->f0x2c_32 = v10;
            v8->f0x3c_32 = v20;
            v8->f0x28_32 = 1;
            v8->f0x38_32 = v5;
            goto L_b21;
        }
    }
    return NULL;
L_b21:
    v22 = (void *)v8 + 96;
    v23 = *(uint64_u *)v3 - 96;
    memset(v22, 0, 0x3118) /* likely */;
    v24 = v2 + (uint64_t)g_142519358;
    v25 = *(uint32_u *)v24;
    v26 = v25 + 1;
    *(uint32_u *)v24 = v26;
    v27 = local_48 * 199;
    v8->f0xd78_32 = v25 + 2;
    v28 = v23 / 0x3120;
    v29 = v28 >= v9 ? v28 : v9;
    v30 = (((uint64_t)((int64_t)v26 + 1) % 47 + v27) << 3) + (uint64_t)g_142519378;
    v8->f0xd68_64 = *(uint64_u *)v30;
    *(ptr_u *)v30 = v22;
    v31 = v29 - 1;
    v8->f0xd64_32 = v31;
    if (v29 >= 2) {
        v32 = (void *)v8 + 0x3180;
        do {
            memset(v32, 0, 0x3118) /* likely */;
            v33 = *(uint32_u *)v24;
            v34 = v33 + 1;
            *(uint32_u *)v24 = v34;
            v32->f0xd18_32 = v33 + 2;
            v35 = (((uint64_t)((int64_t)v34 + 1) % 47 + v27) << 3) + (uint64_t)g_142519378;
            v32->f0xd08_64 = *(uint64_u *)v35;
            *(ptr_u *)v35 = v32;
            v32->f0xd20_64 = (uint64_t)v22;
            v32->f0x0_64 = 0xffffffffffffffff;
            v36 = v2 + (uint64_t)g_142519500;
            v32->f0xd10_64 = *(uint64_u *)v36;
            *(ptr_u *)v36 = v32;
            v32 = (void *)v32 + 0x3120;
            v31 = v31 - 1;
        } while (v31 != 0);
        v5 = shadow_2;
        v10 = shadow_3;
    }
    if (v5 > v10) {
        v37 = *(uint64_u *)(g_142518f58 + v2);
        v38 = v5 - v10;
        v39 = v38 <= v37 ? v38 : v37;
        v40 = v10 * *(uint64_u *)v3;
        v8->f0xd58_64 = (uint64_t)v8;
        v8->f0xd60_32 = v39;
        v41 = v40 + (uint64_t)v8;
        v8->f0xd50_64 = v41;
        if (v38 > v39) {
            *(ptr_u *)(g_142519370 + v2) = v8;
            v42 = v39 * *(uint64_u *)v3;
            *(uint64_u *)v7 = v38 - v39;
            *(uint64_u *)(g_142519360 + v2) = v42 + v41;
        }
    }
    return v22;
}
