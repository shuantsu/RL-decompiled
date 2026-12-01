/* sub_1413efc70 @ 0x1413efc70
 * 419 bytes, 30 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413efcc4 sub_1413f2d90
 *   0x1413efd61 sub_1413f0130
 *   0x1413efdd9 sub_1413b1650
 *   0x1413efdeb (indirect)
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413efc70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413efc70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413efc70_32) == 16, "");

struct s_1413efc70_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413efc70_33) == 4, "");

// 0x1413efc70 sub_1413efc70 (419 bytes)
// likely: that there is no result (heuristic)
void sub_1413efc70(void *a1, uint64_t a2, void *a3, uint64_t a4)
{
    struct s_1413efc70_32 *v1, *v5, *v7;
    uint64_t v2, v3, v4, v6, v10, v11, v12, v15, v17;
    void *v8, *v9, *v13, *v14, *v16, *v18, *v19, *v20, *v21, *v24, *v25, *v26, *v27;
    struct s_1413efc70_33 *v22;
    uint32_t v23;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if (v1->f0x0_64 * 5 > (v2 << 2) + 4) {
            v3 = (v2 << 1) + 2;
            sub_1413f2d90(a1, a2, v3) /* likely */;
        }
    } else {
        v4 = (uint32_t)(uint64_t)&v1->f0x8_64;
        sub_1413f2d90(a1, a2, v4) /* likely */;
    }
    v5 = *(ptr_u *)a1;
    v6 = a4 & v5->f0x8_64;
    v5->f0x0_64 = v5->f0x0_64 + 1;
    v7 = *(ptr_u *)a1;
    v8 = (void *)v7 + v6 * 24;
    v9 = v8 + 16;
    v10 = *(uint64_u *)v9;
    if (v10 != -2) {
        v11 = v7->f0x8_64;
        v12 = v6;
        do {
            v12 = (v12 + 1) & v11;
        } while (*(uint64_u *)((void *)v7 + v12 * 24 + 16) != -2);
        v13 = (void *)v7 + ((v12 + ((v12 + 1) << 1)) << 3);
        v14 = v8 + 24;
        v15 = *(uint64_u *)v14;
        if (v15 != v6) {
            v16 = (void *)v7 + ((v15 + ((v15 + 1) << 1)) << 3);
            while (*(uint64_u *)v16 != v6) {
                v17 = *(uint64_u *)v16;
                v16 = (void *)v7 + ((v17 + ((v17 + 1) << 1)) << 3);
            }
            if (v13 != NULL) {
                *(uint64_u *)v13 = v10;
                *(uint64_u *)(v13 + 8) = *(uint64_u *)v14;
                v18 = v8 + 32;
                v19 = *(ptr_u *)v18;
                if (v19 != NULL) {
                    *(uint32_u *)v19 = *(uint32_u *)v19 + 1;
                }
                *(uint64_u *)(v13 + 16) = *(uint64_u *)v18;
            }
            *(uint64_u *)v16 = v12;
            v20 = *(ptr_u *)a3;
            if (v20 != NULL) {
                *(uint32_u *)v20 = *(uint32_u *)v20 + 1;
            }
            v21 = v8 + 32;
            v22 = *(ptr_u *)v21;
            if (v22 != NULL) {
                v23 = v22->f0x0_32;
                v22->f0x0_32 = v23 - 1;
                if (v23 == 1) {
                    sub_1413b1650(v22);
                    v24 = *(ptr_u *)&g_14251f348;
                    VCALL(v24, 12)(v24, v22) /* likely */;
                }
            }
            *(ptr_u *)v21 = v20;
            *(uint64_u *)v9 = 0xffffffffffffffff;
        } else {
            if (v13 != NULL) {
                *(uint64_u *)v13 = v10;
                *(uint64_u *)(v13 + 8) = *(uint64_u *)v14;
                v25 = v8 + 32;
                v26 = *(ptr_u *)v25;
                if (v26 != NULL) {
                    *(uint32_u *)v26 = *(uint32_u *)v26 + 1;
                }
                *(uint64_u *)(v13 + 16) = *(uint64_u *)v25;
            }
            sub_1413f0130(v8 + 32, a3);
            *(uint64_u *)v9 = v12;
        }
    } else {
        *(uint64_u *)v9 = 0xffffffffffffffff;
        v27 = *(ptr_u *)a3;
        if (v27 != NULL) {
            *(uint32_u *)v27 = *(uint32_u *)v27 + 1;
        }
        *(uint64_u *)(v8 + 32) = *(uint64_u *)a3;
    }
    *(uint64_u *)(v8 + 24) = v6;
    return;
}
