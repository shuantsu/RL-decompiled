/* sub_1405425d0 @ 0x1405425d0
 * 422 bytes, 22 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140542665 (indirect)
 *   0x140542684 (indirect)
 *   0x1405426aa sub_1405017c0
 *   0x1405426b6 sub_140505ab0
 *   0x14054271e (indirect)
 *   0x14054275c sub_1405f7530
 * structure: 14 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f5df8 g_1424f5df8 read|write 8
 * interface:
 *   signature: void sub_1405425d0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be84b0; /* likely: a class, its layout is in types.h; fields used here: f0x2e0_64, f0x2e8_32, f0x3a0_64 */

struct s_1405425d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[455];
    uint64_t f0x260_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405425d0_32) == 616, "");

struct s_1405425d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64; /* struct s_1405425d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405425d0_33) == 624, "");

struct s_1405425d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_1405425d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405425d0_34) == 656, "");

struct s_1405425d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405425d0_35) == 104, "");

struct s_1405425d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405425d0_36) == 416, "");

struct s_1405425d0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1405425d0_38 * */
    uint8_t _pad_0x58[552];
    uint64_t f0x280_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405425d0_37) == 648, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405425d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405425d0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405425d0_38) == 136, "");

// 0x1405425d0 sub_1405425d0 (422 bytes)
// likely: that there is no result (heuristic)
void sub_1405425d0(struct class_141be84b0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    int32_t v3, v10;
    struct s_1405425d0_32 *v4;
    void *v5, *v7, *v9;
    struct s_1405425d0_37 *v6;
    struct s_1405425d0_38 *v8;

    if (a1->f0x3a0_64 == 0) {
        return;
    }
    if ((int32_t)a1->f0x2e8_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v1 + a1->f0x2e0_64);
        v5 = (void *)v4->f0x0_64;
        if (*(uint64_u *)v4->f0x260_64 != 0) {
            v6 = (struct s_1405425d0_37 *)VTCALL(v5, 168)(v4, 0) /* likely */;
            if (v6 == NULL) goto continue_b16;
            v7 = *(ptr_u *)&g_1424f5df8;
            if (v7 == NULL) {
                *(uint64_u *)&g_1424f5df8 = sub_1405017c0(u"Engine");
                sub_140505ab0();
                v7 = *(ptr_u *)&g_1424f5df8;
                if (v7 == NULL) goto L_b13;
            }
            v8 = (struct s_1405425d0_38 *)v6->f0x50_64;
            if (v8 == NULL) goto continue_b16;
            while (v8 != v7) {
                v8 = (struct s_1405425d0_38 *)v8->f0x80_64;
                if (v8 == NULL) goto continue_b16;
            }
        L_b13:
            if (v6->f0x280_64 != 0) goto continue_b16;
            v9 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x3a0_64 + 616) + 648) + 96) + 408);
            if (v6 != v9) {
                VCALL(v6, 127)(v6, v9) /* likely */;
                v2 = (v4->f0x98_8 & 1) != 0 ? 1 : v2;
            }
        } else {
            VTCALL(v5, 170)(v4, 0, *(uint64_u *)*(uint64_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x3a0_64 + 616) + 648) + 96) + 408)) /* likely */;
            if ((v4->f0x98_8 & 1) != 0) {
                v2 = 1;
            }
        }
    continue_b16:
        v10 = v3 + 1;
        v1 = v1 + 8;
        v3 = v10;
    } while (v3 < (int32_t)a1->f0x2e8_32);
    if (v2 != 0) {
        sub_1405f7530(a1, 1);
    }
    return;
}
