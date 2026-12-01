/* sub_1401543c0 @ 0x1401543c0
 * 507 bytes, 13 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1401545c0, unwind sub_1401546a0
 * calls:
 *   0x1401543f7 (indirect)
 *   0x140154413 (indirect)
 *   0x140154423 sub_1401382e0
 *   0x140154435 (indirect)
 *   0x140154442 (indirect)
 *   0x140154455 sub_1401398d0
 *   0x140154465 (indirect)
 *   0x140154475 sub_1401398d0
 *   0x140154488 (indirect)
 *   0x140154499 (indirect)
 *   0x1401544ad (indirect)
 *   0x1401544bc (indirect)
 *   0x1401544cc (indirect)
 *   0x140154591 free (import)
 *   0x1401545a5 (indirect)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1401543c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1401543c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401543c0_1) == 73, "");

struct s_1401543c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[136];
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401543c0_0) == 161, "");

struct s_1401382e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1401430c0_1; /* likely: accessed elsewhere (types.h) */

// 0x1401543c0 sub_1401543c0 (507 bytes)
// likely: the result (heuristic)
uint64_t sub_1401543c0(struct s_1401543c0_0 *a1, struct s_1401543c0_1 *a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v7, *v8, *v10, *v11, *v12, *v13, *v15, *v19, *v20, *v25;
    struct s_1401430c0_1 *v6;
    struct s_1401430c0_1 *v9;
    uint64_t v14, v16, v17, v18, v21, v22, v23, v24;
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    if (a2->f0x48_8 != 0) {
        return (uint64_t)a2;
    }
    v1 = (void *)a1->f0x10_64;
    v2 = (void *)a2 + 8;
    if ((uint8_t)VCALL(v1, 13)(v1, v2) /* likely */ == 0) {
        a2 = (struct s_1401543c0_1 *)VCALL(a1, 2)(a1) /* likely */;
    } else {
        v3 = (void *)a1->f0x10_64;
        sub_1401382e0(local_58, VCALL(v3, 18)(v3, (void *)a2 + 40, v2) /* likely */);
        v4 = (void *)a1->f0x10_64;
        VCALL(v4, 8)(v4, local_58, v2) /* likely */;
        v5 = (void *)a1->f0x10_64;
        v6 = (struct s_1401430c0_1 *)VCALL(v5, 17)(v5, v2) /* likely */;
        v7 = (void *)a1 + 128;
        sub_1401398d0(v7, v6);
        v8 = (void *)a1->f0x10_64;
        v9 = (struct s_1401430c0_1 *)VCALL(v8, 17)(v8, local_58) /* likely */;
        v10 = (void *)a1 + 96;
        sub_1401398d0(v10, v9);
        v11 = (void *)a1->f0x10_64;
        VCALL(v11, 8)(v11, v10, local_58) /* likely */;
        v12 = (void *)a1->f0x10_64;
        VCALL(v12, 8)(v12, v10, (void *)a1 + 24) /* likely */;
        v13 = (void *)a1->f0x10_64;
        v14 = VCALL(v13, 15)(v13, local_58, v10) /* likely */;
        VCALL(v13, 8)(v13, v7, v14) /* likely */;
        v15 = (void *)a1->f0x10_64;
        VCALL(v15, 8)(v15, v7, v10) /* likely */;
        a1->f0xa0_8 = 0;
        v16 = local_50;
        v17 = local_48;
        v18 = v16 < v17 ? v16 : v17;
        v19 = (void *)local_40;
        if (v18 == 0) {
            free(v19) /* likely */;
            a2 = (void *)a1 + 88;
            return (uint64_t)a2;
        }
        v20 = v19 + (v18 << 3);
        v21 = v18 & 7;
        if (v21 == 0) {
            v22 = v18;
        } else {
            v23 = 0;
            do {
                v20 = v20 - 8;
                *(uint64_u *)v20 = 0;
                v23 = v23 + 1;
            } while (v21 != v23);
            v22 = v18 - v23;
        }
        if (v18 - 1 >= 7) {
            v24 = 0;
            do {
                v25 = v20 + (v24 << 3);
                *(uint64_u *)(v25 - 8) = 0;
                *(uint64_u *)(v25 - 16) = 0;
                *(uint64_u *)(v25 - 24) = 0;
                *(uint64_u *)(v25 - 32) = 0;
                *(uint64_u *)(v25 - 40) = 0;
                *(uint64_u *)(v25 - 48) = 0;
                *(uint64_u *)(v25 - 56) = 0;
                *(uint64_u *)(v25 - 64) = 0;
                v24 = v24 - 8;
            } while (-v22 != v24);
        }
        free(v19) /* likely */;
        a2 = (void *)a1 + 88;
    }
    return (uint64_t)a2;
}
