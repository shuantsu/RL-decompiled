/* sub_1417a77e0 @ 0x1417a77e0
 * 506 bytes, 39 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc649
 * calls:
 *   0x1417a783e (indirect)
 *   0x1417a784e sub_1417a7cc0
 *   0x1417a78e5 memmove (import)
 *   0x1417a7911 (indirect)
 *   0x1417a7924 (indirect)
 *   0x1417a797e sub_1417a83a0
 *   0x1417a79a8 memmove (import)
 * structure: 19 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 *   0x14255ab70 g_14255ab70 read|write 8
 * interface:
 *   signature: i8@rax sub_1417a77e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused, likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a77e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a77e0_32) == 16, "");

struct s_1417a7cc0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417a77e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a77e0_33) == 16, "");

// 0x1417a77e0 sub_1417a77e0 (506 bytes)
// likely: the result; parameter a3, a4 (heuristic)
int8_t sub_1417a77e0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *rax; // = rax at entry
    struct s_1417a77e0_32 *v1;
    void *v2, *v9, *v10, *v13, *v14, *v18;
    struct s_1417a7cc0_0 *v3;
    int32_t v4, v7, v8, v16, v20, v21;
    uint64_t v5, v6, v12, v17, v19, v22;
    struct s_1417a77e0_33 *v11;
    uint32_t v15, v23, v24;
    uint8_t local_20[16];

    if (a1 != 0) {
        v1 = *(ptr_u *)&g_14255ab70;
        if (a2 != 0) {
            if (v1 == NULL) {
                v2 = *(ptr_u *)&g_1425578d0;
                v3 = (struct s_1417a7cc0_0 *)VCALL(v2, 2)(v2, (uint32_t)((uint64_t)v1 + 16), (uint32_t)((uint64_t)v1 + 36), a4, 0xfffffffffffffffe) /* likely */;
                if (v3 == NULL) {
                    v1 = NULL;
                } else {
                    v1 = (struct s_1417a77e0_32 *)sub_1417a7cc0(v3);
                }
                *(ptr_u *)&g_14255ab70 = v1;
            }
        } else if (v1 == NULL) {
            return 1;
        }
        *(uint64_u *)local_20 = a1;
        *(uint64_u *)&local_20[8] = a2;
        v4 = v1->f0xc_32 - 1;
        if (v4 >= 0) {
            rax = (void *)v1->f0x0_64;
            v5 = (uint32_t)v4;
            v6 = 0;
            do {
                v7 = v5 + v6;
                v8 = (v7 - (v7 >> 31)) >> 1;
                v9 = rax + ((int64_t)v8 << 4);
                if (*(uint64_u *)v9 <= a1) {
                    if (*(uint64_u *)v9 == a1) {
                        if (v8 < 0) goto L_b25;
                        v10 = rax + ((uint64_t)(uint32_t)v8 << 4);
                        if (a2 != 0) {
                            *(uint64_u *)(v10 + 8) = a2;
                            return 1;
                        }
                        memmove(v10, v10 + 16, (uint64_t)(v1->f0xc_32 - v8 - 1) << 4, v6, /*out rax*/ &rax) /* likely */;
                        v1->f0xc_32 = v1->f0xc_32 - 1;
                        v11 = *(ptr_u *)&g_14255ab70;
                        if (v11->f0xc_32 != 0) {
                            return 1;
                        }
                        v12 = v11->f0x0_64;
                        if (v12 != 0) {
                            v13 = *(ptr_u *)&g_1425578d0;
                            VCALL(v13, 5)(v13, v12) /* likely */;
                            v11->f0x0_64 = 0;
                        }
                        v14 = *(ptr_u *)&g_1425578d0;
                        VCALL(v14, 5)(v14, v11, /*out rax*/ &rax) /* likely */;
                        *(uint64_u *)&g_14255ab70 = 0;
                        return 1;
                    }
                    v6 = (uint32_t)(v8 + 1);
                } else {
                    v5 = (uint32_t)(v8 - 1);
                }
            } while ((int32_t)v5 >= (int32_t)v6);
        }
    L_b25:
        v15 = v1->f0xc_32;
        v16 = v15 - 1;
        if (v16 < 0) {
            v17 = 0;
        } else {
            v18 = (void *)v1->f0x0_64;
            v19 = (uint32_t)v16;
            v17 = 0;
            do {
                v20 = v19 + v17;
                v21 = (v20 - (v20 >> 31)) >> 1;
                v22 = *(uint64_u *)(v18 + ((int64_t)v21 << 4));
                if (v22 <= a1) {
                    if (v22 == a1) {
                        rax = (void *)(uint64_t)(uint32_t)v21;
                        return 1;
                    }
                    v17 = (uint32_t)(v21 + 1);
                } else {
                    v19 = (uint32_t)(v21 - 1);
                }
            } while ((int32_t)v19 >= (int32_t)v17);
        }
        v23 = v1->f0x8_32;
        if (v23 <= v15) {
            sub_1417a83a0(v1, (uint32_t)(((uint64_t)v23 << 1) + 1));
        }
        v24 = v1->f0xc_32;
        if (v24 != (uint32_t)v17) {
            memmove(((int64_t)(int32_t)(v17 + 1) << 4) + v1->f0x0_64, ((int64_t)(int32_t)v17 << 4) + v1->f0x0_64, (uint64_t)(v24 - (uint32_t)v17) << 4) /* likely */;
        }
        rax = (void *)v1->f0x0_64;
        *(uint128_u *)(rax + ((int64_t)(int32_t)v17 << 4)) = *(uint128_u *)local_20;
        v1->f0xc_32 = v1->f0xc_32 + 1;
        return 1;
    }
    return 0;
}
