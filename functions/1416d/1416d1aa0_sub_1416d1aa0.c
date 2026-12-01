/* sub_1416d1aa0 @ 0x1416d1aa0
 * 512 bytes, 39 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1416d1aa0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416d1aa0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[141];
    uint8_t f0x8d_8;
    uint8_t _pad_0x8e[2];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d1aa0_1) == 152, "");

// 0x1416d1aa0 sub_1416d1aa0 (512 bytes)
// likely: the result (heuristic)
uint64_t sub_1416d1aa0(void *a1, struct s_1416d1aa0_1 *a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v3, *v4, *v8, *v10;
    uint8_t v5, v6, v11, v12;
    uint32_t v7;
    int8_t v9;

    v1 = (void *)a6;
    v2 = (void *)a5;
    if (a4 == v2) {
        return 0xfffffffc;
    }
    v3 = (void *)a2->f0x90_64;
    v4 = a4 + 1;
    if (v4 != v2) {
        v5 = *(uint8_t *)v4;
        v6 = *(uint8_t *)a4;
        v7 = ((uint32_t)v6 << 8) | v5;
        if (v7 == 0x3c00) {
            if ((uint8_t)(a2->f0x8d_8 - 3) <= 1 && a3 == 1) {
                v8 = *(ptr_u *)(a1 + ((int64_t)(int8_t)a2->f0x8d_8 << 3));
                *(ptr_u *)v3 = v8;
                return ((fn_t)*(uint64_u *)(v8 + ((int64_t)a3 << 3)))(v8, a4, v2, v1) /* likely */;
            }
        } else {
            if (v7 == 0xefbb) {
                if (a3 == 1) {
                    v9 = a2->f0x8d_8;
                    if (v9 == 0 || (uint32_t)((int32_t)v9 - 3) < 3) {
                        v8 = *(ptr_u *)(a1 + ((int64_t)(int8_t)a2->f0x8d_8 << 3));
                        *(ptr_u *)v3 = v8;
                        return ((fn_t)*(uint64_u *)(v8 + ((int64_t)a3 << 3)))(v8, a4, v2, v1) /* likely */;
                    }
                }
                v10 = a4 + 2;
                if (v10 == v2) {
                    return 0xffffffff;
                }
                if (*(uint8_t *)v10 != 191) {
                    v8 = *(ptr_u *)(a1 + ((int64_t)(int8_t)a2->f0x8d_8 << 3));
                    *(ptr_u *)v3 = v8;
                    return ((fn_t)*(uint64_u *)(v8 + ((int64_t)a3 << 3)))(v8, a4, v2, v1) /* likely */;
                }
                *(ptr_u *)v1 = a4 + 3;
                *(uint64_u *)v3 = *(uint64_u *)(a1 + 16);
                return 14;
            }
            if (v7 == 0xfeff) {
                if (a2->f0x8d_8 != 0 || a3 != 1) {
                    *(ptr_u *)v1 = a4 + 2;
                    *(uint64_u *)v3 = *(uint64_u *)(a1 + 32);
                    return 14;
                }
                v8 = *(ptr_u *)(a1 + ((int64_t)(int8_t)a2->f0x8d_8 << 3));
                *(ptr_u *)v3 = v8;
                return ((fn_t)*(uint64_u *)(v8 + ((int64_t)a3 << 3)))(v8, a4, v2, v1) /* likely */;
            }
            if (v7 == 0xfffe) {
                if (a2->f0x8d_8 != 0 || a3 != 1) {
                    *(ptr_u *)v1 = a4 + 2;
                    *(uint64_u *)v3 = *(uint64_u *)(a1 + 40);
                    return 14;
                }
                v8 = *(ptr_u *)(a1 + ((int64_t)(int8_t)a2->f0x8d_8 << 3));
                *(ptr_u *)v3 = v8;
                return ((fn_t)*(uint64_u *)(v8 + ((int64_t)a3 << 3)))(v8, a4, v2, v1) /* likely */;
            }
            if (v6 == 0) {
                if (a3 != 1 || a2->f0x8d_8 != 5) {
                    v8 = *(ptr_u *)(a1 + 32);
                    *(ptr_u *)v3 = v8;
                    return ((fn_t)*(uint64_u *)(v8 + ((int64_t)a3 << 3)))(v8, a4, v2, v1) /* likely */;
                }
                v8 = *(ptr_u *)(a1 + ((int64_t)(int8_t)a2->f0x8d_8 << 3));
                *(ptr_u *)v3 = v8;
                return ((fn_t)*(uint64_u *)(v8 + ((int64_t)a3 << 3)))(v8, a4, v2, v1) /* likely */;
            }
            if (v5 != 0 || a3 == 1) {
                v8 = *(ptr_u *)(a1 + ((int64_t)(int8_t)a2->f0x8d_8 << 3));
                *(ptr_u *)v3 = v8;
                return ((fn_t)*(uint64_u *)(v8 + ((int64_t)a3 << 3)))(v8, a4, v2, v1) /* likely */;
            }
        }
        v8 = *(ptr_u *)(a1 + 40);
        *(ptr_u *)v3 = v8;
        return ((fn_t)*(uint64_u *)(v8 + ((int64_t)a3 << 3)))(v8, a4, v2, v1) /* likely */;
    }
    v11 = a2->f0x8d_8;
    if ((uint8_t)(v11 - 3) < 3) {
        return 0xffffffff;
    }
    v12 = *(uint8_t *)a4;
    if (v12 != 0 && v12 != 60 && ((v12 != 239 && v12 < 254) || (v11 == 0 && a3 == 1))) {
        v8 = *(ptr_u *)(a1 + ((int64_t)(int8_t)a2->f0x8d_8 << 3));
        *(ptr_u *)v3 = v8;
        return ((fn_t)*(uint64_u *)(v8 + ((int64_t)a3 << 3)))(v8, a4, v2, v1) /* likely */;
    }
    return 0xffffffff;
}
