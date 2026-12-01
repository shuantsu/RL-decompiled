/* sub_14143aac0 @ 0x14143aac0
 * 992 bytes, 20 blocks, 221 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143aba6 sqrtf (import)
 *   0x14143ac4b sqrtf (import)
 *   0x14143ac80 sub_141439210
 *   0x14143acd0 sub_141431bf0
 *   0x14143ad22 sub_141431bf0
 *   0x14143addd sub_141431bf0
 *   0x14143ae26 sub_141431bf0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14143aac0(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141438a20_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14143aac0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[120];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[20];
            uint64_t f0x90_64; /* pointer */
            uint8_t _pad_0x98[8];
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[4];
            uint64_t f0xa8_64;
            uint8_t _pad_0xb0[8];
            uint64_t f0xb8_64; /* pointer */
            uint8_t _pad_0xc0[408];
            uint64_t f0x258_64;
            uint8_t _pad_0x260[16];
            uint64_t f0x270_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[160];
            uint64_t f0xa0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143aac0_0) == 632, "");

struct s_14143aac0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143aac0_32) == 8, "");

struct s_141439210_3; /* likely: accessed elsewhere (types.h) */

struct s_141439210_2; /* likely: accessed elsewhere (types.h) */

// 0x14143aac0 sub_14143aac0 (992 bytes)
// likely: that there is no result (heuristic)
void sub_14143aac0(struct s_14143aac0_0 *a1, float a2)
{
    uint64_t v1, v2, v4, v9, v10, v12, v20, v21, v23, v24, v30, v32, v33, v34, v35, v36, v38, v41, v43,
        v44, v45, v46, v48;
    void *v3, *v6, *v8, *v29, *v31, *v40, *v42;
    uint32_t v5, v7, v14, v15, v16, v17, v18, v19, v22, v26, v27, v28, v37, v39, v47;
    uint128_t v11;
    struct s_14143aac0_32 *v13, *v25;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1->f0x258_64;
    if (v1 < 2) {
        return;
    }
    v2 = v1 - 1;
    v3 = (void *)a1->f0x270_64;
    v4 = v1 - 2;
    v5 = *(uint32_u *)(*(uint64_u *)(a1->f0x270_64 + (v2 >> 4 << 3)) + ((uint64_t)((uint32_t)v2 & 0xf) << 2));
    v6 = (void *)a1->f0x90_64;
    v7 = *(uint32_u *)(*(uint64_u *)(v3 + (v4 >> 4 << 3)) + ((uint64_t)((uint32_t)v4 & 0xf) << 2));
    v8 = (void *)(*(uint64_u *)(v6 + ((uint64_t)v7 >> 4 << 3)) + (uint64_t)(v7 & 0xf) * 12);
    v9 = (uint64_t)v5 >> 4;
    *(ptr_u *)shadow_2 = v8;
    v10 = v5 & 0xf;
    shadow_3 = *(uint64_u *)(v6 + (v9 << 3)) + v10 * 12;
    v11 = sqrtf(v10 * 3, v9, v6, v8) /* likely */;
    local_98 = 0;
    shadow_0 = 0xffffffff;
    if (v1 == 0) {
        return;
    }
    v12 = 0;
    v13 = (struct s_14143aac0_32 *)shadow_3;
    v14 = v5;
    v15 = v11;
    v16 = 0xffffffff;
    v17 = 0xffffffff;
    v18 = 0;
    v19 = 0xffffffff;
    for (;;) {
        v20 = v12 >> 4;
        local_88 = v20;
        v21 = (uint64_t)((uint32_t)v12 & 0xf) << 2;
        v22 = *(uint32_u *)(*(uint64_u *)(v3 + (v20 << 3)) + v21);
        v23 = (uint64_t)v22 >> 4;
        v24 = v22 & 0xf;
        v25 = (struct s_14143aac0_32 *)(*(uint64_u *)(a1->f0x90_64 + (v23 << 3)) + v24 * 12);
        local_90 = (uint64_t)v25;
        v26 = (uint32_t)sqrtf(v24 * 3, v23, v13) /* likely */;
        v27 = (uint32_t)sub_141439210(a1, v14, *(uint64_u *)shadow_2, shadow_3, v25, v15, v26, a2);
        *(uint32_u *)shadow_2 = v27;
        if (v16 != -1) {
            v28 = a1->f0x78_32;
            *(uint32_u *)&local_80[4] = v17;
            v29 = (void *)a1 + 152;
            *(uint32_u *)local_80 = v16;
            v30 = a1->f0xa0_64 >> 4;
            if (v30 >= a1->f0xa8_64) {
                sub_141431bf0(v29, v30);
            }
            v31 = (void *)a1->f0xb8_64;
            v32 = a1->f0xa0_32 & 0xf;
            v33 = *(uint64_u *)local_80;
            *(uint32_u *)local_80 = v16;
            v34 = *(uint64_u *)(v31 + (v30 << 3)) + v32 * 12;
            *(uint64_u *)v34 = v33;
            *(uint32_u *)(v34 + 8) = v28 - v27;
            a1->f0xa0_64 = a1->f0xa0_64 + 1;
            v35 = a1->f0xa0_64 >> 4;
            *(uint32_u *)&local_80[4] = a1->f0x78_32 - *(uint32_u *)shadow_2;
            if (v35 >= a1->f0xa8_64) {
                sub_141431bf0(v29, v35);
            }
            v13 = (struct s_14143aac0_32 *)local_90;
            v18 = local_98;
            v36 = *(uint64_u *)(a1->f0xb8_64 + (v35 << 3)) + (uint64_t)(a1->f0xa0_32 & 0xf) * 12;
            *(uint64_u *)v36 = *(uint64_u *)local_80;
            *(uint32_u *)(v36 + 8) = v14;
            a1->f0xa0_64 = a1->f0xa0_64 + 1;
        } else {
            v19 = a1->f0x78_32 - v27;
            shadow_0 = v14;
            v13 = v25;
        }
        v12 = v18 + 1;
        v37 = a1->f0x78_32;
        *(uint64_u *)shadow_2 = shadow_3;
        v38 = local_88;
        v39 = v37 - 1;
        shadow_3 = (uint64_t)v13;
        v3 = (void *)a1->f0x270_64;
        local_98 = v12;
        if (v12 < a1->f0x258_64) {
            v15 = v26;
            v16 = v14;
            v17 = v39;
            v18 = v12;
            v14 = *(uint32_u *)(*(uint64_u *)(v3 + (v38 << 3)) + v21);
        } else {
            break;
        }
    }
    if (v14 == -1) {
        return;
    }
    v40 = (void *)a1 + 152;
    *(uint32_u *)&local_80[4] = v39;
    *(uint32_u *)local_80 = v14;
    v41 = a1->f0xa0_64 >> 4;
    if (v41 >= a1->f0xa8_64) {
        sub_141431bf0(v40, v41);
    }
    v42 = (void *)a1->f0xb8_64;
    v43 = a1->f0xa0_32 & 0xf;
    v44 = *(uint64_u *)local_80;
    *(uint32_u *)local_80 = v14;
    *(uint32_u *)&local_80[4] = v19;
    v45 = *(uint64_u *)(v42 + (v41 << 3)) + v43 * 12;
    *(uint64_u *)v45 = v44;
    *(uint32_u *)(v45 + 8) = v19;
    a1->f0xa0_64 = a1->f0xa0_64 + 1;
    v46 = a1->f0xa0_64 >> 4;
    if (v46 >= a1->f0xa8_64) {
        sub_141431bf0(v40, v46);
    }
    v47 = shadow_0;
    v48 = *(uint64_u *)(a1->f0xb8_64 + (v46 << 3)) + (uint64_t)(a1->f0xa0_32 & 0xf) * 12;
    *(uint64_u *)v48 = *(uint64_u *)local_80;
    *(uint32_u *)(v48 + 8) = v47;
    a1->f0xa0_64 = a1->f0xa0_64 + 1;
    return;
}
