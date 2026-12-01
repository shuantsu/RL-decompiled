/* sub_140fdc3c0 @ 0x140fdc3c0
 * 762 bytes, 49 blocks, 205 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdc44c sub_140fdb750
 *   0x140fdc4c9 sub_141000d60
 *   0x140fdc4ea sub_140fdbed0
 *   0x140fdc4f7 sub_140fdb7f0
 *   0x140fdc534 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fdc54b class_141f1bd08::class_141f1bd08
 *   0x140fdc58f sub_140fa4a10
 *   0x140fdc5cb void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fdc626 class_141f1a610::~class_141f1a610
 *   0x140fdc633 void AK::MemoryMgr::Free(int, void*)
 *   0x140fdc68f void AK::MemoryMgr::Free(int, void*)
 * structure: 29 ifs, 0 switches, 4 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * globals:
 *   0x141f1a610 g_141f1a610 stored
 *   0x142517f88 g_142517f88 read 8
 *   0x142517ff8 g_142517ff8 write|arg 8
 *   0x142518000 g_142518000 write 4
 *   0x142518004 g_142518004 write 8
 *   0x14251800c g_14251800c write 4
 *   0x142518010 g_142518010 write 16
 *   0x142518020 g_142518020 write 8
 *   0x142518028 g_142518028 write 4
 * interface:
 *   signature: i32@rax sub_140fdc3c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fdc3c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdc3c0_0) == 60, "");

struct s_140fdc3c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fdc3c0_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdc3c0_32) == 16, "");

struct class_141f1a610; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x68_64, f0x70_64 */

struct s_141000d60_0; /* likely: accessed elsewhere (types.h) */

struct s_140fdc3c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140fdc3c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdc3c0_33) == 24, "");

struct s_140fdc3c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fdc3c0_34 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct class_3404 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdc3c0_34) == 24, "");

struct s_140fdc3c0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdc3c0_35) == 16, "");

struct s_140fdc3c0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fdc3c0_36 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdc3c0_36) == 16, "");

// 0x140fdc3c0 sub_140fdc3c0 (762 bytes)
// likely: the result; parameter a3 (heuristic)
int32_t sub_140fdc3c0(struct s_140fdc3c0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v6, v7, v14;
    struct s_140fdc3c0_32 *v2;
    void *v3;
    bool v4;
    struct class_141f1a610 *v5;
    uint64_t v8, v15;
    struct s_140fdc3c0_34 *v9;
    struct s_140fdc3c0_35 *v10;
    uint8_t v11;
    struct s_141000d60_0 *v12;
    struct s_140fdc3c0_33 *v13;
    struct s_140fdc3c0_36 *v16, *v17, *v18;

    v1 = a1->f0x30_32;
    if (v1 != 0) {
        v2 = *(ptr_u *)(a1->f0x28_64 + ((uint64_t)((uint32_t)a2 % v1) << 3));
        if (v2 == NULL) {
            v3 = NULL;
        } else {
            while (v2->f0x8_64 != a2) {
                v2 = (struct s_140fdc3c0_32 *)v2->f0x0_64;
                if (v2 == NULL) {
                    v3 = NULL;
                    goto L_b5;
                }
            }
            v3 = (void *)v2 + 16;
        }
    L_b5:
        v4 = v3 == NULL;
        if (!v4) {
            v5 = *(ptr_u *)v3;
            if (v5 == NULL) goto L_b37;
            if (v4) goto L_b36;
            goto L_b8;
        }
    }
    v5 = (struct class_141f1a610 *)AK__MemoryMgr__Malloc(4, 120) /* likely */;
    if (v5 == NULL) {
        return 2;
    }
    class_141f1bd08__ctor((struct class_141f1bd08 *)v5, a2);
    v5->f0x68_64 = 0;
    v5->vt = (void *)&g_141f1a610;
    v5->f0x70_64 = 0;
    v6 = a1->f0x30_32;
    if (v6 == 0) {
        sub_140fa4a10((void *)a1 + 40, v6);
    } else if ((float)(int64_t)(uint64_t)a1->f0x38_32 / (float)(int64_t)(uint64_t)v6 > 0.9f) {
        sub_140fa4a10((void *)a1 + 40, v6);
    }
    v7 = a1->f0x30_32;
    if (v7 == 0) {
        v3 = NULL;
        goto L_b36;
    }
    v8 = (uint64_t)((uint32_t)a2 % v7) << 3;
    v9 = *(ptr_u *)(a1->f0x28_64 + v8);
    while (v9 != NULL) {
        if (v9->f0x8_64 != a2) goto continue_140fdc5bc;
        if ((uint64_t)v9 == 0xfffffffffffffff0) break;
        v9->f0x10_64 = (uint64_t)v5;
        v3 = (void *)v9 + 16;
        goto L_b8;
    continue_140fdc5bc:
        v9 = (struct s_140fdc3c0_34 *)v9->f0x0_64;
    }
    v10 = (struct s_140fdc3c0_35 *)AK__MemoryMgr__Malloc(0, 24) /* likely */;
    if (v10 != NULL) {
        v10->f0x0_64 = *(uint64_u *)(a1->f0x28_64 + v8);
        v10->f0x8_64 = a2;
        *(ptr_u *)(a1->f0x28_64 + v8) = v10;
        a1->f0x38_32 = a1->f0x38_32 + 1;
        v3 = (void *)v10 + 16;
    } else {
        v3 = NULL;
    }
    if (v3 != NULL) {
        *(ptr_u *)v3 = v5;
    L_b8:
        if (v5->f0x8_64 != 0) {
            v11 = 1;
        } else {
            v12 = (struct s_141000d60_0 *)sub_140fdb750(v5);
            if (v12 == NULL) {
                v11 = 0;
            } else {
                *(uint128_u *)&g_142518010 = 0;
                *(uint32_u *)&g_142518000 = 0x3f800000;
                *(uint64_u *)&g_142518020 = 0;
                *(uint64_u *)&g_142518004 = 0x3f80000000000000;
                *(uint64_u *)&g_142517ff8 = 0;
                *(uint32_u *)&g_14251800c = 0;
                *(uint32_u *)&g_142518028 = 0x3ff3f;
                sub_141000d60(v12, &g_142517ff8, 1, 0);
                v11 = 1;
            }
        }
        v13 = *(ptr_u *)&g_142517f88;
        while (v13 != NULL) {
            if (sub_140fdbed0((void *)v13 + 192, a2) != 0) {
                v11 = sub_140fdb7f0(v5) != 0 ? 1 : (uint32_t)v11;
            }
            v13 = (struct s_140fdc3c0_33 *)v13->f0x10_64;
        }
        if (v11 != 0) {
            return 1;
        }
    }
L_b36:
    class_141f1a610__dtor(v5);
    AK__MemoryMgr__Free(4) /* likely */;
    if (v3 == NULL) {
        return 2;
    }
L_b37:
    v14 = a1->f0x30_32;
    if (v14 == 0) {
        return 2;
    }
    v15 = a1->f0x28_64 + ((uint64_t)((uint32_t)a2 % v14) << 3);
    v16 = *(ptr_u *)v15;
    if (v16 == NULL) {
        return 2;
    }
    v17 = NULL;
    while (v16->f0x8_64 != a2) {
        v18 = (struct s_140fdc3c0_36 *)v16->f0x0_64;
        if (v18 == NULL) {
            return 2;
        }
        v17 = v16;
        v16 = v18;
    }
    if (v17 == NULL) {
        *(uint64_u *)v15 = v16->f0x0_64;
    } else {
        v17->f0x0_64 = v16->f0x0_64;
    }
    AK__MemoryMgr__Free(0) /* likely */;
    a1->f0x38_32 = a1->f0x38_32 - 1;
    return 2;
}
