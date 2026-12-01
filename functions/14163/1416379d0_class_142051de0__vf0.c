/* class_142051de0::vf0 @ 0x1416379d0
 * name: class_142051de0::vf0 (vtable); C name class_142051de0__vf0
 * 669 bytes, 60 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416379f1 class_142051d98::vf0
 *   0x141637a78 (indirect)
 *   0x141637b2d (indirect)
 *   0x141637b94 (indirect)
 *   0x141637c1c (indirect)
 * structure: 33 ifs, 0 switches, 10 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142051de0 (slot 0, overrides class_142051d98::vf0) [likely]
 * vtable slots:
 *   slot 0 of 0x142051de0 vtable_142051de0 [code]
 * interface:
 *   signature: void class_142051de0__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051de0; /* likely: a class, its layout is in types.h; fields used here: f0x98_64, f0xa0_64, f0xa8_64, f0xb0_64, f0xc0_64 */

struct s_1416379d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416379d0_32) == 16, "");

struct s_1416379d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416379d0_33) == 16, "");

struct s_1416379d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416379d0_34) == 16, "");

struct s_1416379d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416379d0_35) == 16, "");

// 0x1416379d0 class_142051de0__vf0 (669 bytes)
// likely: that there is no result (heuristic)
void class_142051de0__vf0(struct class_142051de0 *this, uint64_t a2, uint64_t a3)
{
    struct s_1416379d0_32 *v1;
    uint64_t v2, v4, v7, v11, v14, v16, v19, v23, v25, v26, v29, v31, v34, v38;
    void *v3, *v6, *v8, *v9, *v10, *v12, *v15, *v18, *v20, *v21, *v22, *v24, *v27, *v30, *v33, *v36, *v39;
    uint128_t v5, v17, v32;
    struct s_1416379d0_33 *v13;
    struct s_1416379d0_34 *v28;
    struct s_1416379d0_35 *v35, *v37;
    uint8_t local_28[16];

    class_142051d98__vf0((struct class_142051d98 *)this, a2, a3);
    v1 = (struct s_1416379d0_32 *)this->f0x98_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = (void *)v1 + 16;
        v4 = 0;
        while (*(uint64_u *)v3 == -2) {
            v4 = v4 + 1;
            if (v4 > v2) break;
            v3 = v3 + 24;
        }
        *(ptr_u *)local_28 = (void *)this + 152;
        *(uint64_u *)&local_28[8] = v4;
        v5 = *(uint128_u *)local_28;
    } else {
        v5 = 0;
    }
    *(uint128_u *)local_28 = v5;
    v6 = *(ptr_u *)local_28;
    v7 = *(uint64_u *)&local_28[8];
    while (v6 != NULL) {
        v8 = *(ptr_u *)v6;
        if (v8 == NULL || (int64_t)v7 > *(int64_u *)(v8 + 8)) break;
        v9 = v8 + ((v7 + ((v7 + 2) << 1)) << 3);
        if (*(uint64_u *)v9 != 0) {
            ((fn_t)a3)(a2, v9) /* likely */;
        }
        v10 = *(ptr_u *)v6;
        v11 = *(uint64_u *)(v10 + 8);
        if ((int64_t)v7 > (int64_t)v11) continue;
        v7 = v7 + 1;
        if (v7 > v11) continue;
        v12 = v10 + v7 * 24 + 16;
        while (*(uint64_u *)v12 == -2) {
            v7 = v7 + 1;
            if (v7 > v11) break;
            v12 = v12 + 24;
        }
    }
    v13 = (struct s_1416379d0_33 *)this->f0xa0_64;
    if (v13 != NULL) {
        v14 = v13->f0x8_64;
        v15 = (void *)v13 + 16;
        v16 = 0;
        while (*(uint64_u *)v15 == -2) {
            v16 = v16 + 1;
            if (v16 > v14) break;
            v15 = v15 + 24;
        }
        *(ptr_u *)local_28 = (void *)this + 160;
        *(uint64_u *)&local_28[8] = v16;
        v17 = *(uint128_u *)local_28;
    } else {
        v17 = 0;
    }
    *(uint128_u *)local_28 = v17;
    v18 = *(ptr_u *)local_28;
    v19 = *(uint64_u *)&local_28[8];
    while (v18 != NULL) {
        v20 = *(ptr_u *)v18;
        if (v20 == NULL || (int64_t)v19 > *(int64_u *)(v20 + 8)) break;
        v21 = v20 + ((v19 + ((v19 + 2) << 1)) << 3);
        if (*(uint64_u *)v21 != 0) {
            ((fn_t)a3)(a2, v21) /* likely */;
        }
        v22 = *(ptr_u *)v18;
        v23 = *(uint64_u *)(v22 + 8);
        if ((int64_t)v19 > (int64_t)v23) continue;
        v19 = v19 + 1;
        if (v19 > v23) continue;
        v24 = v22 + v19 * 24 + 16;
        while (*(uint64_u *)v24 == -2) {
            v19 = v19 + 1;
            if (v19 > v23) break;
            v24 = v24 + 24;
        }
    }
    v25 = this->f0xb0_64;
    if (v25 != 0) {
        v26 = 0;
        do {
            v27 = (void *)(this->f0xa8_64 + (v26 << 3));
            if (*(uint64_u *)v27 != 0) {
                ((fn_t)a3)(a2, v27) /* likely */;
            }
            v26 = v26 + 1;
        } while (v26 < v25);
    }
    v28 = (struct s_1416379d0_34 *)this->f0xc0_64;
    if (v28 != NULL) {
        v29 = v28->f0x8_64;
        v30 = (void *)v28 + 16;
        v31 = 0;
        while (*(uint64_u *)v30 == -2) {
            v31 = v31 + 1;
            if (v31 > v29) break;
            v30 = v30 + 32;
        }
        *(ptr_u *)local_28 = (void *)this + 192;
        *(uint64_u *)&local_28[8] = v31;
        v32 = *(uint128_u *)local_28;
    } else {
        v32 = 0;
    }
    *(uint128_u *)local_28 = v32;
    v33 = *(ptr_u *)local_28;
    v34 = *(uint64_u *)&local_28[8];
    while (v33 != NULL) {
        v35 = *(ptr_u *)v33;
        if (v35 == NULL || (int64_t)v34 > (int64_t)v35->f0x8_64) break;
        v36 = (void *)v35 + 40 + (v34 << 5);
        if (*(uint64_u *)v36 != 0) {
            ((fn_t)a3)(a2, v36) /* likely */;
        }
        v37 = *(ptr_u *)v33;
        v38 = v37->f0x8_64;
        if ((int64_t)v34 > (int64_t)v38) continue;
        v34 = v34 + 1;
        if (v34 > v38) continue;
        v39 = (void *)v37 + 16 + (v34 << 5);
        while (*(uint64_u *)v39 == -2) {
            v34 = v34 + 1;
            if (v34 > v38) break;
            v39 = v39 + 32;
        }
    }
    return;
}
