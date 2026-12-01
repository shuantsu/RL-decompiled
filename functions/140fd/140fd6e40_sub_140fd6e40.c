/* sub_140fd6e40 @ 0x140fd6e40
 * 401 bytes, 31 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd6e74 sub_141000500
 *   0x140fd6e88 sub_140fa0810
 *   0x140fd6e90 sub_140fa1570
 *   0x140fd6f21 sub_14104b650
 *   0x140fd6f9f sub_14104b650
 * structure: 13 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fd6e40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd6e40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fd6e40_32 * */
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64; /* struct s_140fd6e40_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd6e40_0) == 64, "");

struct s_140fd6e40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fd6e40_33 * */
    uint8_t _pad_0x10[320];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd6e40_32) == 337, "");

struct s_140fd6e40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd6e40_33) == 96, "");

struct s_140fd6e40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd6e40_34) == 225, "");

struct s_140fd6e40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd6e40_35) == 76, "");

struct s_140fa1570_0; /* likely: accessed elsewhere (types.h) */

struct s_140fd6e40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140fd6e40_36 * */
    uint8_t _pad_0x20[352];
    uint64_t f0x180_64;
    uint8_t _pad_0x188[28];
    uint32_t f0x1a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd6e40_36) == 424, "");

// 0x140fd6e40 sub_140fd6e40 (401 bytes)
// likely: that there is no result (heuristic)
void sub_140fd6e40(struct s_140fd6e40_0 *a1)
{
    struct s_140fd6e40_32 *v1;
    struct s_140fd6e40_33 *v2;
    struct s_140fd6e40_36 *v3, *v8;
    uint64_t v4, v10, v12, v16;
    uint128_t v5, v19;
    struct s_140fd6e40_34 *v6;
    struct s_140fd6e40_35 *v7;
    uint32_t v9, v13, v18;
    void *v11, *v15;
    int32_t v14;
    bool v17;
    uint8_t local_28[16];
    uint8_t local_18[16];

    v1 = (struct s_140fd6e40_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140fd6e40_33 *)v1->f0x8_64;
    if ((v1->f0x150_8 & 8) == 0) {
        v3 = (struct s_140fd6e40_36 *)a1->f0x38_64;
        v4 = v2->f0x58_64;
        *(ptr_u *)local_28 = v3;
        *(uint64_u *)&local_28[8] = 0;
        if (v3 == NULL) {
            return;
        }
        do {
            if (v3->f0x1a4_32 != 0 || v3->f0x180_64 == v4) {
                *(ptr_u *)&local_28[8] = v3;
                v3 = (struct s_140fd6e40_36 *)v3->f0x18_64;
                *(ptr_u *)local_28 = v3;
            } else {
                v5 = *(uint128_u *)sub_14104b650(a1, local_18, local_28);
                *(uint128_u *)local_28 = v5;
                v3 = (struct s_140fd6e40_36 *)(uint64_t)v5;
            }
        } while (v3 != NULL);
        return;
    }
    v6 = (struct s_140fd6e40_34 *)sub_141000500(v2);
    if (v6->f0xe0_8 == 0) {
        v7 = (struct s_140fd6e40_35 *)sub_140fa1570(sub_140fa0810());
    } else {
        v7 = (void *)v6 + 32;
    }
    v8 = (struct s_140fd6e40_36 *)a1->f0x38_64;
    *(ptr_u *)local_28 = v8;
    *(uint64_u *)&local_28[8] = 0;
    if (v8 == NULL) {
        return;
    }
    do {
        if (v8->f0x1a4_32 == 0) {
            v9 = v7->f0x48_32;
            v10 = v8->f0x180_64;
            if (v9 != 0) {
                v11 = (void *)v7->f0x40_64;
                v12 = v9;
                v13 = 0;
                do {
                    v14 = ((uint32_t)v12 >> 1) + v13;
                    v15 = v11 + ((int64_t)v14 << 3);
                    v16 = *(uint64_u *)v15;
                    if (v16 == v10) {
                        if (v15 != NULL) goto L_b14;
                        break;
                    }
                    v17 = v16 >= v10;
                    v18 = (v17 ? (uint32_t)v12 : (uint32_t)(v12 - 1)) >> 1;
                    v12 = v18;
                    v13 = v17 ? v13 : (uint32_t)(v14 + 1);
                } while (v18 != 0);
            }
            v19 = *(uint128_u *)sub_14104b650(a1, local_18, local_28);
            *(uint128_u *)local_28 = v19;
            v8 = (struct s_140fd6e40_36 *)(uint64_t)v19;
            continue;
        }
    L_b14:
        *(ptr_u *)&local_28[8] = v8;
        v8 = (struct s_140fd6e40_36 *)v8->f0x18_64;
        *(ptr_u *)local_28 = v8;
    } while (v8 != NULL);
    return;
}
