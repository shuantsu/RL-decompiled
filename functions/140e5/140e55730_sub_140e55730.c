/* sub_140e55730 @ 0x140e55730
 * 367 bytes, 26 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e55785 sub_14053a3a0
 *   0x140e55791 sub_14053dba0
 *   0x140e557cc (indirect)
 *   0x140e557ef (indirect)
 *   0x140e5580d sub_1405017c0
 *   0x140e55819 sub_140505ab0
 *   0x140e55849 sub_140506a70
 *   0x140e55861 (indirect)
 * structure: 17 ifs, 0 switches, 4 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f5df8 g_1424f5df8 read|write 8
 *   0x1424f66d8 g_1424f66d8 read|write 8
 * interface:
 *   signature: void sub_140e55730(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e55730_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e55730_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e55730_0) == 212, "");

struct s_140e55730_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140e55730_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e55730_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e55730_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e55730_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e55730_33) == 136, "");

struct s_140e55730_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e55730_35 * */
    uint8_t _pad_0x58[552];
    uint64_t f0x280_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e55730_34) == 648, "");

struct s_140e55730_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e55730_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e55730_35) == 136, "");

// 0x140e55730 sub_140e55730 (367 bytes)
// likely: that there is no result (heuristic)
void sub_140e55730(struct s_140e55730_0 *a1)
{
    uint64_t v1, v8;
    int32_t v2, v6, v12, v13;
    struct s_140e55730_32 *v3;
    void *v4, *v10;
    struct s_140e55730_33 *v5;
    uint32_t v7;
    struct s_140e55730_34 *v9;
    struct s_140e55730_35 *v11;

    if ((int32_t)a1->f0xd0_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + a1->f0xc8_64);
        if (v3 == NULL) goto continue_b23;
        if (*(uint64_u *)&g_1424f66d8 == 0) {
            *(uint64_u *)&g_1424f66d8 = sub_14053a3a0(u"Engine");
            sub_14053dba0();
        }
        v4 = *(ptr_u *)&g_1424f66d8;
        if (v4 != NULL) {
            v5 = (struct s_140e55730_33 *)v3->f0x50_64;
            if (v5 == NULL) goto continue_b23;
            while (v5 != v4) {
                v5 = (struct s_140e55730_33 *)v5->f0x80_64;
                if (v5 == NULL) goto continue_b23;
            }
        }
        v6 = (uint32_t)VCALL(v3, 137)(v3) /* likely */ - 1;
        if (v6 < 0) goto continue_b23;
        v7 = v6;
        do {
            v8 = v7;
            v9 = (struct s_140e55730_34 *)VCALL(v3, 168)(v3, v8) /* likely */;
            if (v9 == NULL) goto continue_b22;
            v10 = *(ptr_u *)&g_1424f5df8;
            if (v10 == NULL) {
                *(uint64_u *)&g_1424f5df8 = sub_1405017c0(u"Engine");
                sub_140505ab0();
                v10 = *(ptr_u *)&g_1424f5df8;
                if (v10 == NULL) goto L_b20;
            }
            v11 = (struct s_140e55730_35 *)v9->f0x50_64;
            if (v11 == NULL) goto continue_b22;
            while (v11 != v10) {
                v11 = (struct s_140e55730_35 *)v11->f0x80_64;
                if (v11 == NULL) goto continue_b22;
            }
        L_b20:
            if ((uint32_t)sub_140506a70(v9) != 0) {
                VCALL(v3, 170)(v3, v8, v9->f0x280_64) /* likely */;
            }
        continue_b22:
            v12 = v7 - 1;
            v7 = v12;
        } while ((int32_t)v7 > -1);
    continue_b23:
        v13 = v2 + 1;
        v1 = v1 + 16;
        v2 = v13;
    } while (v2 < (int32_t)a1->f0xd0_32);
    return;
}
