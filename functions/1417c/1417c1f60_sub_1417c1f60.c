/* sub_1417c1f60 @ 0x1417c1f60
 * 813 bytes, 30 blocks, 222 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fca50
 * calls:
 *   0x1417c1fa0 (indirect)
 *   0x1417c1fa9 (indirect)
 *   0x1417c1fcc (indirect)
 *   0x1417c1fed (indirect)
 *   0x1417c202a (indirect)
 *   0x1417c203e (indirect)
 *   0x1417c2059 (indirect)
 *   0x1417c207d (indirect)
 *   0x1417c208d (indirect)
 *   0x1417c209f (indirect)
 *   0x1417c20d5 (indirect)
 *   0x1417c20f7 (indirect)
 *   0x1417c2119 (indirect)
 *   0x1417c213f (indirect)
 *   0x1417c2161 (indirect)
 *   0x1417c2183 (indirect)
 *   0x1417c21a8 (indirect)
 *   0x1417c21ca (indirect)
 *   0x1417c21ec (indirect)
 *   0x1417c2211 (indirect)
 *   0x1417c2238 (indirect)
 *   0x1417c2262 (indirect)
 *   0x1417c226f (indirect)
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142078970 "Triangle data"
 *   0x142078dd0 "NxTriangleMesh"
 * globals:
 *   0x142078778 g_142078778 stored
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_1417c1f60(i64 a0@rcx, i8 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417c1f60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c1f60_0) == 24, "");

struct s_1417c1f60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c1f60_32) == 40, "");

struct s_1417c1f60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c1f60_33) == 40, "");

struct s_1417c1f60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c1f60_34) == 40, "");

struct s_1417c1f60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c1f60_35) == 40, "");

struct s_1417c1f60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c1f60_36) == 40, "");

// 0x1417c1f60 sub_1417c1f60 (813 bytes)
// likely: that there is no result (heuristic)
void sub_1417c1f60(struct s_1417c1f60_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_1417c1f60_32 *v1;
    void *v2, *v4, *v6, *v7, *v11, *v13, *v16, *v19, *v23, *v25;
    struct s_1417c1f60_33 *v3;
    struct s_1417c1f60_34 *v5;
    uint32_t v8, v14, v15, v17, v18, v20, v21;
    uint64_t v9, v10, v12;
    struct s_1417c1f60_35 *v22;
    struct s_1417c1f60_36 *v24;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint8_t local_30;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    local_58 = 0xfffffffffffffffe;
    v1 = *(ptr_u *)&g_1425578c8;
    if (v1 == NULL) {
        __trap("bp");
    }
    v2 = (void *)VCALL(&v1->f0x20_64, 6)((void *)v1 + 32) /* likely */;
    if ((uint8_t)VCALL(v2, 3)(v2) /* likely */ == 0) {
        return;
    }
    if (a2 != 0) {
        v3 = *(ptr_u *)&g_1425578c8;
        if (v3 == NULL) {
            __trap("bp");
        }
        v4 = (void *)VCALL(&v3->f0x20_64, 6)((void *)v3 + 32) /* likely */;
        VCALL(v4, 5)(v4, a1, 8, "NxTriangleMesh", 1) /* likely */;
    }
    if (a3 != 0) {
        return;
    }
    local_48 = a3;
    local_50 = (uint64_t)&g_142078778;
    local_40 = 0;
    *(uint64_u *)local_38 = 0;
    local_30 = 0;
    v5 = *(ptr_u *)&g_1425578c8;
    if (v5 == NULL) {
        __trap("bp");
    }
    v6 = (void *)VCALL(&v5->f0x20_64, 5)((void *)v5 + 32) /* likely */;
    local_40 = VCALL(v6, 2)(v6, 0x8000, 132) /* likely */;
    *(uint32_u *)&local_38[4] = 0x8000;
    v7 = (void *)a1->f0x10_64;
    v8 = (uint32_t)VCALL(v7, 12)(v7, 0, 0) /* likely */;
    shadow_3 = ((uint64_t)(v8 * 9) << 2) + 4;
    VCALL(&local_50, 3)(&local_50, &shadow_3, 4) /* likely */;
    v9 = VCALL(a1, 4)(a1, 0, 1) /* likely */;
    v10 = VCALL(a1, 4)(a1, 0, 0) /* likely */;
    if (v8 != 0) {
        v11 = (void *)(v10 + 8);
        v12 = v8;
        do {
            v13 = (void *)(v9 + (uint64_t)*(uint32_u *)(v11 - 8) * 12);
            shadow_3 = *(uint32_u *)v13;
            v14 = (uint32_t)VCALL(&local_50, 3)(&local_50, &shadow_3, 4) /* likely */;
            if (v14 == 4) {
                shadow_3 = *(uint32_u *)(v13 + 4);
                v15 = (uint32_t)VCALL(&local_50, 3)(&local_50, &shadow_3, v14) /* likely */;
                if (v15 == 4) {
                    shadow_3 = *(uint32_u *)(v13 + 8);
                    VCALL(&local_50, 3)(&local_50, &shadow_3, v15) /* likely */;
                }
            }
            v16 = (void *)(v9 + (uint64_t)*(uint32_u *)(v11 - 4) * 12);
            shadow_3 = *(uint32_u *)v16;
            v17 = (uint32_t)VCALL(&local_50, 3)(&local_50, &shadow_3, 4) /* likely */;
            if (v17 == 4) {
                shadow_3 = *(uint32_u *)(v16 + 4);
                v18 = (uint32_t)VCALL(&local_50, 3)(&local_50, &shadow_3, v17) /* likely */;
                if (v18 == 4) {
                    shadow_3 = *(uint32_u *)(v16 + 8);
                    VCALL(&local_50, 3)(&local_50, &shadow_3, v18) /* likely */;
                }
            }
            v19 = (void *)(v9 + (uint64_t)*(uint32_u *)v11 * 12);
            shadow_3 = *(uint32_u *)v19;
            v20 = (uint32_t)VCALL(&local_50, 3)(&local_50, &shadow_3, 4) /* likely */;
            if (v20 != 4) goto continue_b21;
            shadow_3 = *(uint32_u *)(v19 + 4);
            v21 = (uint32_t)VCALL(&local_50, 3)(&local_50, &shadow_3, v20) /* likely */;
            if (v21 == 4) {
                shadow_3 = *(uint32_u *)(v19 + 8);
                VCALL(&local_50, 3)(&local_50, &shadow_3, v21) /* likely */;
            }
        continue_b21:
            v11 = v11 + 12;
            v12 = v12 - 1;
        } while (v12 != 0);
    }
    v22 = *(ptr_u *)&g_1425578c8;
    if (v22 == NULL) {
        __trap("bp");
    }
    v23 = (void *)VCALL(&v22->f0x20_64, 6)((void *)v22 + 32) /* likely */;
    VCALL(v23, 12)(v23, local_40, a1, 1, "Triangle data", 1) /* likely */;
    local_50 = (uint64_t)&g_142078778;
    if (local_30 == 0 && local_40 != 0) {
        v24 = *(ptr_u *)&g_1425578c8;
        if (v24 == NULL) {
            __trap("bp");
        }
        v25 = (void *)VCALL(&v24->f0x20_64, 5)((void *)v24 + 32) /* likely */;
        VCALL(v25, 5)(v25, local_40) /* likely */;
    }
    return;
}
