/* sub_140ebe820 @ 0x140ebe820
 * 1149 bytes, 38 blocks, 240 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ebe853 sub_1408d9130
 *   0x140ebe866 sub_1408d9130
 *   0x140ebe879 sub_1408d9130
 *   0x140ebe88c sub_1408d9130
 *   0x140ebe89f sub_1408d9130
 *   0x140ebe8b2 sub_1408d9130
 *   0x140ebe8c5 sub_1408d9130
 *   0x140ebe8d8 sub_1408d9130
 *   0x140ebe905 sub_1408d9130
 *   0x140ebe91d sub_1408d9130
 *   0x140ebe94e sub_14086f180
 *   0x140ebe981 sub_140324c10
 *   0x140ebe9b5 sub_140324c10
 *   0x140ebea08 sub_14053b0c0
 *   0x140ebea14 sub_14053e3c0
 *   0x140ebea29 sub_1403ada40
 *   0x140ebea5e sub_1403b9410
 *   0x140ebea7a (indirect)
 *   0x140ebea83 sub_1408669f0
 *   0x140ebeaa8 sub_1402d7bd0
 *   0x140ebead0 sub_140324c10
 *   0x140ebeafb sub_140489430
 *   0x140ebeb22 sub_1402fff30
 *   0x140ebeb34 sub_1408e0620
 *   0x140ebeb45 sub_14094d270
 *   0x140ebeb58 sub_1408e01d0
 *   0x140ebeb63 sub_1408669f0
 *   0x140ebeb79 sub_1402e5da0
 *   0x140ebebfc sub_140ebeca0
 *   0x140ebec1e sub_140ebeca0
 *   0x140ebec3e sub_140ebeca0
 *   0x140ebec5e sub_140ebeca0
 *   0x140ebec69 sub_140f68740
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f66a0 g_1424f66a0 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140ebe820(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ebe820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[736];
    uint64_t f0x2e0_64; /* pointer */
    uint8_t _pad_0x2e8[24];
    uint64_t f0x300_64; /* struct s_140ebe820_32 * */
    uint8_t _pad_0x308[104];
    uint64_t f0x370_64; /* struct s_1408d9130_1 * */
    uint64_t f0x378_64; /* struct s_1408d9130_1 * */
    uint64_t f0x380_64; /* struct s_1408d9130_1 * */
    uint64_t f0x388_64; /* struct s_1408d9130_1 * */
    uint64_t f0x390_64; /* struct s_1408d9130_1 * */
    uint64_t f0x398_64; /* struct s_1408d9130_1 * */
    uint64_t f0x3a0_64; /* struct s_1408d9130_1 * */
    uint64_t f0x3a8_64; /* struct s_1408d9130_1 * */
    uint64_t f0x3b0_64; /* pointer */
    uint32_t f0x3b8_32;
    uint32_t f0x3bc_32;
    uint64_t f0x3c0_64; /* struct s_1408d9130_0 * */
    uint64_t f0x3c8_64; /* pointer */
    uint32_t f0x3d0_32;
    uint32_t f0x3d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebe820_0) == 984, "");

struct s_1408d9130_1; /* likely: accessed elsewhere (types.h) */

struct s_1408d9130_0; /* likely: accessed elsewhere (types.h) */

struct s_14086f180_1; /* likely: accessed elsewhere (types.h) */

struct s_140ebe820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64; /* struct s_140ebe820_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebe820_32) == 272, "");

struct s_140ebe820_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebe820_33) == 120, "");

struct s_140ebe820_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64; /* struct s_1408e0620_1 * */
    uint64_t f0x80_64; /* struct s_1408e01d0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebe820_34) == 136, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ebe820_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebe820_35) == 8, "");

struct s_1408669f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1408e0620_1; /* likely: accessed elsewhere (types.h) */

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_1408e01d0_1; /* likely: accessed elsewhere (types.h) */

struct s_140ebeca0_1; /* likely: accessed elsewhere (types.h) */

// 0x140ebe820 sub_140ebe820 (1149 bytes)
// likely: that there is no result (heuristic)
void sub_140ebe820(struct s_140ebe820_0 *a1)
{
    int32_t v1, v3, v19, v20, v21;
    uint64_t v2, v5, v6, v9, v11, v12, v22, v23;
    int64_t v4;
    void *v7, *v8;
    struct s_1408d9130_1 *v10;
    struct s_140ebe820_34 *v13;
    struct s_1408669f0_1 *v14;
    struct s_14094d270_0 *v15;
    struct s_1403b9410_0 *v16;
    struct s_140ebe820_0 *v17;
    struct s_140ebe820_35 *v18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x300_64 == 0) {
        return;
    }
    sub_1408d9130(a1->f0x3c0_64, a1->f0x370_64);
    sub_1408d9130(a1->f0x3c0_64, a1->f0x378_64);
    sub_1408d9130(a1->f0x3c0_64, a1->f0x380_64);
    sub_1408d9130(a1->f0x3c0_64, a1->f0x388_64);
    sub_1408d9130(a1->f0x3c0_64, a1->f0x390_64);
    sub_1408d9130(a1->f0x3c0_64, a1->f0x398_64);
    sub_1408d9130(a1->f0x3c0_64, a1->f0x3a0_64);
    sub_1408d9130(a1->f0x3c0_64, a1->f0x3a8_64);
    v1 = 0;
    for (;;) {
        if (v1 < 0 || v1 >= (int32_t)a1->f0x3d0_32) break;
        v2 = (int64_t)v1 << 4;
        sub_1408d9130(a1->f0x3c0_64, *(uint64_u *)(a1->f0x3c8_64 + v2));
        sub_1408d9130(a1->f0x3c0_64, *(uint64_u *)(a1->f0x3c8_64 + v2 + 8));
        v1 = v1 + 1;
    }
    v3 = a1->f0x3b8_32 - 1;
    if (v3 >= 0) {
        v4 = v3;
        do {
            sub_14086f180(a1, *(uint64_u *)(a1->f0x3b0_64 + (v4 << 3)));
            v4 = v4 - 1;
        } while (v4 > -1);
    }
    a1->f0x3b8_32 = 0;
    if (a1->f0x3bc_32 != 0) {
        a1->f0x3bc_32 = 0;
        v5 = a1->f0x3b0_64;
        if (v5 != 0) {
            a1->f0x3b0_64 = sub_140324c10(v5, 0, 8) /* likely */;
        }
    }
    a1->f0x3d0_32 = 0;
    if (a1->f0x3d4_32 != 0) {
        a1->f0x3d4_32 = 0;
        v6 = a1->f0x3c8_64;
        if (v6 != 0) {
            a1->f0x3c8_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    v7 = (void *)a1->f0x2e0_64;
    v8 = *(ptr_u *)(*(uint64_u *)(a1->f0x300_64 + 264) + 112);
    if (v7 != NULL) {
        v9 = *(uint64_u *)(*(uint64_u *)v8 + 112);
        if (v9 == 0) {
            v10 = (struct s_1408d9130_1 *)a1->f0x370_64;
            shadow_0 = 888;
            v11 = 896;
            v12 = 904;
        } else {
            v10 = (struct s_1408d9130_1 *)a1->f0x390_64;
            shadow_0 = 920;
            v11 = 928;
            v12 = 936;
        }
        sub_140ebeca0(a1, v10, 0, v7 + 312);
        sub_140ebeca0(a1, *(uint64_u *)((void *)a1 + shadow_0), 1, a1->f0x2e0_64 + 312);
        sub_140ebeca0(a1, *(uint64_u *)((void *)a1 + v11), 2, a1->f0x2e0_64 + 352);
        sub_140ebeca0(a1, *(uint64_u *)((void *)a1 + v12), 3, a1->f0x2e0_64 + 352);
        sub_140f68740(a1, v9 != 0);
    } else {
        v13 = *(ptr_u *)v8;
        if (v13->f0x70_64 == 0) {
            if (v13->f0x78_64 == 0) {
                return;
            }
            shadow_0 = 0;
            v14 = (struct s_1408669f0_1 *)sub_1402fff30(sub_140489430(), a1, 0, 0x400000000000, 0, 0, 0);
            sub_1408e0620(v14, v13->f0x78_64, 0);
            v15 = *(ptr_u *)&g_1424ffc98;
            if (v15 != NULL) {
                if ((uint32_t)sub_14094d270(v15) != 0) {
                    sub_1408e01d0(v14, v13->f0x80_64);
                }
            }
            sub_1408669f0(a1, v14);
            shadow_0 = (uint64_t)v14;
            sub_1402e5da0((void *)a1 + 944, &shadow_0);
        } else {
            v16 = *(ptr_u *)&g_1424f66a0;
            shadow_0 = 0;
            if (v16 == NULL) {
                *(uint64_u *)&g_1424f66a0 = sub_14053b0c0(u"Engine");
                sub_14053e3c0();
                v16 = *(ptr_u *)&g_1424f66a0;
            }
            if ((uint64_t)a1 != 0xffffffffffffffff) {
                v17 = a1;
            } else {
                v17 = (struct s_140ebe820_0 *)sub_1403ada40();
            }
            v18 = (struct s_140ebe820_35 *)sub_1403b9410(v16, v17, shadow_0, 0x400000000000, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
            VCALL(v18, 171)(v18, v13->f0x70_64, 0) /* likely */;
            sub_1408669f0(a1, v18);
            v19 = a1->f0x3b8_32;
            v20 = a1->f0x3bc_32;
            v21 = v19 + 1;
            a1->f0x3b8_32 = v21;
            if (v21 > v20) {
                v22 = sub_1402d7bd0((uint32_t)v21, (uint32_t)v20, 8);
                a1->f0x3bc_32 = v22;
                v23 = a1->f0x3b0_64;
                if (v23 != 0 || (int32_t)v22 >= 1) {
                    a1->f0x3b0_64 = sub_140324c10(v23, (uint32_t)(v22 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(a1->f0x3b0_64 + ((int64_t)v19 << 3)) = v18;
        }
    }
    return;
}
