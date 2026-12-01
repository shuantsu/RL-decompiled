/* sub_14050b1d0 @ 0x14050b1d0
 * 432 bytes, 17 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14050b256 sub_1402d7bd0
 *   0x14050b276 sub_140324c10
 *   0x14050b2cd (indirect)
 *   0x14050b2e8 sub_1404f2870
 *   0x14050b314 (indirect)
 *   0x14050b320 sub_1404f29c0
 *   0x14050b33c sub_140324820
 *   0x14050b350 sub_14094ce20
 * tail calls:
 *   sub_1404fde00
 * structure: 9 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14050b1d0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14050b1d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14050b1d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_14050b1d0_33 * */
    uint8_t _pad_0x288[168];
    uint64_t f0x330_64; /* pointer */
    uint32_t f0x338_32;
    uint32_t f0x33c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050b1d0_0) == 832, "");

struct s_14050b1d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050b1d0_32) == 20, "");

struct s_14050b1d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050b1d0_33) == 8, "");

struct s_14050b1d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050b1d0_34) == 8, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

// 0x14050b1d0 sub_14050b1d0 (432 bytes)
// likely: that there is no result (heuristic)
void sub_14050b1d0(struct s_14050b1d0_0 *a1, uint64_t a2, float a3)
{
    int32_t v1, v4, v7, v8, v9;
    void *v2, *v3, *v12, *v13, *v14, *v15;
    int64_t v5;
    struct s_14050b1d0_32 *v6;
    uint64_t v10, v11, v18;
    struct s_14050b1d0_33 *v16;
    struct s_14050b1d0_34 *v17;
    uint8_t local_48[16];
    uint8_t local_38;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a1->f0x338_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x330_64;
        v3 = v2 + 20;
        v4 = 0;
        v5 = 0;
        while (*(uint64_u *)v3 != a2) {
            v5 = v5 + 1;
            if (v5 >= v1) goto L_b6;
            v3 = v3 + 80;
            v4 = v4 + 1;
        }
        v6 = v2 + (int64_t)v4 * 80;
        if (v6 != NULL) goto L_b16;
    }
L_b6:
    v7 = a1->f0x338_32;
    v8 = v7 + 1;
    a1->f0x338_32 = v8;
    v9 = a1->f0x33c_32;
    if (v8 > v9) {
        v10 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 80);
        a1->f0x33c_32 = v10;
        v11 = a1->f0x330_64;
        if (v11 != 0 || (int32_t)v10 >= 1) {
            a1->f0x330_64 = sub_140324c10(v11, (uint32_t)(v10 * 5) << 4, 8) /* likely */;
        }
    }
    v6 = (struct s_14050b1d0_32 *)((int64_t)v7 * 80 + a1->f0x330_64);
    v12 = (void *)v6 + 56;
    *(uint128_u *)v12 = 0;
    *(uint64_u *)((void *)v6 + 20) = a2;
    v13 = (void *)v6 + 28;
    *(uint32_u *)v13 = *(uint32_u *)v13 & 0xfffffffc;
    *(uint32_u *)((void *)v6 + 32) = 0x3f800000;
    v14 = (void *)v6 + 36;
    *(uint32_u *)v14 = *(uint32_u *)v14 & 0xfffffffe;
    *(uint32_u *)((void *)v6 + 40) = 0;
    v15 = (void *)v6 + 44;
    *(uint32_u *)v15 = *(uint32_u *)v15 & 0xfffffffe;
    v16 = (struct s_14050b1d0_33 *)a1->f0x280_64;
    if (v16 != NULL) {
        shadow_2 = 0;
        VCALL(v16, 84)(v16, a2, &shadow_2) /* likely */;
        *(uint32_u *)((void *)v6 + 48) = shadow_2;
    }
    v17 = (struct s_14050b1d0_34 *)sub_1404f2870(a1->f0x280_64);
    if (v17 != NULL) {
        *(uint128_u *)local_48 = 0;
        local_38 = 0;
        VCALL(v17, 85)(v17, a2, local_48) /* likely */;
        sub_1404f29c0(v12, local_48);
        *(uint8_t *)((void *)v6 + 72) = local_38;
        *(uint64_u *)&local_48[8] = 0;
        v18 = *(uint64_u *)local_48;
        if (v18 != 0) {
            sub_140324820(v18) /* likely */;
        }
    }
    *(uint64_u *)((void *)v6 + 8) = 0;
    *(uint64_u *)v6 = 0;
L_b16:
    v6->f0x10_f32 = as_f32((uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98)) + a3;
    sub_1404fde00(a1, v6); return;
}
