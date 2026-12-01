/* sub_140734ed0 @ 0x140734ed0
 * 624 bytes, 43 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140734f10 sub_14073f2c0
 *   0x140734f70 sub_14091e650
 *   0x140734f7c sub_140921ea0
 *   0x140734fc8 sub_140539cc0
 *   0x140734fd4 sub_14053d740
 *   0x140735014 sub_140afb990
 *   0x140735020 sub_140afdcb0
 *   0x14073506b (indirect)
 *   0x140735076 sub_1405d8590
 *   0x1407350a9 sub_140324c10
 *   0x1407350e3 sub_140324c10
 * structure: 28 ifs, 0 switches, 4 loops, 7 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f6720 g_1424f6720 read|write 8
 *   0x1424ffb10 g_1424ffb10 read|write 8
 *   0x142508d48 g_142508d48 read|write 8
 * interface:
 *   signature: void sub_140734ed0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140734ed0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[1108];
    uint32_t f0x4c0_32;
    uint8_t _pad_0x4c4[40];
    uint32_t f0x4ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140734ed0_0) == 1264, "");

struct s_140734ed0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140734ed0_33 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[104];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140734ed0_32) == 249, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140734ed0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140734ed0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140734ed0_33) == 136, "");

// 0x140734ed0 sub_140734ed0 (624 bytes)
// likely: that there is no result (heuristic)
void sub_140734ed0(struct s_140734ed0_0 *a1, uint32_t a2)
{
    bool v1;
    int32_t v2, v3, v4, v7, v15, v17, v19;
    uint32_t v5, v6;
    struct s_140734ed0_32 *v8;
    void *v9, *v11, *v13;
    struct s_140734ed0_33 *v10, *v12, *v14;
    uint64_t v16, v18;

    v1 = a2 != 0;
    if (v1) {
        v2 = a2;
    } else {
        v2 = a1->f0x68_32;
    }
    if (a1->f0x4ec_32 == 0) {
        sub_14073f2c0(a1);
    }
    v3 = a1->f0x68_32 - a1->f0x4ec_32;
    v4 = v2 <= v3 ? v2 : v3;
    if (v4 >= 1) {
        v5 = 0;
        v6 = 0;
        while (v5 == 0) {
            v7 = a1->f0x4ec_32;
            a1->f0x4ec_32 = v7 + 1;
            v8 = *(ptr_u *)(a1->f0x60_64 + ((int64_t)v7 << 3));
            if (v8 == NULL) goto continue_b37;
            v9 = *(ptr_u *)&g_1424ffb10;
            if (v9 == NULL) {
                *(uint64_u *)&g_1424ffb10 = sub_14091e650(u"Engine");
                sub_140921ea0();
                v9 = *(ptr_u *)&g_1424ffb10;
                if (v9 == NULL) goto L_b26;
            }
            v10 = (struct s_140734ed0_33 *)v8->f0x50_64;
            while (v10 != NULL) {
                if (v10 == v9) goto L_b26;
                v10 = (struct s_140734ed0_33 *)v10->f0x80_64;
            }
            v11 = *(ptr_u *)&g_1424f6720;
            if (v11 == NULL) {
                *(uint64_u *)&g_1424f6720 = sub_140539cc0(u"Engine");
                sub_14053d740();
                v11 = *(ptr_u *)&g_1424f6720;
                if (v11 == NULL) goto L_b26;
            }
            v12 = (struct s_140734ed0_33 *)v8->f0x50_64;
            while (v12 != NULL) {
                if (v12 == v11) goto L_b26;
                v12 = (struct s_140734ed0_33 *)v12->f0x80_64;
            }
            v13 = *(ptr_u *)&g_142508d48;
            if (v13 == NULL) {
                *(uint64_u *)&g_142508d48 = sub_140afb990(u"Engine");
                sub_140afdcb0();
                v13 = *(ptr_u *)&g_142508d48;
                if (v13 == NULL) goto L_b26;
            }
            v14 = (struct s_140734ed0_33 *)v8->f0x50_64;
            while (v14 != NULL) {
                if (v14 == v13) goto L_b26;
                v14 = (struct s_140734ed0_33 *)v14->f0x80_64;
            }
            v5 = 0;
            goto L_b28;
        L_b26:
            if (a2 != 0 && v6 != 0) {
                a1->f0x4ec_32 = a1->f0x4ec_32 - 1;
                break;
            }
            v5 = v1;
        L_b28:
            VCALL(v8, 188)(v8) /* likely */;
            sub_1405d8590(v8, 0);
            if ((v8->f0xf8_8 & 1) == 0) goto continue_b37;
            v15 = v8->f0x78_32;
            if (v8->f0x7c_32 != (uint32_t)v15) {
                v8->f0x7c_32 = v15;
                v16 = v8->f0x70_64;
                if (v16 != 0 || v15 >= 1) {
                    v8->f0x70_64 = sub_140324c10(v16, (uint32_t)(v15 << 3), 8) /* likely */;
                }
            }
            v17 = v8->f0x88_32;
            if (v8->f0x8c_32 == (uint32_t)v17) goto continue_b37;
            v8->f0x8c_32 = v17;
            v18 = v8->f0x80_64;
            if (v18 != 0 || v17 >= 1) {
                v8->f0x80_64 = sub_140324c10(v18, (uint32_t)(v17 << 3), 8) /* likely */;
            }
        continue_b37:
            v19 = v6 + 1;
            if (v19 >= v4) break;
            v6 = v19;
        }
    }
    if (a1->f0x4ec_32 == a1->f0x68_32) {
        a1->f0x4ec_32 = 0;
        a1->f0x4c0_32 = 1;
    }
    return;
}
