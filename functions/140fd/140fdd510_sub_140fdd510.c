/* sub_140fdd510 @ 0x140fdd510
 * 379 bytes, 33 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdd59a sub_140fdbed0
 *   0x140fdd5b5 sub_14100bb40
 *   0x140fdd5c8 (indirect)
 *   0x140fdd5d2 void AK::MemoryMgr::Free(int, void*)
 *   0x140fdd61a void AK::MemoryMgr::Free(int, void*)
 * structure: 18 ifs, 0 switches, 4 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fdd510(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fdd250_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140fdd510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdd510_0) == 60, "");

struct s_140fdbed0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fdd510_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fdd510_32 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_140fdd510_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdd510_32) == 24, "");

struct s_140fdd510_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdd510_33) == 101, "");

// 0x140fdd510 sub_140fdd510 (379 bytes)
// likely: that there is no result (heuristic)
void sub_140fdd510(struct s_140fdd510_0 *a1, struct s_140fdbed0_0 *a2)
{
    uint32_t v1, v4, v5, v6, v10, v13, v15, v16, v17, v20, v21;
    void *v2;
    struct s_140fdd510_32 *v3, *v7, *v11, *v14, *v19;
    uint64_t v8, v12, v18;
    struct s_140fdd510_33 *v9;

    v1 = a1->f0x30_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x28_64;
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        v4 = 0;
    } else {
        v5 = 0;
        for (;;) {
            v6 = v5 + 1;
            if (v6 >= v1) break;
            v3 = *(ptr_u *)(v2 + ((uint64_t)v6 << 3));
            if (v3 != NULL) {
                v4 = v6;
                goto L_b7;
            }
            v5 = v6;
        }
        if (v3 == NULL) {
            return;
        }
        v4 = v6;
    }
L_b7:
    v7 = NULL;
    for (;;) {
        v8 = v3->f0x8_64;
        v9 = (struct s_140fdd510_33 *)v3->f0x10_64;
        if (v8 != -2) {
            if (a2 != NULL) {
                if (sub_140fdbed0(a2, v8) != 0) goto L_b27;
            }
            v10 = v9->f0x60_32;
            v9->f0x60_32 = v10 - 1;
            v9->f0x64_8 = 0;
            if (v10 == 1) {
                sub_14100bb40(v9);
            }
            if (v9->f0x60_32 == 0) {
                VCALL(v9, 0)(v9, 0) /* likely */;
                AK__MemoryMgr__Free(4) /* likely */;
            }
            v11 = (struct s_140fdd510_32 *)v3->f0x0_64;
            v12 = v4;
            if (v11 != NULL) {
                v13 = v12;
                v14 = v7;
            } else {
                v15 = a1->f0x30_32;
                v16 = v12;
                v14 = v7;
                for (;;) {
                    v17 = v16 + 1;
                    if (v17 >= v15) {
                        v13 = v17;
                        break;
                    }
                    v11 = *(ptr_u *)(a1->f0x28_64 + ((uint64_t)v17 << 3));
                    if (v11 != NULL) {
                        v13 = v17;
                        v14 = NULL;
                        break;
                    }
                    v16 = v17;
                    v14 = NULL;
                }
            }
            v18 = v3->f0x0_64;
            if (v7 == NULL) {
                *(uint64_u *)(a1->f0x28_64 + (v12 << 3)) = v18;
            } else {
                v7->f0x0_64 = v18;
            }
            AK__MemoryMgr__Free(0) /* likely */;
            a1->f0x38_32 = a1->f0x38_32 - 1;
            v3 = v11;
            v4 = v13;
            v7 = v14;
            goto L_b23;
        }
    L_b27:
        v19 = (struct s_140fdd510_32 *)v3->f0x0_64;
        if (v19 == NULL) {
            v20 = a1->f0x30_32;
            do {
                v21 = v4 + 1;
                if (v21 >= v20) {
                    return;
                }
                v3 = *(ptr_u *)(a1->f0x28_64 + ((uint64_t)v21 << 3));
                v4 = v21;
            } while (v3 == NULL);
            v4 = v21;
            v7 = NULL;
            continue;
        }
        v7 = v3;
        v3 = v19;
    L_b23:
        if (v3 == NULL) break;
    }
    return;
}
