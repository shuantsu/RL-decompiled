/* sub_1413b62e0 @ 0x1413b62e0
 * 472 bytes, 27 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b62f8 sub_1413baca0
 *   0x1413b632c sub_141375370
 *   0x1413b6352 sub_14135f680
 *   0x1413b63b6 sub_1413b7780
 *   0x1413b63c2 sub_1413b9360
 *   0x1413b6421 sub_141375370
 *   0x1413b643e sub_14135f680
 *   0x1413b644e sub_1413743d0
 *   0x1413b6468 sub_14135f680
 *   0x1413b647d sub_14137b5a0
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413b62e0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413b62e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b62e0_2) == 24, "");

struct s_1413b62e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b62e0_32) == 16, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413b62e0 sub_1413b62e0 (472 bytes)
// likely: that there is no result (heuristic)
void sub_1413b62e0(void *a1, uint64_t a2, struct s_1413b62e0_2 *a3, uint64_t a4)
{
    struct s_1413b62e0_32 *v1, *v3;
    uint64_t v2, v6, v7, v8, v11, v13;
    void *v4, *v5, *v9, *v10, *v12, *v17;
    uint32_t v14, v19;
    struct s_14135f680_0 *v15;
    struct s_14135f680_0 *v16, *v20;
    struct s_14137b5a0_0 *v18;

    sub_1413baca0(a1, a2) /* likely */;
    v1 = *(ptr_u *)a1;
    v2 = a4 & v1->f0x8_64;
    v1->f0x0_64 = v1->f0x0_64 + 1;
    v3 = *(ptr_u *)a1;
    v4 = (void *)v3 + v2 * 40;
    v5 = v4 + 16;
    v6 = *(uint64_u *)v5;
    if (v6 != -2) {
        v7 = v3->f0x8_64;
        v8 = v2;
        do {
            v8 = (v8 + 1) & v7;
        } while (*(uint64_u *)((void *)v3 + v8 * 40 + 16) != -2);
        v9 = (void *)v3 + (((v8 << 2) + 2 + v8) << 3);
        v10 = v4 + 24;
        v11 = *(uint64_u *)v10;
        if (v11 != v2) {
            v12 = (void *)v3 + (((v11 << 2) + 2 + v11) << 3);
            while (*(uint64_u *)v12 != v2) {
                v13 = *(uint64_u *)v12;
                v12 = (void *)v3 + (((v13 << 2) + 2 + v13) << 3);
            }
            if (v9 != NULL) {
                *(uint64_u *)v9 = v6;
                *(uint64_u *)(v9 + 8) = *(uint64_u *)v10;
                sub_141375370(v9 + 16, v4 + 32);
                v14 = *(uint32_u *)(v4 + 40);
                *(uint32_u *)(v9 + 24) = v14;
                v15 = *(ptr_u *)(v4 + 48);
                *(ptr_u *)(v9 + 32) = v15;
                if (v14 == 0 && v15 != NULL) {
                    sub_14135f680(v15);
                }
            }
            *(uint64_u *)v12 = v8;
            sub_1413743d0(v4 + 32, a3);
            if (a3->f0x8_32 == 0) {
                v16 = (struct s_14135f680_0 *)a3->f0x10_64;
                if (v16 != NULL) {
                    sub_14135f680(v16);
                }
            }
            v17 = v4 + 40;
            if (*(uint32_u *)v17 == 0) {
                v18 = *(ptr_u *)(v4 + 48);
                if (v18 != NULL) {
                    sub_14137b5a0(v18);
                }
            }
            *(uint32_u *)v17 = a3->f0x8_32;
            *(uint64_u *)(v4 + 48) = a3->f0x10_64;
            *(uint64_u *)v5 = 0xffffffffffffffff;
        } else {
            if (v9 != NULL) {
                sub_1413b7780(v9, v5);
            }
            sub_1413b9360(v4 + 32, a3);
            *(uint64_u *)v5 = v8;
        }
    } else {
        *(uint64_u *)v5 = 0xffffffffffffffff;
        sub_141375370(v4 + 32, a3);
        v19 = a3->f0x8_32;
        *(uint32_u *)(v4 + 40) = v19;
        v20 = (struct s_14135f680_0 *)a3->f0x10_64;
        *(ptr_u *)(v4 + 48) = v20;
        if (v19 == 0 && v20 != NULL) {
            sub_14135f680(v20);
            *(uint64_u *)(v4 + 24) = v2;
            return;
        }
    }
    *(uint64_u *)(v4 + 24) = v2;
    return;
}
