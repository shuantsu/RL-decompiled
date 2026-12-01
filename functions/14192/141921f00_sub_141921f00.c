/* sub_141921f00 @ 0x141921f00
 * 287 bytes, 13 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141921f6d (indirect)
 *   0x141921fcf (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_141921f00(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141921f00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141921f00_0) == 24, "");

// 0x141921f00 sub_141921f00 (287 bytes)
// likely: the result (heuristic)
uint64_t sub_141921f00(struct s_141921f00_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v6, v13;
    int64_t v2, v15;
    uint32_t v3;
    void *v4, *v7, *v8, *v9, *v10, *v11, *v12, *v14;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        v2 = a1->f0x10_64 - v1;
        v3 = v2 / 48;
        v1 = (uint64_t)((int64_t)mulhi_s64((uint64_t)v2, 0x2aaaaaaaaaaaaaab) >> 3) >> 63;
    } else {
        v3 = 0;
    }
    if (v3 >= a2) {
        return v1;
    }
    v4 = *(ptr_u *)&g_1425578d0;
    v5 = (uint64_t)a2 * 48;
    v6 = VCALL(v4, 2)(v4, v5 + 32, 0) /* likely */;
    v7 = (void *)((v6 + 32) & 0xfffffffffffffff0);
    *(uint64_u *)(v7 - 16) = v5;
    *(uint64_u *)(v7 - 8) = v6;
    v8 = (void *)a1->f0x8_64;
    v9 = (void *)a1->f0x0_64;
    v10 = v7;
    while (v9 != v8) {
        *(uint128_u *)v10 = *(uint128_u *)v9;
        *(uint128_u *)(v10 + 16) = *(uint128_u *)(v9 + 16);
        v11 = v9 + 48;
        *(uint128_u *)(v10 + 32) = *(uint128_u *)(v9 + 32);
        v9 = v11;
        v10 = v10 + 48;
    }
    v12 = (void *)a1->f0x0_64;
    if (v12 != NULL) {
        v13 = *(uint64_u *)(v12 - 8);
        if (v13 != 0) {
            v14 = *(ptr_u *)&g_1425578d0;
            VCALL(v14, 5)(v14, v13) /* likely */;
        }
    }
    a1->f0x10_64 = v5 + (uint64_t)v7;
    v15 = a1->f0x8_64 - a1->f0x0_64;
    a1->f0x0_64 = (uint64_t)v7;
    v1 = (uint32_t)(v15 / 48);
    a1->f0x8_64 = v1 * 48 + (uint64_t)v7;
    return v1;
}
