/* sub_14154a290 @ 0x14154a290
 * 496 bytes, 27 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154a2e5 sub_141581300
 *   0x14154a347 sub_1416202b0
 *   0x14154a351 sub_141620270
 *   0x14154a3a2 sub_14154ae00
 *   0x14154a3b6 sub_141622590
 *   0x14154a436 sub_1416202b0
 *   0x14154a43d sub_141620270
 *   0x14154a454 sub_141622590
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14154a290(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14154a290_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154a290_2) == 24, "");

struct s_14154a290_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154a290_32) == 16, "");

// 0x14154a290 sub_14154a290 (496 bytes)
// likely: that there is no result (heuristic)
void sub_14154a290(void *a1, void *a2, struct s_14154a290_2 *a3, uint64_t a4)
{
    struct s_14154a290_32 *v1, *v5, *v7;
    uint64_t v2, v3, v4, v6, v8, v10, v11, v12, v13, v17;
    void *v9, *v14, *v15, *v16, *v18, *v19;
    uint32_t v20, v21;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if (v1->f0x0_64 * 5 > (v2 << 2) + 4) {
            v3 = (v2 << 1) + 2;
            sub_141581300(a1, a2, v3) /* likely */;
        }
    } else {
        v4 = (uint32_t)(uint64_t)&v1->f0x8_64;
        sub_141581300(a1, a2, v4) /* likely */;
    }
    v5 = *(ptr_u *)a1;
    v6 = a4 & v5->f0x8_64;
    v5->f0x0_64 = v5->f0x0_64 + 1;
    v7 = *(ptr_u *)a1;
    v8 = v6 * 56 + (uint64_t)v7;
    v9 = (void *)(v8 + 16);
    v10 = *(uint64_u *)v9;
    if (v10 != -2) {
        v11 = v7->f0x8_64;
        v12 = v6;
        do {
            v12 = (v12 + 1) & v11;
            v13 = v12 * 56;
        } while (*(uint64_u *)((void *)v7 + v13 + 16) != -2);
        v14 = (void *)v7 + 16;
        v15 = v14 + v13;
        v16 = (void *)(v8 + 24);
        v17 = *(uint64_u *)v16;
        if (v17 != v6) {
            v18 = v14 + v17 * 56;
            while (*(uint64_u *)v18 != v6) {
                v18 = v14 + *(uint64_u *)v18 * 56;
            }
            if (v15 != NULL) {
                *(uint64_u *)v15 = v10;
                v19 = (void *)(v8 + 40);
                *(uint64_u *)(v15 + 8) = *(uint64_u *)v16;
                *(uint64_u *)(v15 + 16) = *(uint64_u *)(v8 + 32);
                *(uint32_u *)(v15 + 24) = *(uint32_u *)v19;
                *(uint64_u *)(v15 + 32) = *(uint64_u *)(v8 + 48);
                *(uint128_u *)(v15 + 40) = *(uint128_u *)(v8 + 56);
                v20 = *(uint32_u *)v19;
                if ((uint8_t)(v20 & 0x1f) >= 10) {
                    if (((uint8_t)(v20 >> 9) & 1) == 0) {
                        sub_141620270(v19);
                    } else {
                        sub_1416202b0(v19);
                    }
                }
            }
            *(uint64_u *)v18 = v12;
            *(uint64_u *)(v8 + 32) = a3->f0x0_64;
            sub_141622590(v8 + 40, (void *)a3 + 8);
            *(uint64_u *)v9 = 0xffffffffffffffff;
        } else {
            if (v15 != NULL) {
                sub_14154ae00(v15, v9);
            }
            *(uint64_u *)(v8 + 32) = a3->f0x0_64;
            sub_141622590(v8 + 40, (void *)a3 + 8);
            *(uint64_u *)v9 = v12;
        }
    } else {
        *(uint64_u *)v9 = 0xffffffffffffffff;
        *(uint64_u *)(v8 + 32) = a3->f0x0_64;
        *(uint32_u *)(v8 + 40) = a3->f0x8_32;
        *(uint64_u *)(v8 + 48) = a3->f0x10_64;
        *(uint128_u *)(v8 + 56) = *(uint128_u *)((void *)a3 + 24);
        v21 = a3->f0x8_32;
        if ((uint8_t)(v21 & 0x1f) >= 10) {
            if (((uint8_t)(v21 >> 9) & 1) == 0) {
                sub_141620270((void *)a3 + 8);
            } else {
                sub_1416202b0((void *)a3 + 8);
            }
        }
    }
    *(uint64_u *)(v8 + 24) = v6;
    return;
}
