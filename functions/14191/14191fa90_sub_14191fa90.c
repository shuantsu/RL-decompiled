/* sub_14191fa90 @ 0x14191fa90
 * 660 bytes, 36 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14191fabd (indirect)
 *   0x14191faee (indirect)
 *   0x14191fb1d (indirect)
 *   0x14191fb55 (indirect)
 *   0x14191fb8d (indirect)
 *   0x14191fbc5 (indirect)
 *   0x14191fbfd (indirect)
 *   0x14191fc32 (indirect)
 *   0x14191fc64 (indirect)
 *   0x14191fc87 (indirect)
 *   0x14191fcb3 (indirect)
 *   0x14191fcdf (indirect)
 *   0x14191fd0a (indirect)
 * structure: 22 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_14191fa90(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14191fa90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64; /* pointer */
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64; /* pointer */
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64; /* pointer */
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64; /* pointer */
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64; /* pointer */
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[8];
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint64_t f0x130_64;
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191fa90_0) == 320, "");

struct class_14207d4d0; /* likely: a class, its layout is in types.h */

// 0x14191fa90 sub_14191fa90 (660 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void sub_14191fa90(struct s_14191fa90_0 *a1, uint64_t a2, struct class_14207d4d0 *a3, uint64_t a4)
{
    uint64_t v1, v3, v5, v8, v11, v14, v17, v20, v23, v25, v28, v31, v34;
    void *v2, *v4, *v6, *v7, *v9, *v10, *v12, *v13, *v15, *v16, *v18, *v19, *v21, *v22, *v24, *v26, *v27,
        *v29, *v30, *v32, *v33, *v35;

    v1 = a1->f0x128_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1425578d0;
        VCALL(v2, 5)(v2, v1, a3, a4, 0xfffffffffffffffe) /* likely */;
    }
    a1->f0x128_64 = 0;
    a1->f0x130_64 = 0;
    a1->f0x138_64 = 0;
    v3 = a1->f0x110_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1425578d0;
        VCALL(v4, 5)(v4, v3) /* likely */;
    }
    a1->f0x110_64 = 0;
    a1->f0x118_64 = 0;
    a1->f0x120_64 = 0;
    v5 = a1->f0xf8_64;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1425578d0;
        VCALL(v6, 5)(v6, v5) /* likely */;
    }
    a1->f0xf8_64 = 0;
    a1->f0x100_64 = 0;
    a1->f0x108_64 = 0;
    v7 = (void *)a1->f0xd8_64;
    if (v7 != NULL) {
        v8 = *(uint64_u *)(v7 - 8);
        if (v8 != 0) {
            v9 = *(ptr_u *)&g_1425578d0;
            VCALL(v9, 5)(v9, v8) /* likely */;
        }
    }
    a1->f0xd8_64 = 0;
    a1->f0xe0_64 = 0;
    a1->f0xe8_64 = 0;
    v10 = (void *)a1->f0xc0_64;
    if (v10 != NULL) {
        v11 = *(uint64_u *)(v10 - 8);
        if (v11 != 0) {
            v12 = *(ptr_u *)&g_1425578d0;
            VCALL(v12, 5)(v12, v11) /* likely */;
        }
    }
    a1->f0xc0_64 = 0;
    a1->f0xc8_64 = 0;
    a1->f0xd0_64 = 0;
    v13 = (void *)a1->f0xa8_64;
    if (v13 != NULL) {
        v14 = *(uint64_u *)(v13 - 8);
        if (v14 != 0) {
            v15 = *(ptr_u *)&g_1425578d0;
            VCALL(v15, 5)(v15, v14) /* likely */;
        }
    }
    a1->f0xa8_64 = 0;
    a1->f0xb0_64 = 0;
    a1->f0xb8_64 = 0;
    v16 = (void *)a1->f0x90_64;
    if (v16 != NULL) {
        v17 = *(uint64_u *)(v16 - 8);
        if (v17 != 0) {
            v18 = *(ptr_u *)&g_1425578d0;
            VCALL(v18, 5)(v18, v17) /* likely */;
        }
    }
    a1->f0x90_64 = 0;
    a1->f0x98_64 = 0;
    a1->f0xa0_64 = 0;
    v19 = (void *)a1->f0x78_64;
    if (v19 != NULL) {
        v20 = *(uint64_u *)(v19 - 8);
        if (v20 != 0) {
            v21 = *(ptr_u *)&g_1425578d0;
            VCALL(v21, 5)(v21, v20) /* likely */;
        }
    }
    a1->f0x78_64 = 0;
    a1->f0x80_64 = 0;
    a1->f0x88_64 = 0;
    v22 = (void *)a1->f0x60_64;
    if (v22 != NULL) {
        v23 = *(uint64_u *)(v22 - 8);
        if (v23 != 0) {
            v24 = *(ptr_u *)&g_1425578d0;
            VCALL(v24, 5)(v24, v23) /* likely */;
        }
    }
    a1->f0x60_64 = 0;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = 0;
    v25 = a1->f0x48_64;
    if (v25 != 0) {
        v26 = *(ptr_u *)&g_1425578d0;
        VCALL(v26, 5)(v26, v25) /* likely */;
    }
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_64 = 0;
    v27 = (void *)a1->f0x30_64;
    if (v27 != NULL) {
        v28 = *(uint64_u *)(v27 - 8);
        if (v28 != 0) {
            v29 = *(ptr_u *)&g_1425578d0;
            VCALL(v29, 5)(v29, v28) /* likely */;
        }
    }
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0;
    v30 = (void *)a1->f0x18_64;
    if (v30 != NULL) {
        v31 = *(uint64_u *)(v30 - 8);
        if (v31 != 0) {
            v32 = *(ptr_u *)&g_1425578d0;
            VCALL(v32, 5)(v32, v31) /* likely */;
        }
    }
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    v33 = (void *)a1->f0x0_64;
    if (v33 != NULL) {
        v34 = *(uint64_u *)(v33 - 8);
        if (v34 != 0) {
            v35 = *(ptr_u *)&g_1425578d0;
            VCALL(v35, 5)(v35, v34) /* likely */;
        }
    }
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    return;
}
