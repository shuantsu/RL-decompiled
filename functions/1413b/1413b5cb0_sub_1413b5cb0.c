/* sub_1413b5cb0 @ 0x1413b5cb0
 * 470 bytes, 29 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b5cc7 sub_1413bab60
 *   0x1413b5da1 sub_14135f680
 *   0x1413b5dad sub_1413b92a0
 *   0x1413b5e1c sub_14135f680
 *   0x1413b5e40 sub_14135f680
 *   0x1413b5e55 sub_14137b5a0
 * tail calls:
 *   sub_14135f680
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413b5cb0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413b5cb0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b5cb0_2) == 24, "");

struct s_1413b5cb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b5cb0_32) == 16, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413b5cb0 sub_1413b5cb0 (470 bytes)
// likely: that there is no result (heuristic)
void sub_1413b5cb0(void *a1, uint64_t a2, struct s_1413b5cb0_2 *a3, uint64_t a4)
{
    struct s_1413b5cb0_32 *v1, *v3;
    uint64_t v2, v4, v6, v7, v8, v9, v13, v14;
    void *v5, *v10, *v11, *v12, *v15, *v19;
    uint32_t v16, v21, v23;
    struct s_14135f680_0 *v17;
    struct s_14135f680_0 *v18, *v24;
    struct s_14137b5a0_0 *v20;
    struct s_14135f680_0 *v22;

    sub_1413bab60(a1, a2) /* likely */;
    v1 = *(ptr_u *)a1;
    v2 = a4 & v1->f0x8_64;
    v1->f0x0_64 = v1->f0x0_64 + 1;
    v3 = *(ptr_u *)a1;
    v4 = (v2 << 5) + (uint64_t)v3;
    v5 = (void *)(v4 + 16);
    v6 = *(uint64_u *)v5;
    if (v6 != -2) {
        v7 = v3->f0x8_64;
        v8 = v2;
        do {
            v8 = (v8 + 1) & v7;
            v9 = v8 << 5;
        } while (*(uint64_u *)((void *)v3 + v9 + 16) != -2);
        v10 = (void *)v3 + 16;
        v11 = v10 + v9;
        v12 = (void *)(v4 + 24);
        v13 = *(uint32_u *)v12;
        if ((((v13 >> 8) ^ v13) & v7) != v2) {
            v14 = *(uint32_u *)v12;
            v15 = v10 + ((((v14 >> 8) ^ v14) & v7) << 5);
            while (*(uint64_u *)v15 != v2) {
                v15 = v10 + (*(uint64_u *)v15 << 5);
            }
            if (v11 != NULL) {
                *(uint64_u *)v11 = v6;
                *(uint32_u *)(v11 + 8) = *(uint32_u *)v12;
                v16 = *(uint32_u *)(v4 + 32);
                *(uint32_u *)(v11 + 16) = v16;
                v17 = *(ptr_u *)(v4 + 40);
                *(ptr_u *)(v11 + 24) = v17;
                if (v16 == 0 && v17 != NULL) {
                    sub_14135f680(v17);
                }
            }
            *(uint64_u *)v15 = v8;
            *(uint32_u *)v12 = a3->f0x0_32;
            if (a3->f0x8_32 == 0) {
                v18 = (struct s_14135f680_0 *)a3->f0x10_64;
                if (v18 != NULL) {
                    sub_14135f680(v18);
                }
            }
            v19 = (void *)(v4 + 32);
            if (*(uint32_u *)v19 == 0) {
                v20 = *(ptr_u *)(v4 + 40);
                if (v20 != NULL) {
                    sub_14137b5a0(v20);
                }
            }
            *(uint32_u *)v19 = a3->f0x8_32;
            *(uint64_u *)(v4 + 40) = a3->f0x10_64;
            *(uint64_u *)v5 = 0xffffffffffffffff;
        } else {
            if (v11 != NULL) {
                *(uint64_u *)v11 = v6;
                *(uint32_u *)(v11 + 8) = *(uint32_u *)v12;
                v21 = *(uint32_u *)(v4 + 32);
                *(uint32_u *)(v11 + 16) = v21;
                v22 = *(ptr_u *)(v4 + 40);
                *(ptr_u *)(v11 + 24) = v22;
                if (v21 == 0 && v22 != NULL) {
                    sub_14135f680(v22);
                }
            }
            sub_1413b92a0(v12, a3);
            *(uint64_u *)v5 = v8;
        }
    } else {
        *(uint64_u *)v5 = 0xffffffffffffffff;
        *(uint32_u *)(v4 + 24) = a3->f0x0_32;
        v23 = a3->f0x8_32;
        *(uint32_u *)(v4 + 32) = v23;
        v24 = (struct s_14135f680_0 *)a3->f0x10_64;
        *(ptr_u *)(v4 + 40) = v24;
        if (v23 == 0 && v24 != NULL) {
            sub_14135f680(v24); return;
        }
    }
    return;
}
