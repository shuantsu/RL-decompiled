/* sub_14080d090 @ 0x14080d090
 * 773 bytes, 46 blocks, 205 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14080d101 sub_1405b61e0
 *   0x14080d10d sub_1405ba710
 *   0x14080d169 sub_1402d7bd0
 *   0x14080d18d sub_140324c10
 *   0x14080d228 memmove (import)
 *   0x14080d271 sub_140324c10
 *   0x14080d2ad GetOutermost
 *   0x14080d2b8 GetOutermost
 *   0x14080d2c8 (indirect)
 *   0x14080d2f7 sub_1402d7bd0
 *   0x14080d31e sub_140324c10
 *   0x14080d35e sub_1405e1590
 *   0x14080d36c sub_140324820
 * structure: 26 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 * interface:
 *   signature: void sub_14080d090(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14080d090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080d090_0) == 32, "");

struct s_14080d090_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080d090_1) == 108, "");

struct s_14080d090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14080d090_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080d090_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14080d090_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14080d090_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080d090_33) == 136, "");

struct s_14080d090_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080d090_34) == 8, "");

// 0x14080d090 sub_14080d090 (773 bytes)
// likely: that there is no result (heuristic)
void sub_14080d090(struct s_14080d090_0 *a1, struct s_14080d090_1 *a2)
{
    uint32_t v1, v5, v17, v19;
    void *v2, *v4, *v13, *v22;
    uint64_t v3, v9, v11, v21, v23, v25, v30, v31, v32;
    int32_t v6, v10, v12, v15, v18, v20, v27, v28, v29;
    struct s_14080d090_32 *v7;
    struct s_14080d090_33 *v8;
    int64_t v14, v16;
    struct s_14080d090_34 *v24;
    uint128_t v26;
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[24];

    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    if ((int32_t)a2->f0x68_32 < 1) {
        v1 = 0;
        v2 = NULL;
    } else {
        v3 = 0;
        v4 = *(ptr_u *)&g_1424f7ea8;
        v1 = 0;
        v5 = 0;
        v2 = NULL;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v3 + a2->f0x60_64);
            if (v7 == NULL) goto continue_b15;
            if (v4 == NULL) {
                *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                sub_1405ba710();
                v4 = *(ptr_u *)&g_1424f7ea8;
                if (v4 == NULL) goto L_b10;
            }
            v8 = (struct s_14080d090_33 *)v7->f0x50_64;
            if (v8 == NULL) goto continue_b15;
            while (v8 != v4) {
                v8 = (struct s_14080d090_33 *)v8->f0x80_64;
                if (v8 == NULL) goto continue_b15;
            }
        L_b10:
            v9 = *(uint64_u *)(v3 + a2->f0x60_64);
            v10 = v1 + 1;
            *(uint32_u *)local_60 = v10;
            if (v10 > (int32_t)v5) {
                v11 = sub_1402d7bd0((uint32_t)v10, v5, 8);
                v5 = v11;
                *(uint32_u *)&local_60[4] = v11;
                if (v2 != NULL || (int32_t)v11 >= 1) {
                    v2 = (void *)sub_140324c10(v2, (uint32_t)(v11 << 3), 8) /* likely */;
                    local_68 = (uint64_t)v2;
                }
            }
            *(uint64_u *)(v2 + ((int64_t)(int32_t)v1 << 3)) = v9;
            v4 = *(ptr_u *)&g_1424f7ea8;
            v1 = v10;
        continue_b15:
            v12 = v6 + 1;
            v3 = v3 + 8;
            v6 = v12;
        } while (v6 < (int32_t)a2->f0x68_32);
    }
    v13 = (void *)a1 - 616;
    if (v1 != 0) {
        v14 = (int32_t)v1;
        v15 = 0;
        v16 = 0;
        v17 = *(uint64_u *)v2 != (uint64_t)v13;
        v18 = 0;
        do {
            v19 = v15 + 1;
            v16 = v16 + 1;
            if (v16 < v14) {
                while (v17 == (*(uint64_u *)(v2 + (v16 << 3)) != (uint64_t)v13)) {
                    v19 = v19 + 1;
                    v16 = v16 + 1;
                    if (v16 >= v14) break;
                }
            }
            v20 = v19 - v15;
            if (v17 == 0) goto continue_b27;
            if (v18 != v15) {
                memmove(v2 + ((int64_t)v18 << 3), v2 + ((int64_t)v15 << 3), (int64_t)v20 << 3) /* likely */;
            }
            v18 = v18 + v20;
        continue_b27:
            v15 = v19;
            v17 = v17 ^ 1;
        } while (v16 < v14);
        *(uint32_u *)local_60 = v18;
        v1 = v18;
    }
    a1->f0x18_32 = 0;
    if (a1->f0x1c_32 != 0) {
        a1->f0x1c_32 = 0;
        v21 = a1->f0x10_64;
        if (v21 != 0) {
            a1->f0x10_64 = sub_140324c10(v21, 0, 8) /* likely */;
        }
    }
    if ((int32_t)v1 >= 1) {
        v22 = v2;
        v23 = v1;
        do {
            v24 = *(ptr_u *)v22;
            if (v24 == NULL) goto continue_b42;
            *(uint128_u *)&local_58[8] = 0;
            *(ptr_u *)local_58 = v24;
            v25 = GetOutermost(v24);
            if (GetOutermost(v13) == v25) {
                v26 = 0;
            } else {
                v26 = *(uint128_u *)VCALL(v24, 201)(v24) /* likely */;
                *(uint128_u *)&local_58[8] = v26;
            }
            v27 = a1->f0x18_32;
            v28 = v27 + 1;
            a1->f0x18_32 = v28;
            v29 = a1->f0x1c_32;
            if (v28 > v29) {
                v30 = sub_1402d7bd0((uint32_t)v28, (uint32_t)v29, 24);
                a1->f0x1c_32 = v30;
                v31 = a1->f0x10_64;
                if (v31 != 0 || (int32_t)v30 >= 1) {
                    a1->f0x10_64 = sub_140324c10(v31, (uint32_t)(v30 * 3) << 3, 8) /* likely */;
                }
            }
            v32 = a1->f0x10_64 + (int64_t)v27 * 24;
            *(uint128_u *)v32 = *(uint128_u *)local_58;
            *(uint64_u *)(v32 + 16) = v_shuffle64x2(v26, v26, 1, 3);
        continue_b42:
            v22 = v22 + 8;
            v23 = v23 - 1;
        } while (v23 != 0);
    }
    sub_1405e1590(v13, 0, 0);
    if (v2 != NULL) {
        sub_140324820(v2) /* likely */;
    }
    return;
}
