/* sub_1405cd550 @ 0x1405cd550
 * 628 bytes, 36 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405cd5f4 sub_14087d500
 *   0x1405cd600 sub_140885290
 *   0x1405cd664 (indirect)
 *   0x1405cd6ac sub_1402d7bd0
 *   0x1405cd6d4 sub_140324c10
 *   0x1405cd755 sub_1403a9c70
 *   0x1405cd768 (indirect)
 * structure: 19 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424fc8d0 g_1424fc8d0 read 8
 *   0x1424fefc0 g_1424fefc0 read|write 8
 * interface:
 *   signature: i32@rax sub_1405cd550(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405cd550_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_1405cd550_34 * */
    uint8_t _pad_0x28[328];
    uint64_t f0x170_64; /* pointer */
    uint32_t f0x178_32;
    uint32_t f0x17c_32;
    uint8_t _pad_0x180[184];
    uint64_t f0x238_64; /* pointer */
    uint32_t f0x240_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cd550_0) == 580, "");

struct s_1405cd550_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cd550_3) == 12, "");

struct s_1405cd550_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1405cd550_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cd550_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405cd550_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405cd550_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cd550_33) == 136, "");

struct s_1405cd550_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cd550_34) == 92, "");

struct s_1405cd550_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cd550_35) == 12, "");

// 0x1405cd550 sub_1405cd550 (628 bytes)
// likely: the result (heuristic)
int32_t sub_1405cd550(struct s_1405cd550_0 *a1, void *a2, uint64_t a3, struct s_1405cd550_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v4, v13, v14, v16, v17, v19, v21, v22, v23;
    void *v3, *v7, *v20;
    int32_t v5, v9, v10, v11, v12;
    struct s_1405cd550_32 *v6;
    struct s_1405cd550_33 *v8;
    struct s_1405cd550_34 *v15;
    struct s_1405cd550_35 *v18;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_3c;
    uint32_t local_34;

    v1 = a1->f0x170_64;
    v2 = v1 + ((int64_t)(int32_t)a1->f0x178_32 << 3);
    v3 = (void *)v1;
    while ((uint64_t)v3 < v2) {
        if (*(uint64_u *)v3 != (uint64_t)a2) goto continue_1405cd58c;
        if ((uint32_t)(((uint64_t)v3 - v1) >> 3) == -1) break;
        return 1;
    continue_1405cd58c:
        v3 = v3 + 8;
    }
    if (*(uint32_u *)&g_1423c1728 != 0) {
        if ((int32_t)a1->f0x240_32 >= 1) {
            v4 = 0;
            v5 = 0;
            do {
                v6 = *(ptr_u *)(v4 + a1->f0x238_64);
                if (v6 == NULL) goto continue_b18;
                if (*(uint64_u *)&g_1424fefc0 == 0) {
                    *(uint64_u *)&g_1424fefc0 = sub_14087d500(u"Engine");
                    sub_140885290();
                }
                v7 = *(ptr_u *)&g_1424fefc0;
                if (v7 != NULL) {
                    v8 = (struct s_1405cd550_33 *)v6->f0x50_64;
                    if (v8 == NULL) goto continue_b18;
                    while (v8 != v7) {
                        v8 = (struct s_1405cd550_33 *)v8->f0x80_64;
                        if (v8 == NULL) goto continue_b18;
                    }
                }
                VCALL(v6, 109)(v6, a1, a2, 0) /* likely */;
            continue_b18:
                v9 = v5 + 1;
                v4 = v4 + 8;
                v5 = v9;
            } while (v5 < (int32_t)a1->f0x240_32);
        }
    }
    v10 = a1->f0x178_32;
    v11 = a1->f0x17c_32;
    v12 = v10 + 1;
    a1->f0x178_32 = v12;
    if (v12 > v11) {
        v13 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v11, 8);
        a1->f0x17c_32 = v13;
        v14 = a1->f0x170_64;
        if (v14 != 0 || (int32_t)v13 >= 1) {
            a1->f0x170_64 = sub_140324c10(v14, (uint32_t)(v13 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a1->f0x170_64 + ((int64_t)v10 << 3)) = a2;
    v15 = (struct s_1405cd550_34 *)a1->f0x20_64;
    if (v15 == NULL || (v15->f0x58_32 >> 6) & 1) {
        v16 = a4->f0x0_64;
        v17 = *(uint64_u *)&g_1424fc8d0;
        local_40 = a4->f0x8_32;
        v18 = (struct s_1405cd550_35 *)a5;
        local_48 = v16;
        local_58 = (uint64_t)a2;
        local_50 = a3;
        v19 = v18->f0x0_64;
        local_34 = v18->f0x8_32;
        v20 = (void *)a1->f0x0_64;
        local_3c = v19;
        v21 = *(uint64_u *)(v20 + 536);
        ((fn_t)v21)(a1, sub_1403a9c70(a1, v17, 0), &local_58, 0) /* likely */;
    }
    v22 = a1->f0x170_64;
    v23 = v22 + ((int64_t)(int32_t)a1->f0x178_32 << 3);
    if (v22 >= v23) {
        return 0;
    }
    while (*(uint64_u *)v22 != (uint64_t)a2) {
        v22 = v22 + 8;
        if (v22 >= v23) {
            return 0;
        }
    }
    return 1;
}
