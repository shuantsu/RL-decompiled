/* sub_1405d6230 @ 0x1405d6230
 * 325 bytes, 16 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d62f3 sub_1402d7bd0
 *   0x1405d6314 sub_140324c10
 *   0x1405d6346 (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c344f0 slot 96, class_141c348f0 slot 96, class_141c34d00 slot 96, class_141c35118 slot 96, class_141c35520 slot 96, class_141c35928 slot 96, class_141c35d38 slot 96, class_141c36510 slot 96, … (31 in all)
 * vtable slots:
 *   slot 96 of 0x141c344f0 vtable_141c344f0 [code]
 *   slot 96 of 0x141c348f0 vtable_141c348f0 [code]
 *   slot 96 of 0x141c34d00 vtable_141c34d00 [code]
 *   slot 96 of 0x141c35118 vtable_141c35118 [code]
 *   slot 96 of 0x141c35520 vtable_141c35520 [code]
 *   slot 96 of 0x141c35928 vtable_141c35928 [code]
 *   slot 96 of 0x141c35d38 vtable_141c35d38 [code]
 *   slot 96 of 0x141c36510 vtable_141c36510 [code]
 *   slot 96 of 0x141c36918 vtable_141c36918 [code]
 *   slot 96 of 0x141c36d18 vtable_141c36d18 [code]
 *   slot 96 of 0x141c37118 vtable_141c37118 [code]
 *   slot 96 of 0x141c37518 vtable_141c37518 [code]
 *   slot 96 of 0x141c37918 vtable_141c37918 [code]
 *   slot 96 of 0x141c37d18 vtable_141c37d18 [code]
 *   slot 96 of 0x141c38118 vtable_141c38118 [code]
 *   slot 96 of 0x141c38520 vtable_141c38520 [code]
 * interface:
 *   signature: void sub_1405d6230(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405d6230_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d6230_1) == 16, "");

struct s_1405d6230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1405d6230_33 * */
    uint8_t _pad_0x90[160];
    uint64_t f0x130_64; /* pointer */
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d6230_0) == 316, "");

struct s_1405d6230_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_1405d6230_33 * */
    uint8_t _pad_0x90[4];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[8];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[12];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d6230_32) == 188, "");

struct s_1405d6230_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1224];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d6230_33) == 1228, "");

struct s_1405d6230_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d6230_34) == 152, "");

// 0x1405d6230 sub_1405d6230 (325 bytes)
// likely: that there is no result (heuristic)
void sub_1405d6230(struct s_1405d6230_0 *a1, struct s_1405d6230_1 *a2)
{
    uint64_t v1, v13, v14;
    int32_t v2, v5, v8, v9, v10, v11, v12, v16;
    struct s_1405d6230_32 *v3;
    struct s_1405d6230_33 *v4;
    uint32_t v6;
    void *v7, *v15;

    if ((int32_t)a1->f0x138_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + a1->f0x130_64 + 8);
        if (v3 == NULL) goto continue_b13;
        v4 = (struct s_1405d6230_33 *)a1->f0x88_64;
        if (v3->f0x94_32 == v4->f0x4c8_32) goto continue_b13;
        v5 = v3->f0xb8_32;
        v3->f0x88_64 = (uint64_t)v4;
        if (v5 >= 1) {
            v6 = v4->f0x4c8_32;
            v7 = (void *)v3->f0xb0_64;
            v8 = 0;
            do {
                if (*(uint32_u *)(*(uint64_u *)v7 + 148) != v6) goto continue_b13;
                v9 = v8 + 1;
                v7 = v7 + 8;
                v8 = v9;
            } while (v8 < v5);
        }
        v10 = a2->f0x8_32;
        v11 = a2->f0xc_32;
        v12 = v10 + 1;
        a2->f0x8_32 = v12;
        if (v12 > v11) {
            v13 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v11, 8);
            a2->f0xc_32 = v13;
            v14 = a2->f0x0_64;
            if (v14 != 0 || (int32_t)v13 >= 1) {
                a2->f0x0_64 = sub_140324c10(v14, (uint32_t)(v13 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(a2->f0x0_64 + ((int64_t)v10 << 3)) = v3;
        v3->f0xa0_32 = v10;
        v15 = (void *)v3->f0x0_64;
        v3->f0x94_32 = *(uint32_u *)(a1->f0x88_64 + 1224);
        VTCALL(v15, 96)(v3) /* likely */;
    continue_b13:
        v16 = v2 + 1;
        v1 = v1 + 32;
        v2 = v16;
    } while (v2 < (int32_t)a1->f0x138_32);
    return;
}
