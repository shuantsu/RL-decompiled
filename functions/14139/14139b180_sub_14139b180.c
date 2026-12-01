/* sub_14139b180 @ 0x14139b180
 * 738 bytes, 25 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139b1ca sub_1413b3f00
 *   0x14139b231 sub_1413b3f00
 *   0x14139b283 sub_1413b3f00
 *   0x14139b2d5 sub_1413b3f00
 *   0x14139b305 sub_1413741b0
 *   0x14139b312 sub_1413741b0
 *   0x14139b322 sub_1413b4e50
 *   0x14139b332 sub_1413b4e50
 *   0x14139b38c sub_14137f310
 *   0x14139b3e4 sub_14139cf00
 *   0x14139b3fa sub_14137b5a0
 *   0x14139b424 (indirect)
 *   0x14139b447 (indirect)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14139b180(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14139b180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1048];
    uint64_t f0x418_64; /* struct s_14139b180_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139b180_0) == 1056, "");

struct s_14139b180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139b180_32) == 104, "");

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14139b180 sub_14139b180 (738 bytes)
// likely: that there is no result (heuristic)
void sub_14139b180(struct s_14139b180_0 *a1)
{
    struct s_14139b180_32 *v1, *v2, *v3, *v8, *v13, *v18;
    int32_t v4, v9, v14, v19;
    uint32_t v5, v7, v10, v15, v20, v30, v34;
    void *v6, *v11, *v16, *v21, *v26, *v28, *v29, *v31, *v32, *v33, *v35;
    uint16_t v12, v17, v22;
    uint64_t v23, v24, v25;
    struct s_14137b5a0_0 *v27;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_48;
    uint64_t local_40;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_14139b180_32 *)a1->f0x418_64;
    v2 = (void *)a1 + 80;
    if (v1 == NULL) {
        v1 = v2;
        v3 = v2;
    } else {
        v3 = v1;
    }
    v4 = v1->f0x50_32 - v1->f0x4c_32;
    v1->f0x29_8 = 0;
    if (v4 <= 3) {
        sub_1413b3f00(v1, 4);
    }
    v5 = v1->f0x4c_32;
    v6 = (void *)v1->f0x60_64;
    v7 = ((((((uint32_t)*(uint8_t *)(v6 + (v5 + 3)) << 8) | *(uint8_t *)(v6 + (v5 + 2))) << 8) | *(uint8_t *)(v6 + (v5 + 1))) << 8) | *(uint8_t *)(v6 + v5);
    v1->f0x4c_32 = v5 + 4;
    v8 = (struct s_14139b180_32 *)a1->f0x418_64;
    if (v8 == NULL) {
        v8 = v2;
    }
    v9 = v8->f0x50_32 - v8->f0x4c_32;
    v8->f0x29_8 = 0;
    if (v9 <= 1) {
        sub_1413b3f00(v8, 2);
    }
    v10 = v8->f0x4c_32;
    v11 = (void *)v8->f0x60_64;
    v12 = ((uint16_t)*(uint8_t *)(v11 + (v10 + 1)) << 8) | *(uint8_t *)(v11 + v10);
    v8->f0x4c_32 = v10 + 2;
    v13 = (struct s_14139b180_32 *)a1->f0x418_64;
    if (v13 == NULL) {
        v13 = v2;
    }
    v14 = v13->f0x50_32 - v13->f0x4c_32;
    v13->f0x29_8 = 0;
    if (v14 <= 1) {
        sub_1413b3f00(v13, 2);
    }
    v15 = v13->f0x4c_32;
    v16 = (void *)v13->f0x60_64;
    v17 = ((uint16_t)*(uint8_t *)(v16 + (v15 + 1)) << 8) | *(uint8_t *)(v16 + v15);
    v13->f0x4c_32 = v15 + 2;
    v18 = (struct s_14139b180_32 *)a1->f0x418_64;
    if (v18 == NULL) {
        v18 = v2;
    }
    v19 = v18->f0x50_32 - v18->f0x4c_32;
    v18->f0x29_8 = 0;
    if (v19 <= 1) {
        sub_1413b3f00(v18, 2);
    }
    v20 = v18->f0x4c_32;
    v21 = (void *)v18->f0x60_64;
    v22 = ((uint16_t)*(uint8_t *)(v21 + (v20 + 1)) << 8) | *(uint8_t *)(v21 + v20);
    v18->f0x4c_32 = v20 + 2;
    sub_1413741b0(&shadow_2);
    sub_1413741b0(&shadow_1);
    sub_1413b4e50(v3, &shadow_2);
    sub_1413b4e50(v3, &shadow_1);
    v23 = shadow_2 & 0xfffffffffffffffc;
    v24 = shadow_1 & 0xfffffffffffffffc;
    local_58 = v22;
    local_60 = v17;
    local_68 = v23 + 12;
    local_70 = v24 + 12;
    local_78 = v12;
    sub_14137f310();
    v25 = (shadow_2 & 0xfffffffffffffffc) + 12;
    v26 = (void *)((shadow_1 & 0xfffffffffffffffc) + 12);
    shadow_0 = v7 & 0x9ffff;
    sub_14139cf00(&local_48, a1, &shadow_0, v26, v25, v12, v17, v22);
    if (local_48 == 0) {
        v27 = (struct s_14137b5a0_0 *)local_40;
        if (v27 != NULL) {
            sub_14137b5a0(v27);
        }
    }
    v28 = (void *)(shadow_1 & 0xfffffffffffffffc);
    v29 = v28 + 8;
    v30 = *(uint32_u *)v29;
    *(uint32_u *)v29 = v30 - 1;
    if (v30 == 1) {
        v31 = *(ptr_u *)&g_14251f348;
        VCALL(v31, 12)(v31, v28) /* likely */;
    }
    v32 = (void *)(shadow_2 & 0xfffffffffffffffc);
    v33 = v32 + 8;
    v34 = *(uint32_u *)v33;
    *(uint32_u *)v33 = v34 - 1;
    if (v34 == 1) {
        v35 = *(ptr_u *)&g_14251f348;
        VCALL(v35, 12)(v35, v32) /* likely */;
    }
    return;
}
