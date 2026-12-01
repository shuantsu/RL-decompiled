/* sub_140c51d10 @ 0x140c51d10
 * 458 bytes, 24 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c51d5b sub_140cdb970
 *   0x140c51db0 (indirect)
 *   0x140c51e20 (indirect)
 *   0x140c51e2d sub_140c6ad80
 *   0x140c51ea1 (indirect)
 *   0x140c51eb1 sub_140c6ad80
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140c51d10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c51d10_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c51d10_2) == 16, "");

struct s_140c51d10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c51d10_32) == 16, "");

// 0x140c51d10 sub_140c51d10 (458 bytes)
// likely: that there is no result (heuristic)
void sub_140c51d10(void *a1, void *a2, struct s_140c51d10_2 *a3, uint64_t a4)
{
    struct s_140c51d10_32 *v1, *v5, *v7;
    uint64_t v2, v3, v4, v6, v10, v11, v12, v16, v18, v20, v23, v25;
    void *v8, *v9, *v13, *v14, *v15, *v17, *v19, *v21, *v22, *v24, *v26;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if (v1->f0x0_64 * 5 > (v2 << 2) + 4) {
            v3 = (v2 << 1) + 2;
            sub_140cdb970(a1, a2, v3, a2) /* likely */;
            v2 = __clobbered_r8;
        }
    } else {
        v4 = 8;
        sub_140cdb970(a1, a2, v4, a2) /* likely */;
        v2 = __clobbered_r8;
    }
    v5 = *(ptr_u *)a1;
    v6 = a4 & v5->f0x8_64;
    v5->f0x0_64 = v5->f0x0_64 + 1;
    v7 = *(ptr_u *)a1;
    v8 = (void *)v7 + v6 * 40;
    v9 = v8 + 16;
    v10 = *(uint64_u *)v9;
    if (v10 != -2) {
        v11 = v7->f0x8_64;
        v12 = v6;
        do {
            v12 = (v12 + 1) & v11;
            v13 = (void *)v7 + v12 * 40;
            v14 = v13 + 16;
        } while (*(uint64_u *)v14 != -2);
        v15 = v8 + 24;
        v16 = *(uint64_u *)v15;
        if (v16 != v6) {
            v17 = (void *)v7 + ((v16 * 5 + 2) << 3);
            v18 = *(uint64_u *)v17;
            while (v18 != v6) {
                v17 = (void *)v7 + ((v18 * 5 + 2) << 3);
                v18 = *(uint64_u *)v17;
            }
            *(uint64_u *)v14 = v10;
            *(uint64_u *)(v13 + 24) = *(uint64_u *)v15;
            v19 = v8 + 32;
            *(uint128_u *)(v13 + 32) = *(uint128_u *)v19;
            v20 = *(uint64_u *)(v8 + 48);
            *(uint64_u *)(v13 + 48) = v20;
            if (v20 != 0) {
                v21 = *(ptr_u *)&g_1424f43b0;
                VCALL(v21, 204)(v21, v20, v13, v10) /* likely */;
            }
            *(uint64_u *)v17 = v12;
            sub_140c6ad80(v19, a3);
            *(uint64_u *)v9 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v14 = v10;
            *(uint64_u *)(v13 + 24) = *(uint64_u *)v15;
            v22 = v8 + 32;
            *(uint128_u *)(v13 + 32) = *(uint128_u *)v22;
            v23 = *(uint64_u *)(v8 + 48);
            *(uint64_u *)(v13 + 48) = v23;
            if (v23 != 0) {
                v24 = *(ptr_u *)&g_1424f43b0;
                VCALL(v24, 204)(v24, v23, v13, v10) /* likely */;
            }
            sub_140c6ad80(v22, a3);
            *(uint64_u *)v9 = v12;
        }
    } else {
        *(uint64_u *)v9 = 0xffffffffffffffff;
        *(uint128_u *)(v8 + 32) = *(uint128_u *)a3->f0x0_64;
        v25 = *(uint64_u *)a3->f0x8_64;
        *(uint64_u *)(v8 + 48) = v25;
        if (v25 != 0) {
            v26 = *(ptr_u *)&g_1424f43b0;
            VCALL(v26, 204)(v26, v25, v2, v10) /* likely */;
            *(uint64_u *)(v8 + 24) = v6;
            return;
        }
    }
    *(uint64_u *)(v8 + 24) = v6;
    return;
}
