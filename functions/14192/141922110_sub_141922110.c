/* sub_141922110 @ 0x141922110
 * 317 bytes, 13 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141922181 (indirect)
 *   0x141922200 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_141922110(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141922110_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141922110_0) == 24, "");

// 0x141922110 sub_141922110 (317 bytes)
// likely: the result (heuristic)
uint64_t sub_141922110(struct s_141922110_0 *a1, uint32_t a2)
{
    void *v1, *v5, *v8, *v9, *v10, *v11, *v12, *v13, *v15, *v16;
    int64_t v2, v17;
    uint32_t v3;
    uint64_t v4, v6, v7, v14;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = a1->f0x10_64 - (uint64_t)v1;
        v3 = v2 / 24;
        v1 = (void *)((uint64_t)((int64_t)mulhi_s64((uint64_t)v2, 0x2aaaaaaaaaaaaaab) >> 2) >> 63);
    } else {
        v3 = 0;
    }
    if (v3 >= a2) {
        return (uint64_t)v1;
    }
    v4 = (uint64_t)a2 * 24;
    v5 = *(ptr_u *)&g_1425578d0;
    v6 = VCALL(v5, 2)(v5, v4 + 32, 0) /* likely */;
    v7 = (v6 + 32) & 0xfffffffffffffff0;
    *(uint64_u *)(v7 - 16) = v4;
    *(uint64_u *)(v7 - 8) = v6;
    v8 = (void *)a1->f0x8_64;
    v9 = (void *)a1->f0x0_64;
    v10 = (void *)(v7 + 20);
    v11 = v9 + 20;
    while (v9 != v8) {
        v12 = v9 + 24;
        *(uint32_u *)(v10 - 20) = *(uint32_u *)v9;
        *(uint32_u *)(v10 - 16) = *(uint32_u *)(v11 - 16);
        *(uint32_u *)(v10 - 12) = *(uint32_u *)(v11 - 12);
        *(uint32_u *)(v10 - 8) = *(uint32_u *)(v11 - 8);
        *(uint32_u *)(v10 - 4) = *(uint32_u *)(v11 - 4);
        *(uint32_u *)v10 = *(uint32_u *)v11;
        v9 = v12;
        v10 = v10 + 24;
        v11 = v11 + 24;
    }
    v13 = (void *)a1->f0x0_64;
    if (v13 != NULL) {
        v14 = *(uint64_u *)(v13 - 8);
        if (v14 != 0) {
            v15 = *(ptr_u *)&g_1425578d0;
            v16 = *(ptr_u *)v15;
            VTCALL(v16, 5)(v15, v14, v16, v8) /* likely */;
        }
    }
    a1->f0x10_64 = v4 + v7;
    v17 = a1->f0x8_64 - a1->f0x0_64;
    a1->f0x0_64 = v7;
    v1 = (void *)(v7 + (uint64_t)(uint32_t)(v17 / 24) * 24);
    a1->f0x8_64 = (uint64_t)v1;
    return (uint64_t)v1;
}
