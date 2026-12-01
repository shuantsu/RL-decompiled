/* sub_1404d48b0 @ 0x1404d48b0
 * 447 bytes, 33 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404d48e2 sub_140324c10
 *   0x1404d4905 sub_140324c10
 *   0x1404d4944 sub_1404f08a0
 *   0x1404d49b2 sub_1402d7bd0
 *   0x1404d49d3 sub_140324c10
 *   0x1404d4a05 sub_1402d7bd0
 *   0x1404d4a24 sub_140324c10
 * structure: 19 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1404d48b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404d3e40_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1404d48b0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d48b0_2) == 16, "");

struct s_1404d48b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d48b0_1) == 16, "");

struct s_1404d48b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2104];
    uint64_t f0x838_64; /* pointer */
    uint32_t f0x840_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d48b0_0) == 2116, "");

struct s_1404d48b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404d48b0_33 * */
    uint8_t _pad_0x58[224];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d48b0_32) == 320, "");

struct s_1404d48b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404d48b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d48b0_33) == 136, "");

// 0x1404d48b0 sub_1404d48b0 (447 bytes)
// likely: that there is no result (heuristic)
void sub_1404d48b0(struct s_1404d48b0_0 *a1, struct s_1404d48b0_1 *a2, struct s_1404d48b0_2 *a3)
{
    uint64_t v1, v2, v3, v6, v9, v15, v16, v21;
    int32_t v4, v8, v11, v12, v13, v14, v17, v18, v19, v20, v22;
    struct s_1404d48b0_32 *v5;
    struct s_1404d48b0_33 *v7;
    void *v10;

    a2->f0x8_32 = 0;
    if (a2->f0xc_32 != 0) {
        a2->f0xc_32 = 0;
        v1 = a2->f0x0_64;
        if (v1 != 0) {
            a2->f0x0_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    a3->f0x8_32 = 0;
    if (a3->f0xc_32 != 0) {
        a3->f0xc_32 = 0;
        v2 = a3->f0x0_64;
        if (v2 != 0) {
            a3->f0x0_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    if ((int32_t)a1->f0x840_32 < 1) {
        return;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + a1->f0x838_64);
        if (v5 == NULL) goto continue_b30;
        v6 = sub_1404f08a0();
        if (v6 != 0) {
            v7 = (struct s_1404d48b0_33 *)v5->f0x50_64;
            if (v7 == NULL) goto continue_b30;
            while ((uint64_t)v7 != v6) {
                v7 = (struct s_1404d48b0_33 *)v7->f0x80_64;
                if (v7 == NULL) goto continue_b30;
            }
        }
        v8 = a2->f0x8_32;
        if (v8 >= 1) {
            v9 = v5->f0x138_64;
            v10 = (void *)a2->f0x0_64;
            v11 = 0;
            do {
                if (*(uint64_u *)v10 == v9) goto L_b24;
                v12 = v11 + 1;
                v10 = v10 + 8;
                v11 = v12;
            } while (v11 < v8);
        }
        v13 = a2->f0xc_32;
        v14 = v8 + 1;
        a2->f0x8_32 = v14;
        if (v14 > v13) {
            v15 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v13, 8);
            a2->f0xc_32 = v15;
            v16 = a2->f0x0_64;
            if (v16 != 0 || (int32_t)v15 >= 1) {
                a2->f0x0_64 = sub_140324c10(v16, (uint32_t)(v15 << 3), 8) /* likely */;
            }
        }
        *(uint64_u *)(a2->f0x0_64 + ((int64_t)v8 << 3)) = v5->f0x138_64;
    L_b24:
        if ((uint32_t)v8 == a2->f0x8_32) goto continue_b30;
        v17 = a3->f0x8_32;
        v18 = a3->f0xc_32;
        v19 = v17 + 1;
        a3->f0x8_32 = v19;
        if (v19 > v18) {
            v20 = (uint32_t)sub_1402d7bd0((uint32_t)v19, (uint32_t)v18, 16);
            a3->f0xc_32 = v20;
            v21 = a3->f0x0_64;
            if (v21 != 0 || v20 >= 1) {
                a3->f0x0_64 = sub_140324c10(v21, (uint32_t)(v20 << 4), 8) /* likely */;
            }
        }
        *(uint128_u *)(a3->f0x0_64 + ((int64_t)v17 << 4)) = *(uint128_u *)((void *)v5 + 320);
    continue_b30:
        v22 = v4 + 1;
        v3 = v3 + 8;
        v4 = v22;
    } while (v4 < (int32_t)a1->f0x840_32);
    return;
}
