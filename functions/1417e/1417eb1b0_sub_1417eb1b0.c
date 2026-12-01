/* sub_1417eb1b0 @ 0x1417eb1b0
 * 262 bytes, 12 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417eb1fb (indirect)
 *   0x1417eb280 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_1417eb1b0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417eb1b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417eb1b0_0) == 24, "");

// 0x1417eb1b0 sub_1417eb1b0 (262 bytes)
// likely: that there is no result (heuristic)
void sub_1417eb1b0(struct s_1417eb1b0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v12, v14;
    uint32_t v2;
    void *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v13;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        v2 = (int64_t)(a1->f0x10_64 - v1) >> 6;
    } else {
        v2 = 0;
    }
    if (v2 >= a2) {
        return;
    }
    v3 = *(ptr_u *)&g_1425578d0;
    v4 = (uint64_t)a2 << 6;
    v5 = VCALL(v3, 2)(v3, v4, 289) /* likely */;
    v6 = (void *)a1->f0x8_64;
    v7 = (void *)a1->f0x0_64;
    if (v7 == v6) {
        v8 = (void *)__clobbered_r8;
    } else {
        v9 = (void *)(v5 + 60);
        v10 = v7 + 60;
        for (;;) {
            v11 = v7 + 64;
            *(uint64_u *)(v9 - 60) = *(uint64_u *)v7;
            v8 = v10 + 64;
            *(uint64_u *)(v9 - 52) = *(uint64_u *)(v10 - 52);
            *(uint128_u *)(v9 - 44) = *(uint128_u *)(v10 - 44);
            *(uint128_u *)(v9 - 28) = *(uint128_u *)(v10 - 28);
            *(uint32_u *)(v9 - 12) = *(uint32_u *)(v10 - 12);
            *(uint32_u *)(v9 - 8) = *(uint32_u *)(v10 - 8);
            *(uint32_u *)(v9 - 4) = *(uint32_u *)(v10 - 4);
            *(uint32_u *)v9 = *(uint32_u *)v10;
            if (v11 != v6) {
                v7 = v11;
                v9 = v9 + 64;
                v10 = v8;
            } else {
                v7 = v11;
                break;
            }
        }
    }
    v12 = a1->f0x0_64;
    if (v12 != 0) {
        v13 = *(ptr_u *)&g_1425578d0;
        VCALL(v13, 5)(v13, v12, v8, v7) /* likely */;
    }
    v14 = ((uint64_t)(uint32_t)((a1->f0x8_64 - a1->f0x0_64) >> 6) << 6) + v5;
    a1->f0x0_64 = v5;
    a1->f0x8_64 = v14;
    a1->f0x10_64 = v4 + v5;
    return;
}
