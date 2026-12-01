/* sub_140b124e0 @ 0x140b124e0
 * 587 bytes, 37 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b1253c (indirect)
 *   0x140b12586 sub_1402fec10
 *   0x140b1259a sub_140b0e960
 *   0x140b125a5 sub_140b0ead0
 *   0x140b1260e sub_1402d7bd0
 *   0x140b1262e sub_140324c10
 *   0x140b1267f sub_14033b630
 *   0x140b126a3 (indirect)
 *   0x140b126f7 sub_14060dcb0
 * structure: 20 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141be18a0 slot 89, class_141be1bf8 slot 89, class_141be1f50 slot 89, class_141be22a8 slot 89, class_141d31118 slot 89, class_141d31b20 slot 89, class_141d31e78 slot 89, class_141d32538 slot 89, … (107 in all)
 * vtable slots:
 *   slot 89 of 0x141be18a0 vtable_141be18a0 [code]
 *   slot 89 of 0x141be1bf8 vtable_141be1bf8 [code]
 *   slot 89 of 0x141be1f50 vtable_141be1f50 [code]
 *   slot 89 of 0x141be22a8 vtable_141be22a8 [code]
 *   slot 89 of 0x141d31118 vtable_141d31118 [code]
 *   slot 89 of 0x141d31b20 vtable_141d31b20 [code]
 *   slot 89 of 0x141d31e78 vtable_141d31e78 [code]
 *   slot 89 of 0x141d32538 vtable_141d32538 [code]
 *   slot 89 of 0x141d32890 vtable_141d32890 [code]
 *   slot 89 of 0x141d32f40 vtable_141d32f40 [code]
 *   slot 89 of 0x141d33298 vtable_141d33298 [code]
 *   slot 89 of 0x141d335f0 vtable_141d335f0 [code]
 *   slot 89 of 0x141d33948 vtable_141d33948 [code]
 *   slot 89 of 0x141d33cc0 vtable_141d33cc0 [code]
 *   slot 89 of 0x141d34028 vtable_141d34028 [code]
 *   slot 89 of 0x141d34390 vtable_141d34390 [code]
 * interface:
 *   signature: void sub_140b124e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b124e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140b124e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b124e0_0) == 88, "");

struct s_140b124e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* pointer */
    uint32_t f0x2e0_32;
    uint32_t f0x2e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b124e0_1) == 744, "");

struct s_140b124e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_140b124e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b124e0_32) == 144, "");

struct s_140b124e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b124e0_34 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140b124e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b124e0_33) == 104, "");

struct s_140b124e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b124e0_34) == 492, "");

struct s_140b0e960_0; /* likely: accessed elsewhere (types.h) */

struct s_140b124e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b124e0_35) == 144, "");

struct s_140b124e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b124e0_36) == 160, "");

// 0x140b124e0 sub_140b124e0 (587 bytes)
// likely: that there is no result (heuristic)
void sub_140b124e0(struct s_140b124e0_0 *a1, struct s_140b124e0_1 *a2)
{
    uint64_t r15; // = r15 at entry
    struct s_140b124e0_32 *v1;
    struct s_140b124e0_33 *v2;
    struct s_140b0e960_0 *v3;
    struct s_140b124e0_35 *v4;
    struct s_140b124e0_36 *v5;
    uint64_t v6, v13, v14, v15, v16, v17, v18, v22;
    int32_t v7, v10, v11, v12, v19;
    void *v8, *v20;
    int64_t v9, v21;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;

    v1 = (struct s_140b124e0_32 *)a1->f0x50_64;
    local_48 = (uint64_t)v1;
    local_38 = 1;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_140b124e0_33 *)v1->f0x88_64;
        for (;;) {
            while (v2 != NULL) {
                if ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x100000) != 0) goto break_b9;
                v2 = (struct s_140b124e0_33 *)v2->f0x60_64;
            }
            v1 = (struct s_140b124e0_32 *)VCALL(v1, 82)(v1) /* likely */;
            if (v1 == NULL) break;
            v2 = (struct s_140b124e0_33 *)v1->f0x88_64;
        }
    }
break_b9:
    local_48 = (uint64_t)v1;
    while (v2 != NULL) {
        v3 = (struct s_140b0e960_0 *)sub_1402fec10(v2, a1);
        if (v3 == NULL) goto continue_b25;
        v4 = (struct s_140b124e0_35 *)sub_140b0e960(v3);
        v5 = (struct s_140b124e0_36 *)sub_140b0ead0(v3);
        if (v4 == NULL) {
            if (v5 == NULL) goto continue_b25;
            v6 = v5->f0x98_64;
            r15 = (r15 & 0xffffffffffffff00) | 3;
        } else {
            v6 = v4->f0x88_64;
            r15 = (r15 & 0xffffffffffffff00) | 1;
        }
        v7 = a2->f0x2e0_32;
        if (v7 >= 1) {
            v8 = (void *)a2->f0x2d8_64;
            v9 = 0;
            do {
                if (*(uint64_u *)v8 == v6) goto continue_b25;
                v9 = v9 + 1;
                v8 = v8 + 72;
            } while (v9 < v7);
        }
        v10 = a2->f0x2e0_32;
        v11 = a2->f0x2e4_32;
        v12 = v10 + 1;
        a2->f0x2e0_32 = v12;
        if (v12 > v11) {
            v13 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v11, 72);
            a2->f0x2e4_32 = v13;
            v14 = a2->f0x2d8_64;
            if (v14 != 0 || (int32_t)v13 >= 1) {
                a2->f0x2d8_64 = sub_140324c10(v14, (uint32_t)(v13 * 9) << 3, 8) /* likely */;
            }
        }
        v15 = (int64_t)v10 * 72;
        v16 = a2->f0x2d8_64 + v15;
        *(uint128_u *)v16 = 0;
        *(uint128_u *)(v16 + 16) = 0;
        *(uint128_u *)(v16 + 32) = 0;
        *(uint128_u *)(v16 + 48) = 0;
        *(uint64_u *)(v16 + 64) = 0;
        *(uint64_u *)(a2->f0x2d8_64 + v15) = v6;
        *(uint8_t *)(a2->f0x2d8_64 + v15 + 8) = r15;
        *(uint64_u *)(a2->f0x2d8_64 + v15 + 48) = 0;
    continue_b25:
        local_40 = v2->f0x60_64;
        sub_14033b630(&local_48);
        v2 = (struct s_140b124e0_33 *)local_40;
    }
    v17 = VCALL(a1, 105)(a1) /* likely */;
    if (v17 == 0) {
        return;
    }
    v18 = *(uint64_u *)v17;
    if (v18 == 0) {
        return;
    }
    v19 = a2->f0x2e0_32;
    if (v19 >= 1) {
        v20 = (void *)a2->f0x2d8_64;
        v21 = 0;
        do {
            if (*(uint64_u *)v20 == v18) {
                return;
            }
            v21 = v21 + 1;
            v20 = v20 + 72;
        } while (v21 < v19);
    }
    v22 = (int64_t)(int32_t)sub_14060dcb0((void *)a2 + 728, 1) * 72;
    *(uint64_u *)(v22 + a2->f0x2d8_64) = *(uint64_u *)v17;
    *(uint8_t *)(v22 + a2->f0x2d8_64 + 8) = 1;
    return;
}
