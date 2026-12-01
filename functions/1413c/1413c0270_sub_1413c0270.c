/* sub_1413c0270 @ 0x1413c0270
 * 481 bytes, 29 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c02ea (indirect)
 *   0x1413c0303 (indirect)
 *   0x1413c0337 (indirect)
 *   0x1413c0340 sub_1413751c0
 *   0x1413c036f (indirect)
 *   0x1413c037f (indirect)
 *   0x1413c03a1 (indirect)
 *   0x1413c03b3 class_142012fc0::class_142012fc0 (2)
 *   0x1413c03c3 sub_14137b5a0
 *   0x1413c0421 sub_14135f680
 *   0x1413c042e sub_14137b5a0
 *   0x1413c0448 sub_1413f6650
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1413c0270(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c0270_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c0270_3) == 144, "");

struct s_1413c0270_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_3885 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c0270_2) == 16, "");

struct s_1413c0270_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c0270_1) == 32, "");

struct s_1413c0270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413c0270_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c0270_32) == 64, "");

struct s_1413c0270_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413c0270_34 * */
    uint8_t _pad_0x20[24];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[40];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c0270_33) == 113, "");

struct s_1413c0270_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413c0270_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c0270_34) == 72, "");

struct s_1413c0270_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* struct s_1413c0270_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c0270_35) == 296, "");

struct s_1413c0270_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413c0270_37 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1413c0270_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c0270_36) == 32, "");

struct s_1413c0270_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c0270_37) == 32, "");

struct class_142012fc0; /* likely: a class, its layout is in types.h */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x1413c0270 sub_1413c0270 (481 bytes)
// likely: the result (heuristic)
int8_t sub_1413c0270(uint64_t a1, struct s_1413c0270_1 *a2, struct s_1413c0270_2 *a3, struct s_1413c0270_3 *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v4, v11, v14, v16;
    uint32_t v3, v7, v8, v10;
    struct s_1413c0270_36 *v5;
    struct s_1413c0270_37 *v6;
    struct s_1413c0270_33 *v9;
    struct s_14135f680_0 *v12;
    struct class_142012fc0 *v13, *v15, *v18, *v19;
    bool v17;

    v1 = (void *)a5;
    if (a4->f0x88_64 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(a4->f0x80_64 + (v2 << 3)) + 56;
            v5 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v4 + 24) + 64) + 288);
            if (v5 == NULL) goto continue_b8;
            do {
                v6 = (struct s_1413c0270_37 *)v5->f0x8_64;
                if ((uint32_t)VCALL(v6, 18)(v6) /* likely */ == 0) goto continue_b7;
                v7 = v6->f0x1c_32;
                VCALL(v6, 1)(v6) /* likely */;
                v8 = ((v7 & 0x300) != 0 ? (uint32_t)771 : 3) & a2->f0x1c_32;
                if (v8 != (v7 & 0x303)) goto continue_b7;
                if ((uint32_t)sub_141373b20(VCALL(a2, 1)(a2, v8) /* likely */) /* likely */ != 0) goto continue_b7;
                v9 = *(ptr_u *)v4;
                v10 = v5->f0x10_32;
                if (v9->f0x70_8 == 0 || v10 >= v9->f0x38_32) {
                    sub_1413f6650((void *)v9 + 48, a3, v10);
                    return 1;
                }
                v11 = ((uint64_t)v10 << 4) + v9->f0x40_64;
                v12 = *(ptr_u *)v11;
                if (v12 != NULL) {
                    sub_14135f680(v12);
                }
                v13 = (struct class_142012fc0 *)a3->f0x0_64;
                if (v13 != NULL) {
                    sub_14137b5a0(v13);
                }
                a3->f0x0_64 = *(uint64_u *)v11;
                v14 = *(uint64_u *)(v11 + 8);
                a3->f0x8_64 = v14;
                return 1;
            continue_b7:
                v5 = (struct s_1413c0270_36 *)v5->f0x18_64;
            } while (v5 != NULL);
        continue_b8:
            v2 = v3 + 1;
            v3 = v2;
        } while (v2 < a4->f0x88_64);
    }
    v15 = (struct class_142012fc0 *)VCALL(a2, 19)(a2) /* likely */;
    if ((uint8_t)(uint64_t)v15 == 0) {
        v15 = (struct class_142012fc0 *)VCALL(a2, 1)(a2) /* likely */;
        if (v15 != NULL) {
            a2->f0x1c_32 = a2->f0x1c_32 | 0x40;
        }
    }
    v16 = a3->f0x0_64;
    if (v16 != 0) {
        v17 = v16 == 0;
        return !v17;
    }
    v15 = (struct class_142012fc0 *)VCALL(v1, 10)(v1, 64, 0) /* likely */;
    if (v15 == NULL) {
        v18 = NULL;
    } else {
        v18 = (struct class_142012fc0 *)class_142012fc0__ctor_2(v15, a2, a3->f0x8_64);
        v15 = v18;
    }
    v19 = (struct class_142012fc0 *)a3->f0x0_64;
    if (v19 != NULL) {
        sub_14137b5a0(v19, /*out rax*/ &v15);
    }
    a3->f0x0_64 = (uint64_t)v18;
    v17 = v18 == NULL;
    return !v17;
}
