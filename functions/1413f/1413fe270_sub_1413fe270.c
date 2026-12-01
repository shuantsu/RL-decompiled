/* sub_1413fe270 @ 0x1413fe270
 * 913 bytes, 9 blocks, 256 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413fe2fc sub_141404080
 *   0x1413fe5d2 sub_141403de0
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413fe270(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413fe270_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1413fe270_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64; /* struct s_1413fe270_32 * */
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
_Static_assert(sizeof(struct s_1413fe270_0) == 84, "");

struct s_1413fe270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fe270_32) == 40, "");

// 0x1413fe270 sub_1413fe270 (913 bytes)
// likely: the result (heuristic)
int32_t sub_1413fe270(struct s_1413fe270_0 *a1, uint32_t a2)
{
    struct s_1413fe270_32 *v1;
    uint64_t v2, v4, v8, v9;
    void *v3, *v12, *v16, *v19, *v22, *v25, *v30, *v37;
    uint32_t v5, v6, v7, v10, v11, v13, v14, v15, v17, v18, v20, v21, v23, v24, v26, v27, v28, v29, v31,
        v32, v33, v34, v35, v36, v38, v39, v40, v41, v42;

    v1 = (struct s_1413fe270_32 *)a1->f0x10_64;
    v2 = a2;
    if (v1->f0x8_32 < a2 + 15) {
        return 0;
    }
    v3 = (void *)v1->f0x20_64;
    if (*(uint8_t *)((a2 & 0xfff) + *(uint64_u *)(v3 + (v2 >> 12 << 3))) == 0) {
        v4 = 0;
    } else {
        v5 = v2;
        v4 = 0;
        do {
            v6 = v5 + 1;
            v4 = (uint32_t)v4 + 1;
            v5 = v6;
        } while (*(uint8_t *)((v5 & 0xfff) + *(uint64_u *)(v3 + ((uint64_t)v5 >> 12 << 3))) != 0);
    }
    v7 = v4 + 1;
    sub_141404080((void *)a1 + 40, v7, 0);
    a1->f0x30_64 = v7;
    if (v7 != 0) {
        v8 = 0;
        v9 = 0;
        do {
            v10 = v8 + v2;
            v8 = (uint32_t)v8 + 1;
            *(uint8_t *)(v9 + a1->f0x28_64) = *(uint8_t *)((v10 & 0xfff) + *(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + ((uint64_t)v10 >> 12 << 3)));
            v9 = v8;
        } while (v9 < a1->f0x30_64);
    }
    v11 = a1->f0x30_32 + a2;
    v12 = *(ptr_u *)(a1->f0x10_64 + 32);
    v13 = v11 + 1;
    v14 = v11 + 2;
    a1->f0x40_32 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(v12 + ((uint64_t)v13 >> 12 << 3)) + (v13 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(v12 + ((uint64_t)v11 >> 12 << 3)) + (v11 & 0xfff));
    v15 = v11 + 3;
    v16 = *(ptr_u *)(a1->f0x10_64 + 32);
    v17 = v11 + 4;
    a1->f0x44_32 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(v16 + ((uint64_t)v15 >> 12 << 3)) + (v15 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(v16 + ((uint64_t)v14 >> 12 << 3)) + (v14 & 0xfff));
    v18 = v11 + 5;
    v19 = *(ptr_u *)(a1->f0x10_64 + 32);
    v20 = v11 + 6;
    v21 = v11 + 7;
    a1->f0x48_32 = v_sitof32x4((uint128_t)(uint32_t)(int16_t)(((uint16_t)*(uint8_t *)(*(uint64_u *)(v19 + ((uint64_t)v18 >> 12 << 3)) + (v18 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(v19 + ((uint64_t)v17 >> 12 << 3)) + (v17 & 0xfff))));
    v22 = *(ptr_u *)(a1->f0x10_64 + 32);
    v23 = v11 + 8;
    a1->f0x4c_32 = v_sitof32x4((uint128_t)(uint32_t)(int16_t)(((uint16_t)*(uint8_t *)(*(uint64_u *)(v22 + ((uint64_t)v21 >> 12 << 3)) + (v21 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(v22 + ((uint64_t)v20 >> 12 << 3)) + (v20 & 0xfff))));
    v24 = v11 + 9;
    v25 = *(ptr_u *)(a1->f0x10_64 + 32);
    v26 = v11 + 10;
    v27 = v11 + 13;
    v28 = v11 + 11;
    v29 = v11 + 12;
    a1->f0x50_32 = v_sitof32x4((uint128_t)(uint32_t)(int16_t)(((uint16_t)*(uint8_t *)(*(uint64_u *)(v25 + ((uint64_t)v24 >> 12 << 3)) + (v24 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(v25 + ((uint64_t)v23 >> 12 << 3)) + (v23 & 0xfff))));
    v30 = *(ptr_u *)(a1->f0x10_64 + 32);
    v31 = v11 + 14;
    v32 = (((((uint32_t)*(uint8_t *)(*(uint64_u *)(v30 + ((uint64_t)v27 >> 12 << 3)) + (v27 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(v30 + ((uint64_t)v29 >> 12 << 3)) + (v29 & 0xfff))) << 8) | *(uint8_t *)(*(uint64_u *)(v30 + ((uint64_t)v28 >> 12 << 3)) + (v28 & 0xfff))) << 8;
    v33 = v11 + 16;
    v34 = v11 + 15;
    v35 = v32 | *(uint8_t *)(*(uint64_u *)(v30 + ((uint64_t)v26 >> 12 << 3)) + (v26 & 0xfff));
    v36 = v11 + 17;
    a1->f0x18_32 = v35;
    v37 = *(ptr_u *)(a1->f0x10_64 + 32);
    v38 = (((((uint32_t)*(uint8_t *)(*(uint64_u *)(v37 + ((uint64_t)v36 >> 12 << 3)) + (v36 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(v37 + ((uint64_t)v33 >> 12 << 3)) + (v33 & 0xfff))) << 8) | *(uint8_t *)(*(uint64_u *)(v37 + ((uint64_t)v34 >> 12 << 3)) + (v34 & 0xfff))) << 8;
    v39 = (*(uint8_t *)(*(uint64_u *)(v37 + ((uint64_t)v31 >> 12 << 3)) + (v31 & 0xfff)) | v38) + (v11 + 18);
    a1->f0x1c_32 = v39;
    v40 = v39 + ((uint64_t)v35 << 3);
    v41 = v40 + (uint32_t)sub_141403de0((void *)a1 + 16, v40, (void *)a1 + 32);
    v42 = a1->f0x20_32;
    a1->f0x24_32 = v41;
    return v42 * 6 - a2 + v41;
}
