/* sub_1413f6750 @ 0x1413f6750
 * 441 bytes, 33 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f677b EnterCriticalSection (import)
 *   0x1413f67b3 (indirect)
 *   0x1413f67e8 (indirect)
 *   0x1413f6839 sub_14135f680
 *   0x1413f6846 sub_14137b5a0
 *   0x1413f687e sub_14137b5a0
 *   0x1413f689b (indirect)
 *   0x1413f68d6 sub_14135f680
 *   0x1413f68e3 sub_14137b5a0
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 17 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413f6750(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413bccb0_1 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1413f6750_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f6750_0) == 24, "");

struct s_1413f6750_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14135f680_0 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f6750_2) == 16, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f6750 sub_1413f6750 (441 bytes)
// likely: that there is no result (heuristic)
void sub_1413f6750(struct s_1413f6750_0 *a1, uint32_t a2, struct s_1413f6750_2 *a3)
{
    void *v1, *v3, *v5, *v6, *v7, *v17, *v20, *v21;
    uint32_t v2, v9, v15, v16;
    uint64_t v4, v8, v10, v11, v12, v18, v22, v24;
    struct s_14135f680_0 *v13;
    struct s_14137b5a0_0 *v14;
    struct s_14137b5a0_0 *v19;
    struct s_14135f680_0 *v23;
    struct s_14137b5a0_0 *v25;

    v1 = (void *)a1 + 24;
    EnterCriticalSection(v1) /* likely */;
    v2 = (a2 + 16) & 0xfffffff0;
    if (v2 > a1->f0x8_32) {
        v3 = (void *)a1->f0x0_64;
        v4 = (uint64_t)v2 << 4;
        v5 = *(ptr_u *)v3;
        if (a1->f0x10_64 != 0) {
            v6 = (void *)VTCALL(v5, 10)(v3, v4, 0) /* likely */;
            if (v2 != 0) {
                v7 = v6;
                v8 = v2;
                do {
                    if (v7 != NULL) {
                        *(uint64_u *)v7 = 0;
                        *(uint64_u *)(v7 + 8) = 0;
                    }
                    v7 = v7 + 16;
                    v8 = v8 - 1;
                } while (v8 != 0);
            }
            if (a1->f0x8_32 != 0) {
                v9 = 0;
                do {
                    v10 = (uint64_t)v9 << 4;
                    v11 = a1->f0x10_64 + v10;
                    v12 = v10 + (uint64_t)v6;
                    v13 = *(ptr_u *)v11;
                    if (v13 != NULL) {
                        sub_14135f680(v13);
                    }
                    v14 = *(ptr_u *)v12;
                    if (v14 != NULL) {
                        sub_14137b5a0(v14);
                    }
                    v15 = v9 + 1;
                    *(uint64_u *)v12 = *(uint64_u *)v11;
                    *(uint64_u *)(v12 + 8) = *(uint64_u *)(v11 + 8);
                    v9 = v15;
                } while (v9 < a1->f0x8_32);
            }
            v16 = a1->f0x8_32;
            if (v16 != 0) {
                v17 = (void *)a1->f0x10_64;
                v18 = v16;
                do {
                    v19 = *(ptr_u *)v17;
                    if (v19 != NULL) {
                        sub_14137b5a0(v19);
                    }
                    v17 = v17 + 16;
                    v18 = v18 - 1;
                } while (v18 != 0);
            }
            v20 = *(ptr_u *)&g_14251f348;
            VCALL(v20, 12)(v20, a1->f0x10_64) /* likely */;
            a1->f0x10_64 = (uint64_t)v6;
        } else {
            a1->f0x10_64 = VTCALL(v5, 10)(v3, v4, 0) /* likely */;
            v21 = (void *)a1->f0x10_64;
            if (v2 != 0) {
                v22 = v2;
                do {
                    if (v21 != NULL) {
                        *(uint64_u *)v21 = 0;
                        *(uint64_u *)(v21 + 8) = 0;
                    }
                    v21 = v21 + 16;
                    v22 = v22 - 1;
                } while (v22 != 0);
            }
        }
        a1->f0x8_32 = v2;
    }
    v23 = (struct s_14135f680_0 *)a3->f0x0_64;
    v24 = ((uint64_t)a2 << 4) + a1->f0x10_64;
    if (v23 != NULL) {
        sub_14135f680(v23);
    }
    v25 = *(ptr_u *)v24;
    if (v25 != NULL) {
        sub_14137b5a0(v25);
    }
    *(uint64_u *)v24 = a3->f0x0_64;
    *(uint64_u *)(v24 + 8) = a3->f0x8_64;
    LeaveCriticalSection(v1) /* likely */; return;
}
