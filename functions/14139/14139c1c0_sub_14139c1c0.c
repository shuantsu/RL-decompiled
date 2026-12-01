/* sub_14139c1c0 @ 0x14139c1c0
 * 778 bytes, 33 blocks, 205 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139c1fe sub_1413b3f00
 *   0x14139c24b sub_1413b3f00
 *   0x14139c298 sub_1413b3f00
 *   0x14139c2ee sub_1413b3f00
 *   0x14139c341 sub_1413b3f00
 *   0x14139c38a sub_1413b3f00
 *   0x14139c3bd (indirect)
 *   0x14139c459 sub_1413c26e0
 *   0x14139c47a sub_1413c1210
 *   0x14139c490 sub_14137b5a0
 *   0x14139c4a7 (indirect)
 *   0x14139c4ad sub_14135f720
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200d670 g_14200d670 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14139c1c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14139c1c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1048];
    uint64_t f0x418_64; /* struct s_14139c1c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139c1c0_0) == 1056, "");

struct s_14139c1c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139c1c0_32) == 104, "");

struct class_14200d670; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x18_64, f0x20_32, f0x20_64, f0x24_32, f0x28_32, f0x28_64, f0x2c_32 */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14139c1c0 sub_14139c1c0 (778 bytes)
// likely: that there is no result (heuristic)
void sub_14139c1c0(struct s_14139c1c0_0 *a1)
{
    struct s_14139c1c0_32 *v1, *v7, *v13, *v17, *v21, *v27;
    int32_t v2, v8, v14, v18, v22, v28;
    uint32_t v3, v5, v6, v9, v11, v12, v15, v19, v23, v29, v35, v36, v37, v38;
    void *v4, *v10, *v16, *v20, *v24, *v30, *v33, *v40;
    uint8_t v25, v26, v31, v32;
    struct class_14200d670 *v34;
    struct s_14137b5a0_0 *v39;
    uint8_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_14139c1c0_32 *)a1->f0x418_64;
    if (v1 == NULL) {
        v1 = (void *)a1 + 80;
    }
    v2 = v1->f0x50_32 - v1->f0x4c_32;
    v1->f0x29_8 = 0;
    if (v2 <= 1) {
        sub_1413b3f00(v1, 2);
    }
    v3 = v1->f0x4c_32;
    v4 = (void *)v1->f0x60_64;
    v5 = *(uint8_t *)(v4 + v3);
    v6 = (uint32_t)*(uint8_t *)(v4 + (v3 + 1)) << 8;
    v1->f0x4c_32 = v3 + 2;
    v7 = (struct s_14139c1c0_32 *)a1->f0x418_64;
    if (v7 == NULL) {
        v7 = (void *)a1 + 80;
    }
    v8 = v7->f0x50_32 - v7->f0x4c_32;
    v7->f0x29_8 = 0;
    if (v8 <= 1) {
        sub_1413b3f00(v7, 2);
    }
    v9 = v7->f0x4c_32;
    v10 = (void *)v7->f0x60_64;
    v11 = *(uint8_t *)(v10 + v9);
    v12 = (uint32_t)*(uint8_t *)(v10 + (v9 + 1)) << 8;
    v7->f0x4c_32 = v9 + 2;
    v13 = (struct s_14139c1c0_32 *)a1->f0x418_64;
    if (v13 == NULL) {
        v13 = (void *)a1 + 80;
    }
    v14 = v13->f0x50_32 - v13->f0x4c_32;
    v13->f0x29_8 = 0;
    if (v14 <= 1) {
        sub_1413b3f00(v13, 2);
    }
    v15 = v13->f0x4c_32;
    v16 = (void *)v13->f0x60_64;
    *(uint8_t *)shadow_0 = *(uint8_t *)(v16 + (v15 + 1));
    shadow_2 = *(uint8_t *)(v16 + v15);
    v13->f0x4c_32 = v15 + 2;
    v17 = (struct s_14139c1c0_32 *)a1->f0x418_64;
    if (v17 == NULL) {
        v17 = (void *)a1 + 80;
    }
    v18 = v17->f0x50_32 - v17->f0x4c_32;
    v17->f0x29_8 = 0;
    if (v18 <= 1) {
        sub_1413b3f00(v17, 2);
    }
    v19 = v17->f0x4c_32;
    v20 = (void *)v17->f0x60_64;
    shadow_3 = *(uint8_t *)(v20 + (v19 + 1));
    local_68 = *(uint8_t *)(v20 + v19);
    v17->f0x4c_32 = v19 + 2;
    v21 = (struct s_14139c1c0_32 *)a1->f0x418_64;
    if (v21 == NULL) {
        v21 = (void *)a1 + 80;
    }
    v22 = v21->f0x50_32 - v21->f0x4c_32;
    v21->f0x29_8 = 0;
    if (v22 <= 1) {
        sub_1413b3f00(v21, 2);
    }
    v23 = v21->f0x4c_32;
    v24 = (void *)v21->f0x60_64;
    v25 = *(uint8_t *)(v24 + (v23 + 1));
    v26 = *(uint8_t *)(v24 + v23);
    v21->f0x4c_32 = v23 + 2;
    v27 = (struct s_14139c1c0_32 *)a1->f0x418_64;
    if (v27 == NULL) {
        v27 = (void *)a1 + 80;
    }
    v28 = v27->f0x50_32 - v27->f0x4c_32;
    v27->f0x29_8 = 0;
    if (v28 <= 1) {
        sub_1413b3f00(v27, 2);
    }
    v29 = v27->f0x4c_32;
    v30 = (void *)v27->f0x60_64;
    v31 = *(uint8_t *)(v30 + (v29 + 1));
    v32 = *(uint8_t *)(v30 + v29);
    v27->f0x4c_32 = v29 + 2;
    v33 = *(ptr_u *)&g_14251f348;
    v34 = (struct class_14200d670 *)VCALL(v33, 10)(v33, 48, 0) /* likely */;
    if (v34 != NULL) {
        v34->f0x8_32 = 1;
        v34->vt = (void *)&g_14200d670;
        v34->f0x10_32 = 0x40000;
        v34->f0x18_64 = 0;
        v34->f0x20_64 = 0;
        v34->f0x28_64 = 0;
    }
    v35 = shadow_2;
    v36 = *(uint8_t *)shadow_0;
    v37 = shadow_3;
    v34->f0x10_32 = v12 | v11 | 0x90000;
    v38 = (v37 << 8) | local_68;
    v34->f0x28_32 = ((uint32_t)v25 << 8) | v26;
    v34->f0x2c_32 = ((uint32_t)v31 << 8) | v32;
    v34->f0x20_32 = (v36 << 8) | v35;
    v34->f0x24_32 = v38;
    sub_1413c26e0(&local_60, v34);
    *(uint32_u *)shadow_0 = v6 | v5;
    sub_1413c1210(a1, &local_50, shadow_0, &local_60);
    if (local_50 == 0) {
        v39 = (struct s_14137b5a0_0 *)local_48;
        if (v39 != NULL) {
            sub_14137b5a0(v39);
        }
    }
    v40 = (void *)local_60;
    if (v40 != NULL) {
        VCALL(v40, 2)(v40, local_58) /* likely */;
    }
    sub_14135f720(v34);
    return;
}
