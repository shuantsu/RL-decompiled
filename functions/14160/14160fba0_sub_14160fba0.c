/* sub_14160fba0 @ 0x14160fba0
 * 419 bytes, 27 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160fbb1 sub_141623a20
 *   0x14160fbef sub_14135f680
 *   0x14160fc5b sub_141612160
 *   0x14160fc70 sub_14135f680
 *   0x14160fc7e sub_14137b5a0
 *   0x14160fcdc sub_14135f680
 *   0x14160fd08 sub_14135f680
 *   0x14160fd16 sub_14137b5a0
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14160fba0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14160fba0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_14135f680_0 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160fba0_2) == 20, "");

struct s_14160fba0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160fba0_32) == 16, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14160fba0 sub_14160fba0 (419 bytes)
// likely: that there is no result (heuristic)
void sub_14160fba0(void *a1, uint64_t a2, struct s_14160fba0_2 *a3, uint64_t a4)
{
    struct s_14160fba0_32 *v1, *v3;
    uint64_t v2, v4, v6, v8, v9, v10, v14;
    void *v5, *v11, *v12, *v13, *v15, *v16, *v19, *v22;
    struct s_14135f680_0 *v7, *v18, *v21;
    struct s_14135f680_0 *v17;
    struct s_14137b5a0_0 *v20;
    struct s_14137b5a0_0 *v23;

    sub_141623a20(a1, a2) /* likely */;
    v1 = *(ptr_u *)a1;
    v2 = a4 & v1->f0x8_64;
    v1->f0x0_64 = v1->f0x0_64 + 1;
    v3 = *(ptr_u *)a1;
    v4 = (v2 << 5) + (uint64_t)v3;
    v5 = (void *)(v4 + 16);
    v6 = *(uint64_u *)v5;
    if (v6 == -2) {
        *(uint64_u *)v5 = 0xffffffffffffffff;
        *(uint64_u *)(v4 + 24) = a3->f0x0_64;
        v7 = (struct s_14135f680_0 *)a3->f0x8_64;
        if (v7 != NULL) {
            sub_14135f680(v7);
        }
        *(uint64_u *)(v4 + 32) = a3->f0x8_64;
        *(uint32_u *)(v4 + 40) = a3->f0x10_32;
        return;
    }
    v8 = v3->f0x8_64;
    v9 = v2;
    do {
        v9 = (v9 + 1) & v8;
        v10 = v9 << 5;
    } while (*(uint64_u *)((void *)v3 + v10 + 16) != -2);
    v11 = (void *)v3 + 16;
    v12 = v11 + v10;
    v13 = (void *)(v4 + 24);
    v14 = *(uint64_u *)v13 & v8;
    if (v14 != v2) {
        v15 = v11 + (v14 << 5);
        while (*(uint64_u *)v15 != v2) {
            v15 = v11 + (*(uint64_u *)v15 << 5);
        }
        if (v12 != NULL) {
            *(uint64_u *)v12 = v6;
            *(uint64_u *)(v12 + 8) = *(uint64_u *)v13;
            v16 = (void *)(v4 + 32);
            v17 = *(ptr_u *)v16;
            if (v17 != NULL) {
                sub_14135f680(v17);
            }
            *(uint64_u *)(v12 + 16) = *(uint64_u *)v16;
            *(uint32_u *)(v12 + 24) = *(uint32_u *)(v4 + 40);
        }
        *(uint64_u *)v15 = v9;
        *(uint64_u *)v13 = a3->f0x0_64;
        v18 = (struct s_14135f680_0 *)a3->f0x8_64;
        if (v18 != NULL) {
            sub_14135f680(v18);
        }
        v19 = (void *)(v4 + 32);
        v20 = *(ptr_u *)v19;
        if (v20 != NULL) {
            sub_14137b5a0(v20);
        }
        *(uint64_u *)v19 = a3->f0x8_64;
        *(uint32_u *)(v4 + 40) = a3->f0x10_32;
        *(uint64_u *)v5 = 0xffffffffffffffff;
    } else {
        if (v12 != NULL) {
            sub_141612160(v12, v5);
        }
        *(uint64_u *)v13 = a3->f0x0_64;
        v21 = (struct s_14135f680_0 *)a3->f0x8_64;
        if (v21 != NULL) {
            sub_14135f680(v21);
        }
        v22 = (void *)(v4 + 32);
        v23 = *(ptr_u *)v22;
        if (v23 != NULL) {
            sub_14137b5a0(v23);
        }
        *(uint64_u *)v22 = a3->f0x8_64;
        *(uint32_u *)(v4 + 40) = a3->f0x10_32;
        *(uint64_u *)v5 = v9;
    }
    return;
}
