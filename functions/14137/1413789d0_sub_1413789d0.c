/* sub_1413789d0 @ 0x1413789d0
 * 927 bytes, 44 blocks, 223 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141378ab4 (indirect)
 *   0x141378ad4 memcpy (import)
 *   0x141378b20 (indirect)
 *   0x141378bee (indirect)
 *   0x141378c39 (indirect)
 *   0x141378c59 memcpy (import)
 *   0x141378ca0 (indirect)
 *   0x141378d63 (indirect)
 * structure: 23 ifs, 0 switches, 7 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413789d0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141377210_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_1413789d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[192];
    uint64_t f0xc8_64; /* struct s_1413789d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413789d0_0) == 208, "");

struct s_1413789d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413789d0_33 * */
    uint64_t f0x48_64; /* struct s_1413789d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413789d0_32) == 80, "");

struct s_1413789d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1413789d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413789d0_33) == 16, "");

struct s_1413789d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1413789d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413789d0_34) == 40, "");

struct s_1413789d0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1413789d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413789d0_35) == 16, "");

struct s_1413789d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413789d0_36) == 56, "");

// 0x1413789d0 sub_1413789d0 (927 bytes)
// likely: that there is no result (heuristic)
void sub_1413789d0(struct s_1413789d0_0 *a1)
{
    struct s_1413789d0_32 *v1;
    uint64_t v2, v3, v4, v8, v19, v24, v27, v40;
    struct s_1413789d0_33 *v5, *v7;
    struct s_1413789d0_34 *v6;
    void *v9, *v10, *v17, *v18, *v23, *v26, *v28, *v31, *v32, *v38, *v39, *v43;
    uint32_t v11, v12, v13, v14, v15, v16, v20, v21, v22, v30, v33, v34, v35, v36, v37, v41;
    struct s_1413789d0_35 *v25, *v42;
    struct s_1413789d0_36 *v29;
    uint64_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[256];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1413789d0_32 *)a1->f0xc8_64;
    local_148 = (uint64_t)local_128;
    local_138 = a1->f0x0_64;
    local_130 = 0;
    local_140 = 0;
    local_13c = 32;
    v2 = 0;
    v3 = (uint64_t)local_128;
    v4 = 32;
    for (;;) {
        *(uint64_u *)v3 = v2;
        if (v4 == 1) break;
        v2 = local_130;
        v3 = v3 + 8;
        v4 = v4 - 1;
    }
    v5 = (struct s_1413789d0_33 *)v1->f0x48_64;
    if ((void *)v5 != &v1->f0x40_64) {
        for (;;) {
            v6 = *(ptr_u *)((void *)v5 - 8);
            v7 = (struct s_1413789d0_33 *)v5->f0x8_64;
            v8 = 0;
            while (v6 != NULL) {
                v6 = (struct s_1413789d0_34 *)v6->f0x20_64;
                v8 = (uint32_t)v8 + 1;
            }
            if ((uint32_t)v8 < local_13c) {
                v9 = (void *)local_148;
            } else {
                v10 = (void *)local_138;
                v11 = v8 + 1;
                v12 = (v11 + 31) & 0xffffffe0;
                v9 = (void *)VCALL(v10, 10)(v10, (uint64_t)v12 << 3, 0) /* likely */;
                if (v9 == NULL) goto L_b19;
                memcpy(v9, local_148, (uint64_t)local_140 << 3) /* likely */;
                v13 = local_140;
                if (v12 != v13) {
                    v14 = v13;
                    v15 = 0;
                    for (;;) {
                        v16 = v15 + 1;
                        *(uint64_u *)(v9 + ((uint64_t)(v14 + v15) << 3)) = local_130;
                        if (v16 >= v12 - v13) break;
                        v14 = local_140;
                        v15 = v16;
                    }
                }
                v17 = (void *)local_148;
                if ((void *)v17 != local_128) {
                    v18 = *(ptr_u *)&g_14251f348;
                    VCALL(v18, 12)(v18, v17) /* likely */;
                }
                local_148 = (uint64_t)v9;
                local_13c = v11;
            }
            v19 = (uint64_t)(uint32_t)v8 << 3;
            v5->f0x8_64 = *(uint64_u *)(v9 + v19);
            *(ptr_u *)(v19 + local_148) = v5;
            v20 = v8 + 1;
            v21 = local_140;
            local_140 = v21 < v20 ? v20 : v21;
        L_b19:
            v5->f0x0_64 = 1;
            if ((void *)v7 == &v1->f0x40_64) break;
            v5 = v7;
        }
    }
    v1->f0x40_64 = (uint64_t)&v1->f0x40_64;
    v1->f0x48_64 = (uint64_t)&v1->f0x40_64;
    v22 = local_140;
    v23 = (void *)local_148;
    if (v22 != 0) {
        v24 = v22 - 1;
        do {
            v25 = *(ptr_u *)(v23 + (v24 << 3));
            shadow_0 = v24;
            if (v25 == NULL) goto continue_b39;
            do {
                v26 = (void *)v25 - 40;
                v27 = (uint64_t)v26 & 0xfffffffffffff000;
                v28 = *(ptr_u *)(*(uint64_u *)(v27 + 32) + ((uint64_t)(uint32_t)((int64_t)((uint64_t)v26 - v27 - 56) / 56) << 3) + 40);
                if ((uint8_t)VCALL(v28, 5)(v28, v26, v27, 0x4924924924924925) /* likely */ == 0) goto continue_b37;
                v29 = *(ptr_u *)((void *)v25 - 8);
                if (v29 == NULL) goto continue_b37;
                if (v29->f0x30_64 != 0) goto continue_b37;
                v30 = v24 - 1;
                if (v30 < local_13c) {
                    v31 = (void *)local_148;
                } else {
                    v32 = (void *)local_138;
                    v33 = (v30 + 32) & 0xffffffe0;
                    v31 = (void *)VCALL(v32, 10)(v32, (uint64_t)v33 << 3, 0) /* likely */;
                    if (v31 == NULL) goto continue_b37;
                    memcpy(v31, local_148, (uint64_t)local_140 << 3) /* likely */;
                    v34 = local_140;
                    if (v33 != v34) {
                        v35 = v34;
                        v36 = 0;
                        for (;;) {
                            v37 = v36 + 1;
                            *(uint64_u *)(v31 + ((uint64_t)(v35 + v36) << 3)) = local_130;
                            if (v37 >= v33 - v34) break;
                            v35 = local_140;
                            v36 = v37;
                        }
                    }
                    v38 = (void *)local_148;
                    if ((void *)v38 != local_128) {
                        v39 = *(ptr_u *)&g_14251f348;
                        VCALL(v39, 12)(v39, v38) /* likely */;
                    }
                    local_148 = (uint64_t)v31;
                    local_13c = v30 + 1;
                }
                v40 = (uint64_t)v30 << 3;
                v29->f0x30_64 = *(uint64_u *)(v31 + v40);
                *(ptr_u *)(v40 + local_148) = (void *)v29 + 40;
                v41 = local_140;
                local_140 = v41 < (uint32_t)v24 ? (uint32_t)v24 : v41;
            continue_b37:
                v42 = (struct s_1413789d0_35 *)v25->f0x8_64;
                v25->f0x8_64 = 0;
                v25->f0x0_64 = 0;
                v25 = v42;
            } while (v25 != NULL);
            v23 = (void *)local_148;
        continue_b39:
            v24 = (uint32_t)v24 - 1;
        } while (shadow_0 != 0);
    }
    if ((void *)v23 != local_128) {
        v43 = *(ptr_u *)&g_14251f348;
        VCALL(v43, 12)(v43, v23) /* likely */;
    }
    return;
}
