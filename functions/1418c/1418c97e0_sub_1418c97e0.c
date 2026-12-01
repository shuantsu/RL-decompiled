/* sub_1418c97e0 @ 0x1418c97e0
 * 432 bytes, 28 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c984b (indirect)
 *   0x1418c9854 (indirect)
 *   0x1418c9866 sub_1418d1b90
 *   0x1418c98bc (indirect)
 *   0x1418c98ca (indirect)
 *   0x1418c98d9 (indirect)
 *   0x1418c98ed (indirect)
 *   0x1418c9905 (indirect)
 *   0x1418c9909 (indirect)
 *   0x1418c9925 (indirect)
 *   0x1418c9931 (indirect)
 *   0x1418c993e (indirect)
 *   0x1418c995c sub_1418cbb70
 * tail calls:
 *   sub_1418d1a20
 * structure: 15 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418c97e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c97e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_1418c97e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c97e0_1) == 40, "");

struct s_1418c97e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c97e0_0) == 88, "");

struct s_1418c97e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_1418c97e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c97e0_32) == 120, "");

struct s_1418c97e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c97e0_33) == 32, "");

struct s_1418c97e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c97e0_34) == 56, "");

struct s_1418c97e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c97e0_35) == 16, "");

// 0x1418c97e0 sub_1418c97e0 (432 bytes)
// likely: that there is no result (heuristic)
void sub_1418c97e0(struct s_1418c97e0_0 *a1, struct s_1418c97e0_1 *a2)
{
    struct s_1418c97e0_33 *v1;
    uint64_t v2, v8, v12;
    struct s_1418c97e0_34 *v3;
    void *v4, *v5, *v11, *v13, *v14, *v15, *v18, *v19;
    uint32_t v6, v7, v9, v16, v17, v20;
    struct s_1418c97e0_35 *v10;

    v1 = *(ptr_u *)(a2->f0x20_64 + 112);
    if (v1 == NULL) {
        sub_1418d1a20(a1, a2); return;
    }
    if ((uint32_t)((v1->f0x18_64 - v1->f0x10_64) >> 3) != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1->f0x10_64 + (v2 << 3));
            if (v3 == NULL || v3->f0x8_64 == 0) goto continue_b7;
            v4 = (void *)v3->f0x30_64;
            v5 = (void *)VCALL(v4, 2)(v4) /* likely */;
            if ((uint32_t)VCALL(v5, 5)(v5) /* likely */ == 5) {
                sub_1418d1b90(a1, v3, a2);
            }
        continue_b7:
            v6 = (uint32_t)v2 + 1;
            v2 = v6;
        } while (v6 < (uint32_t)((v1->f0x18_64 - v1->f0x10_64) >> 3));
    }
    v7 = (uint32_t)((v1->f0x18_64 - v1->f0x10_64) >> 3);
    if (v7 != 0) {
        v8 = 0;
        v9 = 0;
        for (;;) {
            v10 = *(ptr_u *)(v8 + v1->f0x10_64);
            if (v10 == NULL) goto continue_b19;
            v11 = (void *)v10->f0x8_64;
            if (v11 == NULL) goto continue_b19;
            v12 = VCALL(v11, 1)(v11) /* likely */;
            v13 = *(ptr_u *)v11;
            if ((uint32_t)v12 != 9) {
                if (VTCALL(v13, 6)(v11) /* likely */ != (uint64_t)a2) goto continue_b19;
                v14 = (void *)VCALL(v11, 2)(v11) /* likely */;
                VCALL(v11, 0)(v11) /* likely */;
                if (v14 != NULL) {
                    VCALL(v14, 0)(v14) /* likely */;
                }
                v10->f0x8_64 = 0;
                break;
            }
            v15 = (void *)VTCALL(v13, 118)(v11) /* likely */;
            v16 = (uint32_t)VCALL(v11, 120)(v11) /* likely */;
            if (v16 == 0) goto continue_b19;
            v17 = v16;
            for (;;) {
                v18 = *(ptr_u *)v15;
                if (VCALL(v18, 6)(v18) /* likely */ == (uint64_t)a2) break;
                if (v17 == 1) goto continue_b19;
                v15 = v15 + 8;
                v17 = v17 - 1;
            }
            v19 = *(ptr_u *)v15;
            VCALL(v19, 0)(v19) /* likely */;
        continue_b19:
            v20 = v9 + 1;
            if (v20 >= v7) break;
            v8 = v8 + 8;
            v9 = v20;
        }
    }
    a1->f0x50_64 = a2->f0x18_64;
    sub_1418cbb70(a1, v1);
    a1->f0x50_64 = 0;
    sub_1418d1a20(a1, a2); return;
}
