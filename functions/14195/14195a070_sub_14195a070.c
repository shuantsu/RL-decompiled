/* sub_14195a070 @ 0x14195a070
 * 432 bytes, 19 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14195a0a8 (indirect)
 *   0x14195a0b9 (indirect)
 *   0x14195a12d (indirect)
 *   0x14195a136 (indirect)
 *   0x14195a145 (indirect)
 *   0x14195a14e (indirect)
 *   0x14195a1d2 sub_141936af0
 *   0x14195a1f4 sub_14195bbb0
 *   0x14195a1fb sub_14195bc20
 *   0x14195a20a (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a60f0 g_1420a60f0 read|addr|indexed 8
 * interface:
 *   signature: void sub_14195a070(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14195a070_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14195a070_32 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_14195a070_33 * */
    uint64_t f0x20_64; /* struct s_14195a070_34 * */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195a070_0) == 160, "");

struct s_14195a070_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195a070_1) == 72, "");

struct s_14195a070_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195a070_32) == 8, "");

struct s_14195a070_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_14195a070_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195a070_33) == 32, "");

struct s_14195a070_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_14195a070_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195a070_34) == 32, "");

struct s_14195a070_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[220];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195a070_35) == 248, "");

// 0x14195a070 sub_14195a070 (432 bytes)
// likely: that there is no result (heuristic)
void sub_14195a070(struct s_14195a070_0 *a1, struct s_14195a070_1 *a2)
{
    struct s_14195a070_32 *v1, *v3, *v16;
    uint64_t v2, v6, v17;
    struct s_14195a070_33 *v4;
    void *v5, *v9;
    struct s_14195a070_34 *v7;
    int32_t v8, v10, v11;
    struct s_14195a070_35 *v12, *v13;
    uint32_t v14, v15;

    a1->f0x90_32 = 0;
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0xffffffff;
    v1 = (struct s_14195a070_32 *)a1->f0x8_64;
    v2 = VCALL(v1, 12)(v1, a2->f0x10_32) /* likely */;
    v3 = (struct s_14195a070_32 *)a1->f0x8_64;
    a1->f0x18_64 = v2;
    a1->f0x20_64 = VCALL(v3, 12)(v3, a2->f0x14_32) /* likely */;
    a1->f0x30_32 = a2->f0x1c_32;
    a1->f0x34_32 = a2->f0x18_32;
    a1->f0x38_32 = a2->f0x20_32;
    a1->f0x3c_32 = a2->f0x34_32;
    a1->f0x40_32 = a2->f0x38_32;
    a1->f0x70_32 = a2->f0x40_32;
    a1->f0x74_32 = a2->f0x44_32;
    a1->f0x98_64 = a2->f0x8_64;
    a1->f0x78_32 = 0;
    a1->f0x78_32 = a2->f0x28_32 != 0;
    if (a2->f0x2c_32 != 0) {
        a1->f0x78_32 = a1->f0x78_32 | 2;
    }
    if (a2->f0x30_32 != 0) {
        a1->f0x78_32 = a1->f0x78_32 | 4;
    }
    if (a2->f0x3c_32 != 0) {
        a1->f0x78_32 = a1->f0x78_32 | 0x100;
    }
    v4 = (struct s_14195a070_33 *)a1->f0x18_64;
    v5 = (void *)VCALL(v4, 4)(v4) /* likely */;
    v6 = VCALL(v5, 34)(v5) /* likely */;
    v7 = (struct s_14195a070_34 *)a1->f0x20_64;
    v8 = v6;
    v9 = (void *)VCALL(v7, 4)(v7) /* likely */;
    v10 = (uint32_t)VCALL(v9, 34)(v9) /* likely */;
    if (v10 >= (int32_t)v6) {
        v11 = v10;
    } else {
        a1->f0x78_32 = a1->f0x78_32 | 0x80;
        v11 = v8;
        v8 = v10;
    }
    a1->f0x60_64 = *(uint64_u *)(g_1420a60f0 + (((int64_t)v8 * 9 + v11) << 3));
    v12 = *(ptr_u *)(a1->f0x20_64 + 24);
    v13 = *(ptr_u *)(a1->f0x18_64 + 24);
    if (v13 != NULL) {
        if (v12 != NULL) {
            v12 = v13->f0x10_32 < v12->f0x10_32 ? v13 : v12;
        } else {
            v12 = v13;
        }
    }
    a1->f0x48_64 = (uint64_t)v12 + 232;
    a1->f0x50_64 = v12->f0xf0_64;
    v12->f0xf0_64 = (uint64_t)&a1->f0x48_64;
    *(ptr_u *)a1->f0x50_64 = (void *)a1 + 72;
    sub_141936af0(a1->f0x8_64, a1);
    v14 = a1->f0x78_32;
    if (((uint8_t)v14 & 4) == 0) {
        v15 = v14 | 8;
    } else {
        v15 = v14 & 0xfffffff7;
    }
    v16 = (struct s_14195a070_32 *)a1->f0x8_64;
    a1->f0x78_32 = v15;
    if (((uint8_t)v15 & 8) == 0) {
        v17 = sub_14195bc20(v16, a1);
    } else {
        v17 = sub_14195bbb0(v16, a1);
    }
    a1->f0x68_64 = v17;
    VCALL(v17, 2)(v17) /* likely */;
    a1->f0x28_32 = 0;
    return;
}
