/* sub_141410a50 @ 0x141410a50
 * 893 bytes, 27 blocks, 232 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 2 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141410a50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141410a50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* struct s_141410a50_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141410a50_0) == 40, "");

struct s_141410a50_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141410a50_1) == 53, "");

// 0x141410a50 sub_141410a50 (893 bytes)
// likely: the result (heuristic)
struct s_141410a50_0 *sub_141410a50(struct s_141410a50_0 *a1, struct s_141410a50_1 *a2, uint64_t a3, float a4)
{
    uint32_t v1, v2, v3, v5, v12, v13, v14, v15, v16, v18, v21, v24, v25, v28, v29;
    uint64_t v4, v6, v7, v8, v9, v10, v11, v17, v19, v20, v22, v23, v26, v27;

    a1->f0x0_64 = a3;
    a1->f0x8_64 = 0xffffffffffffffff;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = (uint64_t)a2;
    if (a2->f0x34_8 != 0) {
        a1->f0x10_64 = (uint64_t)a2->f0x0_32 >> 11;
        a1->f0x18_32 = a2->f0x0_32 & 7;
        return a1;
    }
    a2->f0x30_32 = as_u32(a4);
    *(uint32_u *)(a1->f0x20_64 + 24) = 0;
    *(uint32_u *)(a1->f0x20_64 + 20) = 0;
    v1 = a2->f0x0_32;
    if (v1 != 0) {
        *(uint32_u *)(a1->f0x20_64 + 28) = (v1 >> 7) & 0xf;
        *(uint32_u *)(a1->f0x20_64 + 32) = (a2->f0x0_32 >> 3) & 0xf;
        a1->f0x10_64 = (uint64_t)a2->f0x0_32 >> 11;
        a1->f0x18_32 = a2->f0x0_32 & 7;
    } else {
        v2 = a1->f0x18_32;
        if (v2 > 7) {
            v3 = 0;
        } else {
            switch ((uint64_t)v2) {
            case 0:
                v3 = (uint32_t)*(uint8_t *)(a1->f0x10_64 + a1->f0x0_64) >> 4;
                a1->f0x18_32 = 4;
                break;
            case 1:
                v3 = ((uint32_t)*(uint8_t *)(a1->f0x10_64 + a1->f0x0_64) >> 3) & 0xf;
                a1->f0x18_32 = 5;
                break;
            case 2:
                v3 = ((uint32_t)*(uint8_t *)(a1->f0x10_64 + a1->f0x0_64) >> 2) & 0xf;
                a1->f0x18_32 = 6;
                break;
            case 3:
                v3 = ((uint32_t)*(uint8_t *)(a1->f0x10_64 + a1->f0x0_64) >> 1) & 0xf;
                a1->f0x18_32 = 7;
                break;
            case 4:
                v4 = a1->f0x10_64;
                v5 = *(uint8_t *)(a1->f0x0_64 + v4);
                a1->f0x10_64 = v4 + 1;
                a1->f0x18_32 = 0;
                v3 = v5 & 0xf;
                break;
            case 5:
                v6 = a1->f0x10_64;
                v7 = a1->f0x0_64 + v6;
                v3 = (((uint32_t)*(uint8_t *)v7 & 7) << 1) | ((uint32_t)*(uint8_t *)(v7 + 1) >> 7);
                a1->f0x18_32 = 1;
                a1->f0x10_64 = v6 + 1;
                break;
            case 6:
                v8 = a1->f0x10_64;
                v9 = a1->f0x0_64 + v8;
                v3 = (((uint32_t)*(uint8_t *)v9 & 3) << 2) | ((uint32_t)*(uint8_t *)(v9 + 1) >> 6);
                a1->f0x18_32 = 2;
                a1->f0x10_64 = v8 + 1;
                break;
            case 7:
                v10 = a1->f0x10_64;
                v11 = a1->f0x0_64 + v10;
                v3 = (((uint32_t)*(uint8_t *)v11 & 1) << 3) | ((uint32_t)*(uint8_t *)(v11 + 1) >> 5);
                a1->f0x18_32 = 3;
                a1->f0x10_64 = v10 + 1;
                break;
            default:
                __unreachable();
            }
        }
        *(uint32_u *)(a1->f0x20_64 + 28) = v3;
        v12 = a1->f0x18_32;
        if (v12 > 7) {
            *(uint32_u *)(a1->f0x20_64 + 32) = 0;
        } else {
            switch ((uint64_t)v12) {
            case 0:
                v13 = *(uint8_t *)(a1->f0x10_64 + a1->f0x0_64);
                a1->f0x18_32 = 4;
                *(uint32_u *)(a1->f0x20_64 + 32) = v13 >> 4;
                break;
            case 1:
                v14 = *(uint8_t *)(a1->f0x10_64 + a1->f0x0_64);
                a1->f0x18_32 = 5;
                *(uint32_u *)(a1->f0x20_64 + 32) = (v14 >> 3) & 0xf;
                break;
            case 2:
                v15 = *(uint8_t *)(a1->f0x10_64 + a1->f0x0_64);
                a1->f0x18_32 = 6;
                *(uint32_u *)(a1->f0x20_64 + 32) = (v15 >> 2) & 0xf;
                break;
            case 3:
                v16 = *(uint8_t *)(a1->f0x10_64 + a1->f0x0_64);
                a1->f0x18_32 = 7;
                *(uint32_u *)(a1->f0x20_64 + 32) = (v16 >> 1) & 0xf;
                break;
            case 4:
                v17 = a1->f0x10_64;
                v18 = *(uint8_t *)(a1->f0x0_64 + v17);
                a1->f0x10_64 = v17 + 1;
                a1->f0x18_32 = 0;
                *(uint32_u *)(a1->f0x20_64 + 32) = v18 & 0xf;
                break;
            case 5:
                v19 = a1->f0x10_64;
                v20 = a1->f0x0_64 + v19;
                v21 = (((uint32_t)*(uint8_t *)v20 & 7) << 1) | ((uint32_t)*(uint8_t *)(v20 + 1) >> 7);
                a1->f0x18_32 = 1;
                a1->f0x10_64 = v19 + 1;
                *(uint32_u *)(a1->f0x20_64 + 32) = v21;
                break;
            case 6:
                v22 = a1->f0x10_64;
                v23 = a1->f0x0_64 + v22;
                v24 = (uint32_t)*(uint8_t *)v23 & 3;
                v25 = (uint32_t)*(uint8_t *)(v23 + 1) >> 6;
                a1->f0x18_32 = 2;
                a1->f0x10_64 = v22 + 1;
                *(uint32_u *)(a1->f0x20_64 + 32) = (v24 << 2) | v25;
                break;
            case 7:
                v26 = a1->f0x10_64;
                v27 = a1->f0x0_64 + v26;
                v28 = (uint32_t)*(uint8_t *)v27 & 1;
                v29 = (uint32_t)*(uint8_t *)(v27 + 1) >> 5;
                a1->f0x18_32 = 3;
                a1->f0x10_64 = v26 + 1;
                *(uint32_u *)(a1->f0x20_64 + 32) = (v28 << 3) | v29;
                break;
            default:
                __unreachable();
            }
        }
    }
    *(uint32_u *)(a1->f0x20_64 + 16) = 0;
    *(uint32_u *)(a1->f0x20_64 + 12) = 0;
    *(uint32_u *)(a1->f0x20_64 + 44) = 0;
    *(uint32_u *)(a1->f0x20_64 + 40) = 0;
    *(uint32_u *)(a1->f0x20_64 + 36) = 0;
    *(uint8_t *)(a1->f0x20_64 + 52) = 1;
    return a1;
}
