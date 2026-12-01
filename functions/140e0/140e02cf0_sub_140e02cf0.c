/* sub_140e02cf0 @ 0x140e02cf0
 * 975 bytes, 56 blocks, 248 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e02d35 (indirect)
 *   0x140e02d60 (indirect)
 *   0x140e02ea4 memmove (import)
 *   0x140e02eec (indirect)
 *   0x140e02ef5 sub_140e6d570
 *   0x140e02f38 (indirect)
 *   0x140e02f72 (indirect)
 *   0x140e02fb4 sub_1402d7bd0
 *   0x140e02fdf sub_140324c10
 *   0x140e03022 (indirect)
 *   0x140e0302b sub_140e6d570
 *   0x140e03067 (indirect)
 *   0x140e03098 (indirect)
 * structure: 34 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x142512dd8 g_142512dd8 read 8
 *   0x142512e10 g_142512e10 read 8
 * interface:
 *   signature: i64@rax sub_140e02cf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e02cf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e02cf0_1) == 48, "");

struct s_140e02cf0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[672];
    uint64_t f0x2a8_64; /* pointer */
    uint32_t f0x2b0_32;
    uint32_t f0x2b4_32;
    uint8_t _pad_0x2b8[20];
    union { uint32_t f0x2cc_32; float f0x2cc_f32; };
    uint8_t _pad_0x2d0[16];
    uint64_t f0x2e0_64; /* pointer */
    uint32_t f0x2e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e02cf0_0) == 748, "");

// 0x140e02cf0 sub_140e02cf0 (975 bytes)
// likely: the result (heuristic)
uint64_t sub_140e02cf0(struct s_140e02cf0_0 *a1, struct s_140e02cf0_1 *a2)
{
    void *v1, *v3, *v4, *v5, *v19, *v22, *v23, *v24, *v25, *v26, *v28, *v34, *v35, *v36, *v37, *v38;
    uint64_t v2, v7, v8, v9, v11, v21, v32, v33;
    int32_t v6, v14, v17, v20, v30, v31;
    bool v10;
    int64_t v12, v13, v15, v29;
    uint32_t v16, v18;
    float v27;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = (void *)a1->f0x2a8_64;
    v6 = a1->f0x2b0_32;
    v7 = (int64_t)v6 << 3;
    v8 = (uint64_t)v5 + v7;
    v9 = shadow_0;
    v10 = (uint64_t)v5 >= v8;
    if (v10) {
        v11 = (uint64_t)v5;
    } else {
        v11 = (uint64_t)v5;
        do {
            if (*(uint64_u *)v11 != v9) goto continue_140e02d95;
            v12 = v11 - (uint64_t)v5;
            v11 = v12 >> 3;
            if ((uint32_t)((uint64_t)v12 >> 3) == -1) break;
            if (v9 == 0) {
                return v11;
            }
            v11 = (uint64_t)v5;
            while (*(uint64_u *)v11 != v9) {
                v11 = v11 + 8;
                if (v11 >= v8) {
                    return v11;
                }
            }
            v13 = v11 - (uint64_t)v5;
            if ((uint32_t)((uint64_t)v13 >> 3) == -1) {
                return v13 >> 3;
            }
            if (v6 != 0) {
                v14 = 0;
                v15 = 0;
                v16 = *(uint64_u *)v5 != v9;
                v17 = 0;
                do {
                    v18 = v14 + 1;
                    v15 = v15 + 1;
                    if (v15 < v6) {
                        v19 = (void *)(a1->f0x2a8_64 + (v15 << 3));
                        while (v16 == (*(uint64_u *)v19 != v9)) {
                            v18 = v18 + 1;
                            v15 = v15 + 1;
                            if (v15 >= v6) break;
                            v19 = v19 + 8;
                        }
                    }
                    v20 = v18 - v14;
                    if (v16 == 0) goto continue_b30;
                    if (v17 != v14) {
                        v21 = a1->f0x2a8_64;
                        memmove(v21 + ((int64_t)v17 << 3), v21 + ((int64_t)v14 << 3), (int64_t)v20 << 3) /* likely */;
                    }
                    v17 = v17 + v20;
                continue_b30:
                    v14 = v18;
                    v16 = v16 ^ 1;
                } while (v15 < v6);
                a1->f0x2b0_32 = v17;
            }
            local_48 = (uint64_t)a1;
            local_40 = v9;
            VCALL(a1, 69)(a1, *(uint64_u *)&g_142512e10, (void *)a1 + 792, &local_48, 0) /* likely */;
            sub_140e6d570(a1);
            v22 = (void *)a1->f0x2e0_64;
            v11 = (int32_t)a1->f0x2e8_32;
            v23 = v22 + v11 * 72;
            if (v22 == v23) {
                return v11;
            }
            do {
                if (*(uint64_u *)v22 != v9 || *(uint64_u *)(v22 + 48) == 0) goto continue_b39;
                v24 = v22 + 40;
                v25 = *(ptr_u *)v24;
                if (v25 == NULL) goto continue_b39;
                v11 = VCALL(v25, 14)(v25) /* likely */;
                if ((uint32_t)v11 == 0) {
                    local_48 = (uint64_t)a1;
                    local_40 = v9;
                    shadow_1 = 0;
                    v26 = *(ptr_u *)v24;
                    v11 = VCALL(v26, 69)(v26, shadow_1, v24, &local_48, 0) /* likely */;
                }
            continue_b39:
                v22 = v22 + 72;
            } while (v22 != v23);
            return v11;
        continue_140e02d95:
            v11 = v11 + 8;
        } while (v11 < v8);
    }
    v27 = a1->f0x2cc_f32;
    if (f32_unordered(v27, 0.0f) || f32_lessgreater(v27, 0.0f) || v9 == 0) {
        return v11;
    }
    if (!v10) {
        v28 = v5;
        do {
            if (*(uint64_u *)v28 == v9) {
                v29 = (uint64_t)v28 - (uint64_t)v5;
                if ((uint32_t)((uint64_t)v29 >> 3) == -1) break;
                return v29 >> 3;
            }
            v28 = v28 + 8;
        } while ((uint64_t)v28 < v8);
    }
    v30 = v6 + 1;
    a1->f0x2b0_32 = v30;
    v31 = a1->f0x2b4_32;
    if (v30 > v31) {
        v32 = sub_1402d7bd0((uint32_t)v30, (uint32_t)v31, 8);
        a1->f0x2b4_32 = v32;
        v33 = a1->f0x2a8_64;
        if (v33 != 0 || (int32_t)v32 >= 1) {
            a1->f0x2a8_64 = sub_140324c10(v33, (uint32_t)(v32 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(a1->f0x2a8_64 + v7) = v9;
    local_48 = (uint64_t)a1;
    local_40 = v9;
    VCALL(a1, 69)(a1, *(uint64_u *)&g_142512dd8, (void *)a1 + 760, &local_48, 0) /* likely */;
    sub_140e6d570(a1);
    v34 = (void *)a1->f0x2e0_64;
    v11 = (int32_t)a1->f0x2e8_32;
    v35 = v34 + v11 * 72;
    if (v34 == v35) {
        return v11;
    }
    for (;;) {
        if (*(uint64_u *)v34 != v9) goto continue_b53;
        if (*(uint64_u *)(v34 + 16) == 0) goto continue_b53;
        v36 = v34 + 8;
        v37 = *(ptr_u *)v36;
        if (v37 == NULL) goto continue_b53;
        v11 = VCALL(v37, 14)(v37) /* likely */;
        if ((uint32_t)v11 == 0) {
            local_48 = (uint64_t)a1;
            local_40 = v9;
            shadow_1 = 0;
            v38 = *(ptr_u *)v36;
            v11 = VCALL(v38, 69)(v38, 0, v36, &local_48, 0) /* likely */;
        }
    continue_b53:
        v34 = v34 + 72;
        if (v34 == v35) {
            return v11;
        }
    }
}
