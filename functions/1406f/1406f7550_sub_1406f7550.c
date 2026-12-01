/* sub_1406f7550 @ 0x1406f7550
 * 598 bytes, 26 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406f757d (indirect)
 *   0x1406f76e9 sub_140324c10
 *   0x1406f7707 sub_1402d7bd0
 *   0x1406f7725 sub_140324c10
 *   0x1406f7736 (indirect)
 *   0x1406f776d memcpy (import)
 * tail calls:
 *   (through a pointer)
 * structure: 14 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1406f7550(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406f7550_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f7550_1) == 64, "");

struct s_1406f7550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f7550_0) == 56, "");

struct s_1406f7550_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f7550_2) == 12, "");

// 0x1406f7550 sub_1406f7550 (598 bytes)
// likely: that there is no result (heuristic)
void sub_1406f7550(struct s_1406f7550_0 *a1, struct s_1406f7550_1 *a2, struct s_1406f7550_2 *a3)
{
    uint32_t v1, v6, v20;
    int32_t v2, v5, v28, v29, v35, v38;
    uint64_t v3, v7, v11, v12, v18, v19, v21, v23, v24, v25, v26, v27, v30, v31, v32, v33, v34;
    void *v4, *v16, *v36, *v37;
    int64_t v8, v15, v17, v22;
    uint128_t v9, v10, v13, v14;

    VCALL(a2, 7)(a2) /* likely */;
    v1 = a3->f0x8_32;
    if ((int32_t)v1 < 1) {
        v2 = 0;
        v3 = 0;
    } else if (v1 < 8) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = (void *)a3->f0x0_64;
        v5 = v1 & 0x80000007;
        if (v5 > -1) {
            v6 = v5;
        } else {
            v6 = ((uint32_t)(v5 - 1) | 0xfffffff8) + 1;
        }
        v7 = 0;
        v2 = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        do {
            v11 = v7 + (uint64_t)v4;
            v2 = v2 + 8;
            v8 = v8 + 8;
            v7 = v7 + 96;
            v12 = v7 + (uint64_t)v4;
            v9 = v_add32x4(v9, ((uint128_t)(((uint64_t)*(uint32_u *)(v11 + 44) << 32) | *(uint32_u *)(v11 + 32)) << 64) | (((uint64_t)*(uint32_u *)(v11 + 20) << 32) | *(uint32_u *)(v11 + 8)));
            v10 = v_add32x4(v10, ((uint128_t)(((uint64_t)*(uint32_u *)(v12 - 4) << 32) | *(uint32_u *)(v12 - 16)) << 64) | (((uint64_t)*(uint32_u *)(v12 - 28) << 32) | *(uint32_u *)(v12 - 40)));
        } while (v8 < (int32_t)(v1 - v6));
        v13 = v_add32x4(v10, v9);
        v14 = v_add32x4(v13, v_shuffle8x16(v13, v13, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
        v3 = (uint32_t)v_add32x4(v14, v_shuffle8x16(v14, v14, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1));
    }
    v15 = v2;
    if (v2 < (int32_t)v1) {
        v16 = (void *)a3->f0x0_64;
        v17 = (int32_t)v1 - v15;
        if (v17 < 2) {
            v18 = 0;
            v19 = 0;
            v20 = (uint32_t)v3 + *(uint32_u *)(v16 + v15 * 12 + 8);
            v3 = v20 + (uint32_t)(v18 + v19);
        } else {
            v21 = ((uint64_t)(v17 - 2) >> 1) + 1;
            v22 = v15 + (v21 << 1);
            v23 = 0;
            v24 = v15 * 12;
            v25 = 0;
            do {
                v26 = v24 + (uint64_t)v16;
                v23 = (uint32_t)v23 + *(uint32_u *)(v26 + 8);
                v25 = (uint32_t)v25 + *(uint32_u *)(v26 + 20);
                v24 = v24 + 24;
                v21 = v21 - 1;
            } while (v21 != 0);
            if (v22 < (int32_t)v1) {
                v3 = (uint32_t)v3 + *(uint32_u *)(v16 + v22 * 12 + 8);
            }
            v3 = (uint32_t)v3 + (uint32_t)(v25 + v23);
        }
    }
    a2->f0x38_32 = 0;
    if (a2->f0x3c_32 != (uint32_t)v3) {
        a2->f0x3c_32 = v3;
        v27 = a2->f0x30_64;
        if (v27 != 0 || (int32_t)v3 >= 1) {
            a2->f0x30_64 = sub_140324c10(v27, (uint32_t)(v3 << 1), 8) /* likely */;
        }
    }
    v28 = a2->f0x3c_32;
    v29 = a2->f0x38_32 + (uint32_t)v3;
    a2->f0x38_32 = v29;
    if (v29 > v28) {
        v30 = sub_1402d7bd0((uint32_t)v29, (uint32_t)v28, 2);
        a2->f0x3c_32 = v30;
        v31 = a2->f0x30_64;
        if (v31 != 0 || (int32_t)v30 >= 1) {
            a2->f0x30_64 = sub_140324c10(v31, (uint32_t)(v30 << 1), 8) /* likely */;
        }
    }
    v32 = VCALL(&a1->f0x30_64, 0)((void *)a1 + 48) /* likely */;
    v33 = a2->f0x30_64;
    if ((int32_t)a3->f0x8_32 >= 1) {
        v34 = 0;
        v35 = 0;
        do {
            v36 = (void *)a3->f0x0_64;
            v37 = v36 + v34;
            memcpy(v33 + ((int64_t)*(int32_u *)(v37 + 4) << 1), v32 + ((int64_t)*(int32_u *)v37 << 1), *(uint32_u *)(v37 + 8) << 1, v36) /* likely */;
            v38 = v35 + 1;
            v34 = v34 + 12;
            v35 = v38;
        } while (v35 < (int32_t)a3->f0x8_32);
    }
    VCALL(a2, 6)(a2) /* likely */; return;
}
