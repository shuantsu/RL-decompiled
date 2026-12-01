/* sub_1407b5ee0 @ 0x1407b5ee0
 * 516 bytes, 37 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407b5f65 sub_1405b79a0
 *   0x1407b5f71 sub_1405bb570
 *   0x1407b6000 (indirect)
 *   0x1407b601a (indirect)
 *   0x1407b6044 sub_1402d7bd0
 *   0x1407b6065 sub_140324c10
 * structure: 23 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7d70 g_1424f7d70 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_1407b5ee0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407b5ee0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b5ee0_1) == 16, "");

struct s_1407b5ee0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1064];
    uint64_t f0x430_64; /* pointer */
    uint32_t f0x438_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b5ee0_0) == 1084, "");

struct s_1407b5ee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b5ee0_32) == 132, "");

struct s_1407b5ee0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b5ee0_33) == 108, "");

struct s_1407b5ee0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1407b5ee0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b5ee0_34) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1407b5ee0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407b5ee0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b5ee0_35) == 136, "");

// 0x1407b5ee0 sub_1407b5ee0 (516 bytes)
// likely: the result (heuristic)
int32_t sub_1407b5ee0(struct s_1407b5ee0_0 *a1, struct s_1407b5ee0_1 *a2)
{
    struct s_1407b5ee0_32 *v1;
    uint64_t v2, v4, v6, v11, v12, v17, v18;
    int32_t v3, v7, v14, v15, v16, v19, v20;
    struct s_1407b5ee0_33 *v5;
    struct s_1407b5ee0_34 *v8;
    void *v9, *v13;
    struct s_1407b5ee0_35 *v10;

    v1 = *(ptr_u *)&g_1424ffc98;
    if ((int32_t)v1->f0x80_32 < 1) {
        if (a2 == NULL) {
            return 1;
        }
        return (uint32_t)(a2->f0x8_32 == 0);
    }
    v2 = 0;
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v1->f0x78_64);
        if (v5 == NULL) goto continue_b30;
        if ((int32_t)v5->f0x68_32 < 1) goto continue_b30;
        v6 = 0;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v6 + v5->f0x60_64);
            if (v8 == NULL) goto continue_b28;
            if (*(uint64_u *)&g_1424f7d70 == 0) {
                *(uint64_u *)&g_1424f7d70 = sub_1405b79a0(u"Engine");
                sub_1405bb570();
            }
            v9 = *(ptr_u *)&g_1424f7d70;
            if (v9 != NULL) {
                v10 = (struct s_1407b5ee0_35 *)v8->f0x50_64;
                if (v10 == NULL) goto continue_b28;
                while (v10 != v9) {
                    v10 = (struct s_1407b5ee0_35 *)v10->f0x80_64;
                    if (v10 == NULL) goto continue_b28;
                }
            }
            if ((void *)v8 == a1) goto continue_b28;
            v11 = a1->f0x430_64;
            v12 = v11 + ((int64_t)(int32_t)a1->f0x438_32 << 3);
            v13 = (void *)v11;
            while ((uint64_t)v13 < v12) {
                if (*(uint64_u *)v13 == (uint64_t)v8) {
                    if ((uint32_t)(((uint64_t)v13 - v11) >> 3) != -1) goto continue_b28;
                    break;
                }
                v13 = v13 + 8;
            }
            if ((uint32_t)VCALL(a1, 229)(a1, (void *)v8 + 144, 0.0) /* likely */ == 0) goto continue_b28;
            if ((uint32_t)VCALL(v8, 229)(v8, (void *)a1 + 144, 0.0) /* likely */ == 0) goto continue_b28;
            if (a2 == NULL) {
                return 0;
            }
            v14 = a2->f0x8_32;
            v15 = a2->f0xc_32;
            v16 = v14 + 1;
            a2->f0x8_32 = v16;
            if (v16 > v15) {
                v17 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v15, 8);
                a2->f0xc_32 = v17;
                v18 = a2->f0x0_64;
                if (v18 != 0 || (int32_t)v17 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v18, (uint32_t)(v17 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(a2->f0x0_64 + ((int64_t)v14 << 3)) = v8;
        continue_b28:
            v19 = v7 + 1;
            v6 = v6 + 8;
            v7 = v19;
        } while (v7 < (int32_t)v5->f0x68_32);
        v2 = v4;
        v1 = *(ptr_u *)&g_1424ffc98;
    continue_b30:
        v2 = v2 + 8;
        v20 = v3 + 1;
        v3 = v20;
        v4 = v2;
    } while (v3 < (int32_t)v1->f0x80_32);
    if (a2 == NULL) {
        return 1;
    }
    return (uint32_t)(a2->f0x8_32 == 0);
}
