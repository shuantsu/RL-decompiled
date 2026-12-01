/* sub_140cdf6f0 @ 0x140cdf6f0
 * 577 bytes, 33 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cdf74e sub_14087d6e0
 *   0x140cdf75a sub_1408853b0
 *   0x140cdf773 sub_140853170
 *   0x140cdf785 (indirect)
 *   0x140cdf7ae sub_14087de60
 *   0x140cdf7ba sub_140885810
 *   0x140cdf7d3 sub_140853260
 *   0x140cdf7e5 (indirect)
 *   0x140cdf7f7 sub_1402d3fe0
 *   0x140cdf814 sub_14087d960
 *   0x140cdf820 sub_140885510
 *   0x140cdf835 sub_140853210
 *   0x140cdf847 (indirect)
 *   0x140cdf85a sub_1406ce200
 *   0x140cdf86b sub_1408531c0
 *   0x140cdf87d (indirect)
 *   0x140cdf8ac sub_14087d8c0
 *   0x140cdf8b8 sub_1408854b0
 *   0x140cdf8cd sub_1408531c0
 *   0x140cdf8df (indirect)
 *   0x140cdf8ef sub_1406ce240
 *   0x140cdf8fc sub_140853210
 *   0x140cdf90e (indirect)
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424ff028 g_1424ff028 read|write 8
 *   0x1424ff050 g_1424ff050 read|write 8
 *   0x1424ff080 g_1424ff080 read|write 8
 *   0x1424ff110 g_1424ff110 read|write 8
 * interface:
 *   signature: i32@rax sub_140cdf6f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140853170_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140cdf6f0_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdf6f0_1) == 16, "");

struct s_140cdf6f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdf6f0_0) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140cdf6f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdf6f0_32) == 8, "");

struct s_140cdf6f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdf6f0_33) == 8, "");

struct s_1402d3fe0_0; /* likely: accessed elsewhere (types.h) */

struct s_140cdf6f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdf6f0_34) == 8, "");

struct s_140cdf6f0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdf6f0_35) == 8, "");

struct s_140cdf6f0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdf6f0_36) == 8, "");

struct s_140cdf6f0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdf6f0_37) == 8, "");

// 0x140cdf6f0 sub_140cdf6f0 (577 bytes)
// likely: the result (heuristic)
int32_t sub_140cdf6f0(struct s_140cdf6f0_0 *a1, struct s_140cdf6f0_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v4, v6, v8, v10, v12, v13, v16;
    struct s_140cdf6f0_36 *v3;
    uint32_t v5;
    struct s_140cdf6f0_37 *v7;
    struct s_140cdf6f0_34 *v9;
    struct s_140cdf6f0_35 *v11;
    struct s_140cdf6f0_33 *v14;
    struct s_1402d3fe0_0 *v15;
    struct s_140cdf6f0_32 *v17;

    v1 = a2->f0x0_8;
    if (v1 == 2) {
        v2 = *(uint64_u *)&g_1424ff050;
        if (v2 == 0) {
            *(uint64_u *)&g_1424ff050 = sub_14087d8c0(u"Engine");
            sub_1408854b0();
            v2 = *(uint64_u *)&g_1424ff050;
        }
        if (a1->f0x50_64 == v2) {
            v3 = (struct s_140cdf6f0_36 *)sub_1408531c0(a1);
            v4 = VCALL(v3, 102)(v3) /* likely */;
            if (v4 != 0) {
                v5 = a2->f0x8_32;
                *(uint32_u *)v4 = v5;
                return 1;
            }
        }
        v6 = a1->f0x50_64;
        if (v6 != sub_1406ce240()) {
            return 1;
        }
        v7 = (struct s_140cdf6f0_37 *)sub_140853210(a1);
        v4 = VCALL(v7, 102)(v7) /* likely */;
        if (v4 == 0) {
            return 1;
        }
        v5 = f32_to_i32_trunc(a2->f0x8_f32);
    } else {
        if (v1 == 3) {
            v8 = *(uint64_u *)&g_1424ff080;
            if (v8 == 0) {
                *(uint64_u *)&g_1424ff080 = sub_14087d960(u"Engine");
                sub_140885510();
                v8 = *(uint64_u *)&g_1424ff080;
            }
            if (a1->f0x50_64 == v8) {
                v9 = (struct s_140cdf6f0_34 *)sub_140853210(a1);
                v4 = VCALL(v9, 102)(v9) /* likely */;
                if (v4 != 0) {
                    v5 = a2->f0xc_32;
                    *(uint32_u *)v4 = v5;
                    return 1;
                }
            }
            v10 = a1->f0x50_64;
            if (v10 != sub_1406ce200()) {
                return 1;
            }
            v11 = (struct s_140cdf6f0_35 *)sub_1408531c0(a1);
            v12 = VCALL(v11, 102)(v11) /* likely */;
            if (v12 == 0) {
                return 1;
            }
            *(uint32_u *)v12 = v_sitof32x4((uint128_t)a2->f0xc_32);
            return 1;
        }
        if (v1 == 4) {
            v13 = *(uint64_u *)&g_1424ff110;
            if (v13 == 0) {
                *(uint64_u *)&g_1424ff110 = sub_14087de60(u"Engine");
                sub_140885810();
                v13 = *(uint64_u *)&g_1424ff110;
            }
            if (a1->f0x50_64 != v13) {
                return 1;
            }
            v14 = (struct s_140cdf6f0_33 *)sub_140853260(a1);
            v15 = (struct s_1402d3fe0_0 *)VCALL(v14, 102)(v14) /* likely */;
            if (v15 == NULL) {
                return 1;
            }
            sub_1402d3fe0(v15, (void *)a2 + 16);
            return 1;
        }
        if (v1 != 5) {
            return 0;
        }
        v16 = *(uint64_u *)&g_1424ff028;
        if (v16 == 0) {
            *(uint64_u *)&g_1424ff028 = sub_14087d6e0(u"Engine");
            sub_1408853b0();
            v16 = *(uint64_u *)&g_1424ff028;
        }
        if (a1->f0x50_64 != v16) {
            return 1;
        }
        v17 = (struct s_140cdf6f0_32 *)sub_140853170(a1);
        v4 = VCALL(v17, 102)(v17) /* likely */;
        if (v4 == 0) {
            return 1;
        }
        v5 = a2->f0x4_32 & 1;
    }
    *(uint32_u *)v4 = v5;
    return 1;
}
