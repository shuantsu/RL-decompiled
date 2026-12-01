/* sub_14161aaa0 @ 0x14161aaa0
 * 609 bytes, 34 blocks, 156 instructions; found by CallTarget (High confidence); state ok
 * structure: 13 ifs, 1 switches, 10 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14161aaa0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14161aaa0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            uint64_t f0x10_64; /* struct s_14161aaa0_32 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161aaa0_1) == 32, "");

struct s_14161aaa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161aaa0_32) == 32, "");

// 0x14161aaa0 sub_14161aaa0 (609 bytes)
// likely: the result (heuristic)
uint64_t sub_14161aaa0(uint64_t a1, struct s_14161aaa0_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v20, v21, v22, v23, v24,
        v25, v26, v27;
    struct s_14161aaa0_32 *v7, *v15, *v19;
    uint8_t ret_addr[16]; // in the caller's frame: entry sp + 0
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a2->f0x0_32 & 0x1f;
    v2 = v1 - 1;
    if (v2 > 16) {
        return (uint64_t)v1 + 0;
    }
    switch ((int64_t)(int32_t)v2) {
    case 0:
        return v1 + (uint64_t)(a2->f0x10_8 != 0);
    case 1: case 2:
        *(uint32_u *)shadow_1 = a2->f0x10_32;
        v3 = 4;
        v4 = 5381;
        do {
            v4 = v4 * 0x1003f + *(uint8_t *)(ret_addr + v3 + 15);
            v3 = v3 - 1;
        } while (v3 != 0);
        return v1 + v4;
    case 3:
        *(uint64_u *)shadow_1 = a2->f0x10_64;
        v5 = 8;
        v6 = 5381;
        do {
            v6 = v6 * 0x1003f + *(uint8_t *)(ret_addr + v5 + 15);
            v5 = v5 - 1;
        } while (v5 != 0);
        return v1 + v6;
    case 4:
        v7 = (struct s_14161aaa0_32 *)a2->f0x10_64;
        v8 = 40;
        v9 = 5381;
        do {
            v9 = v9 * 0x1003f + *(uint8_t *)((void *)v7 + v8 - 1);
            v8 = v8 - 1;
        } while (v8 != 0);
        return v1 + v9;
    case 5: case 7: case 8:
        v10 = 0;
        break;
    case 6:
        *(uint32_u *)shadow_1 = a2->f0x10_32;
        shadow_2 = a2->f0x18_64;
        v11 = 4;
        v12 = 5381;
        do {
            v12 = v12 * 0x1003f + *(uint8_t *)(ret_addr + v11 + 15);
            v11 = v11 - 1;
        } while (v11 != 0);
        v13 = 8;
        v14 = 5381;
        do {
            v14 = v14 * 0x1003f + *(uint8_t *)(ret_addr + v13 + 23);
            v13 = v13 - 1;
        } while (v13 != 0);
        return v1 + (v14 ^ v12);
    case 9:
        v15 = (struct s_14161aaa0_32 *)a2->f0x10_64;
        if (v15 != NULL) {
            return v1 + (uint64_t)(v15->f0x1c_32 & 0xffffff);
        }
        v10 = 0;
        break;
    case 10: case 11: case 12: case 13: case 14:
        v16 = a2->f0x10_64;
        if (v16 != 0) {
            *(uint64_u *)shadow_1 = v16;
            v17 = 8;
            v18 = 5381;
            do {
                v18 = v18 * 0x1003f + *(uint8_t *)(ret_addr + v17 + 15);
                v17 = v17 - 1;
            } while (v17 != 0);
            return v1 + v18;
        }
        v10 = 0;
        break;
    case 15:
        v19 = (struct s_14161aaa0_32 *)a2->f0x10_64;
        *(uint64_u *)shadow_1 = a2->f0x18_64;
        v20 = 40;
        v21 = 5381;
        do {
            v21 = v21 * 0x1003f + *(uint8_t *)((void *)v19 + v20 - 1);
            v20 = v20 - 1;
        } while (v20 != 0);
        v22 = 8;
        v23 = 5381;
        do {
            v23 = v23 * 0x1003f + *(uint8_t *)(ret_addr + v22 + 15);
            v22 = v22 - 1;
        } while (v22 != 0);
        v10 = v23 ^ v21;
        break;
    case 16:
        *(uint32_u *)shadow_1 = a2->f0x10_32;
        shadow_2 = a2->f0x18_64;
        v24 = 4;
        v25 = 5381;
        do {
            v25 = v25 * 0x1003f + *(uint8_t *)(ret_addr + v24 + 15);
            v24 = v24 - 1;
        } while (v24 != 0);
        v26 = 8;
        v27 = 5381;
        do {
            v27 = v27 * 0x1003f + *(uint8_t *)(ret_addr + v26 + 23);
            v26 = v26 - 1;
        } while (v26 != 0);
        return v1 + (v27 ^ v25);
    default:
        __unreachable();
    }
    return v1 + v10;
}
