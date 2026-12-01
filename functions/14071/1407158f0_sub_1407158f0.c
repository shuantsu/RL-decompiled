/* sub_1407158f0 @ 0x1407158f0
 * 428 bytes, 31 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140715912 sub_1406b84c0
 *   0x14071592d sub_140610310
 *   0x14071595a sub_14094d1d0
 *   0x140715985 sub_1405b75e0
 *   0x140715991 sub_1405bb330
 *   0x1407159fb sub_1403a9c70
 *   0x140715a0e (indirect)
 *   0x140715a5c sub_14071b540
 *   0x140715a77 (indirect)
 * structure: 14 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7c98 g_1424f7c98 read|write 8
 *   0x1424fc680 g_1424fc680 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_1407158f0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406f9c90_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1407158f0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[536];
            uint32_t f0x220_32;
            uint8_t f0x224_8;
            uint8_t _pad_0x225[91];
            uint8_t f0x280_8;
            uint8_t _pad_0x281[3];
            uint32_t f0x284_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[548];
            uint32_t f0x224_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407158f0_0) == 648, "");

struct s_140610310_0; /* likely: accessed elsewhere (types.h) */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407158f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64; /* struct s_1407158f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407158f0_32) == 1608, "");

struct s_1407158f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1407158f0_34 * */
    uint8_t _pad_0x58[576];
    uint64_t f0x298_64; /* struct s_1407158f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407158f0_33) == 672, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1407158f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407158f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407158f0_34) == 136, "");

// 0x1407158f0 sub_1407158f0 (428 bytes)
// likely: the result (heuristic)
int32_t sub_1407158f0(struct s_1407158f0_0 *a1, uint32_t a2)
{
    struct s_140610310_0 *v1;
    struct s_1407158f0_33 *v2;
    void *v3, *v7;
    struct s_1407158f0_34 *v4;
    uint32_t v5, v9, v10, v12;
    uint64_t v6, v8;
    uint128_t v11;
    uint32_t local_18;
    uint8_t local_14;
    uint32_t local_10;

    if (((uint8_t)a1->f0x224_32 & 3) != 1) {
        v1 = (struct s_140610310_0 *)sub_1406b84c0();
        if (v1 != NULL) {
            sub_140610310(v1, ~(a1->f0x224_32 >> 10) & 1);
        }
    }
    if ((a1->f0x224_8 & 1) == 0) {
        if (a1->f0x280_8 != 0) {
            v2 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1600);
            while (v2 != NULL) {
                if (*(uint64_u *)&g_1424f7c98 == 0) {
                    *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
                    sub_1405bb330();
                }
                v3 = *(ptr_u *)&g_1424f7c98;
                if (v3 != NULL) {
                    v4 = (struct s_1407158f0_34 *)v2->f0x50_64;
                    if (v4 == NULL) goto continue_b16;
                    while (v4 != v3) {
                        v4 = (struct s_1407158f0_34 *)v4->f0x80_64;
                        if (v4 == NULL) goto continue_b16;
                    }
                }
                v5 = a1->f0x284_32;
                v6 = *(uint64_u *)&g_1424fc680;
                local_14 = a1->f0x280_8;
                v7 = (void *)v2->f0x0_64;
                local_10 = v5;
                local_18 = 1;
                v8 = *(uint64_u *)(v7 + 536);
                ((fn_t)v8)(v2, sub_1403a9c70(v2, v6, 0), &local_18, 0) /* likely */;
            continue_b16:
                v2 = (struct s_1407158f0_33 *)v2->f0x298_64;
            }
        }
    }
    v9 = a1->f0x224_32;
    v10 = v9 & 1;
    if ((v9 >> 9) & 1 && v10 == 0) {
        v11 = a1->f0x220_32;
    } else {
        if (((uint8_t)v9 & 0x10) == 0 || (v10 != 0 && ((uint8_t)v9 & 0x40) == 0)) {
            v12 = (a1->f0x224_32 & 0xffffff7d) | 1;
            a1->f0x224_32 = v12;
            return v12;
        }
        if (((uint8_t)v9 & 0x20) != 0) {
            sub_14071b540(a1);
        }
        v11 = 0;
    }
    VCALL(a1, 107)(a1, v11, 0, 1, a2) /* likely */;
    v12 = (a1->f0x224_32 & 0xffffff7d) | 1;
    a1->f0x224_32 = v12;
    return v12;
}
