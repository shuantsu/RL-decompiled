/* sub_140c147c0 @ 0x140c147c0
 * 706 bytes, 40 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c149cf sub_1402d5360
 *   0x140c149f2 memcpy (import)
 * structure: 22 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140c147c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5360_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_140c147c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c147c0_0) == 12, "");

struct s_140c147c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c147c0_1) == 8, "");

// 0x140c147c0 sub_140c147c0 (706 bytes)
// likely: the result (heuristic)
int32_t sub_140c147c0(struct s_140c147c0_0 *a1, struct s_140c147c0_1 *a2, uint64_t a3)
{
    uint64_t r13; // = r13 at entry
    int32_t v1, v5, v10, v16, v22, v27, v30, v33, v34, v35;
    void *v2, *v12, *v18, *v36;
    bool v3, v4, v21;
    int64_t v6, v11, v17, v23, v24, v25, v26;
    uint32_t v7, v8;
    uint64_t v9, v13, v14, v15, v19, v20, v28, v29, v31, v32;
    uint8_t local_78[48];
    uint64_t local_48;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[4]; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    v1 = a1->f0x8_32;
    v2 = (void *)a1->f0x0_64;
    shadow_0 = 0;
    v3 = v1 < 1;
    if ((v3 ? 0 : v1) == 0) {
        return 0;
    }
    if (!v3) {
        shadow_0 = *(uint8_t *)v2;
        local_48 = 1;
    }
    v4 = v1 > 0;
    v5 = v1 - (uint32_t)v4;
    if ((v5 < 1 ? 0 : v5) == 0) {
        return 0;
    }
    v6 = (uint64_t)v4 + 1;
    if (v6 > v1) {
        v7 = (r13 & 0xffffffffffffff00) | 0;
        v6 = v4;
    } else {
        v7 = *(uint8_t *)(v2 + v4);
    }
    v8 = v7 & 0x7f;
    if (v8 != 126) {
        if (v8 != 127) {
            v9 = v8;
        } else {
            v10 = v1 - (uint32_t)v6;
            if ((uint32_t)(v10 < 1 ? 0 : v10) < 8) {
                return 0;
            }
            v11 = v6 + 8;
            if (v11 > v1) {
                v9 = 0;
            } else {
                v12 = v2 + v6;
                v13 = (((((((((*(uint8_t *)(v12 + 1) | ((uint64_t)*(uint8_t *)v12 << 8)) << 8) | *(uint8_t *)(v12 + 2)) << 8) | *(uint8_t *)(v12 + 3)) << 8) | *(uint8_t *)(v12 + 4)) << 8) | *(uint8_t *)(v12 + 5)) << 8;
                v14 = (v13 | *(uint8_t *)(v12 + 6)) << 8;
                v15 = *(uint8_t *)(v12 + 7);
                v6 = v11;
                v9 = v14 | v15;
            }
        }
    } else {
        v16 = v1 - (uint32_t)v6;
        if ((uint32_t)(v16 < 1 ? 0 : v16) < 2) {
            return 0;
        }
        v17 = v6 + 2;
        if (v17 > v1) {
            v9 = 0;
        } else {
            v18 = v2 + v6;
            v19 = *(uint8_t *)(v18 + 1);
            v20 = (uint64_t)*(uint8_t *)v18 << 8;
            v6 = v17;
            v9 = v19 | v20;
        }
    }
    *(uint32_u *)shadow_3 = 0;
    v21 = (uint8_t)v7 < 128;
    if (!v21) {
        v22 = v1 - (uint32_t)v6;
        if ((uint32_t)(v22 < 1 ? 0 : v22) < 4) {
            return 0;
        }
        v23 = v6 + 1;
        if (v23 <= v1) {
            *(uint8_t *)shadow_3 = *(uint8_t *)(v2 + v6);
            v6 = v23;
        }
        v24 = v6 + 1;
        if (v24 <= v1) {
            *(uint8_t *)&shadow_3[1] = *(uint8_t *)(v2 + v6);
            v6 = v24;
        }
        v25 = v6 + 1;
        if (v25 <= v1) {
            *(uint8_t *)&shadow_3[2] = *(uint8_t *)(v2 + v6);
            v6 = v25;
        }
        v26 = v6 + 1;
        if (v26 <= v1) {
            *(uint8_t *)&shadow_3[3] = *(uint8_t *)(v2 + v6);
            v6 = v26;
        }
    }
    if (v9 == 0) {
        *(uint8_t *)shadow_2 = shadow_0 & 0xf;
        return v6;
    }
    v27 = v1 - (uint32_t)v6;
    if ((uint64_t)(v27 < 1 ? 0 : v27) < v9) {
        return 0;
    }
    v28 = (uint32_t)v9;
    v29 = (int32_t)sub_1402d5360(a2, (uint32_t)v9);
    if ((int32_t)v9 + v6 <= v1) {
        memcpy(a2->f0x0_64 + v29, v2 + v6, v28) /* likely */;
        v6 = v6 + v28;
    }
    if (v21) {
        *(uint8_t *)shadow_2 = shadow_0 & 0xf;
        return v6;
    }
    v30 = 0;
    v31 = 0;
    do {
        v32 = a2->f0x0_64 + v29;
        v33 = (uint32_t)v30 & 0x80000003;
        if (v33 > -1) {
            v34 = v33;
        } else {
            v34 = ((uint32_t)(v33 - 1) | 0xfffffffc) + 1;
        }
        v35 = v30 + 1;
        v36 = (void *)(v32 + v31);
        *(uint8_t *)v36 = *(uint8_t *)v36 ^ *(uint8_t *)(local_78 + v34 + 152);
        v30 = v35;
        v31 = v31 + 1;
    } while ((uint64_t)v30 < v9);
    *(uint8_t *)shadow_2 = shadow_0 & 0xf;
    return v6;
}
