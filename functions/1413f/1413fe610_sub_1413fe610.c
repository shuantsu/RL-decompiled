/* sub_1413fe610 @ 0x1413fe610
 * 736 bytes, 17 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413fe679 sub_141404080
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413fe610(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413fe610_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64; /* struct s_1413fe610_32 * */
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[12];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fe610_0) == 84, "");

struct s_1413fe610_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fe610_32) == 12, "");

// 0x1413fe610 sub_1413fe610 (736 bytes)
// likely: the result (heuristic)
int32_t sub_1413fe610(struct s_1413fe610_0 *a1, uint32_t a2)
{
    struct s_1413fe610_32 *v1;
    uint64_t v2, v4, v5, v6, v7, v8, v9;
    void *v3, *v11, *v12, *v13, *v14, *v15, *v16, *v18, *v21;
    uint32_t v10, v17, v19, v20, v22, v23, v24, v25, v26, v27;

    v1 = (struct s_1413fe610_32 *)a1->f0x10_64;
    v2 = a2;
    if (v1->f0x8_32 < a2 + 15) {
        return 0;
    }
    v3 = (void *)v1->f0x0_64;
    v4 = 0;
    v5 = v2;
    while (*(uint8_t *)(v3 + v5) != 0) {
        v4 = (uint32_t)v4 + 1;
        v5 = (uint32_t)(v5 + 1);
    }
    v6 = (uint32_t)(v4 + 1);
    sub_141404080((void *)a1 + 40, v6, 0);
    a1->f0x30_64 = v6;
    if (a1->f0x30_64 != 0) {
        v7 = 0;
        v8 = 0;
        do {
            v9 = (uint32_t)v7 + 1;
            *(uint8_t *)(v8 + a1->f0x28_64) = *(uint8_t *)((uint32_t)(v7 + v2) + *(uint64_u *)a1->f0x10_64);
            v7 = v9;
            v8 = v9;
        } while (v7 < a1->f0x30_64);
    }
    v10 = a1->f0x30_32 + a2;
    v11 = *(ptr_u *)a1->f0x10_64;
    a1->f0x40_32 = ((uint32_t)*(uint8_t *)(v11 + (v10 + 1)) << 8) | *(uint8_t *)(v11 + v10);
    v12 = *(ptr_u *)a1->f0x10_64;
    a1->f0x44_32 = ((uint32_t)*(uint8_t *)(v12 + (v10 + 3)) << 8) | *(uint8_t *)(v12 + (v10 + 2));
    v13 = *(ptr_u *)a1->f0x10_64;
    a1->f0x48_32 = v_sitof32x4((uint128_t)(uint32_t)(int16_t)(((uint16_t)*(uint8_t *)(v13 + (v10 + 5)) << 8) | *(uint8_t *)(v13 + (v10 + 4))));
    v14 = *(ptr_u *)a1->f0x10_64;
    a1->f0x4c_32 = v_sitof32x4((uint128_t)(uint32_t)(int16_t)(((uint16_t)*(uint8_t *)(v14 + (v10 + 7)) << 8) | *(uint8_t *)(v14 + (v10 + 6))));
    v15 = *(ptr_u *)a1->f0x10_64;
    a1->f0x50_32 = v_sitof32x4((uint128_t)(uint32_t)(int16_t)(((uint16_t)*(uint8_t *)(v15 + (v10 + 9)) << 8) | *(uint8_t *)(v15 + (v10 + 8))));
    v16 = *(ptr_u *)a1->f0x10_64;
    v17 = ((((((uint32_t)*(uint8_t *)(v16 + (v10 + 13)) << 8) | *(uint8_t *)(v16 + (v10 + 12))) << 8) | *(uint8_t *)(v16 + (v10 + 11))) << 8) | *(uint8_t *)(v16 + (v10 + 10));
    a1->f0x18_32 = v17;
    v18 = *(ptr_u *)a1->f0x10_64;
    v19 = (*(uint8_t *)(v18 + (v10 + 14)) | ((((((uint32_t)*(uint8_t *)(v18 + (v10 + 17)) << 8) | *(uint8_t *)(v18 + (v10 + 16))) << 8) | *(uint8_t *)(v18 + (v10 + 15))) << 8)) + (v10 + 18);
    a1->f0x1c_32 = v19;
    v20 = v19 + ((uint64_t)v17 << 3);
    v21 = *(ptr_u *)a1->f0x10_64;
    v22 = *(uint8_t *)(v21 + v20);
    v23 = v22 & 3;
    if (v23 == 0) {
        a1->f0x20_32 = v22 >> 2;
        v24 = 1;
    } else if (v23 == 1) {
        a1->f0x20_32 = ((uint32_t)*(uint8_t *)(v21 + (v20 + 1)) << 6) | (v22 >> 2);
        v24 = 2;
    } else {
        v25 = v22 >> 2;
        if (v23 == 2) {
            a1->f0x20_32 = ((((uint32_t)*(uint8_t *)(v21 + (v20 + 2)) << 8) | *(uint8_t *)(v21 + (v20 + 1))) << 6) | v25;
            v24 = 3;
        } else {
            a1->f0x20_32 = ((((((uint32_t)*(uint8_t *)(v21 + (v20 + 3)) << 8) | *(uint8_t *)(v21 + (v20 + 2))) << 8) | *(uint8_t *)(v21 + (v20 + 1))) << 6) | v25;
            v24 = 4;
        }
    }
    v26 = v20 + v24;
    v27 = a1->f0x20_32;
    a1->f0x24_32 = v26;
    return v27 * 6 - a2 + v26;
}
