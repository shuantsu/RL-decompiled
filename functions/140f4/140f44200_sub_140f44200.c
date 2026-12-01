/* sub_140f44200 @ 0x140f44200
 * 438 bytes, 17 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f44223 sub_140ee75a0
 *   0x140f44239 sub_140753a30
 *   0x140f44254 (indirect)
 *   0x140f44270 (indirect)
 *   0x140f44285 (indirect)
 *   0x140f4429e (indirect)
 *   0x140f442ba (indirect)
 *   0x140f442c3 sub_140d9b170
 *   0x140f44377 sub_140346a10
 *   0x140f44385 sub_14094d1d0
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140f44200(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f44200_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[44];
    uint64_t f0x158_64; /* pointer */
    uint32_t f0x160_32;
    uint8_t _pad_0x164[8];
    uint32_t f0x16c_32;
    uint32_t f0x170_32;
    uint32_t f0x174_32;
    uint8_t _pad_0x178[136];
    uint32_t f0x200_32;
    uint8_t _pad_0x204[4];
    uint32_t f0x208_32;
    uint32_t f0x20c_32;
    uint32_t f0x210_32;
    uint8_t _pad_0x214[12];
    uint64_t f0x220_64; /* struct s_140f44200_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44200_0) == 552, "");

struct s_140753a30_0; /* likely: accessed elsewhere (types.h) */

struct s_140f44200_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44200_32) == 1888, "");

struct s_140f44200_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44200_33) == 1888, "");

struct s_140f44200_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44200_34) == 1888, "");

struct s_140f44200_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44200_35) == 1888, "");

struct s_140d9d290_0; /* likely: accessed elsewhere (types.h) */

struct s_140f44200_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44200_36) == 168, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f44200_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint32_t f0x3e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44200_37) == 1004, "");

// 0x140f44200 sub_140f44200 (438 bytes)
// likely: that there is no result (heuristic)
void sub_140f44200(struct s_140f44200_0 *a1, int32_t a2, uint32_t a3)
{
    void *v1, *v2, *v3, *v4, *v5;
    int32_t v6, v7, v8, v11, v14;
    uint64_t v9, v10, v13, v15;
    struct s_140f44200_36 *v12;

    a1->f0x210_32 = a1->f0x174_32;
    sub_140ee75a0(a1);
    if (a3 != 0) {
        sub_140753a30(*(uint64_u *)&g_1424ffc98, 0);
        v1 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1880);
        if (v1 != NULL) {
            if (VCALL(v1, 85)(v1, 0) /* likely */ != 0) {
                v2 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1880);
                v3 = (void *)VCALL(v2, 85)(v2) /* likely */;
                VCALL(v3, 89)(v3, 0) /* likely */;
            }
        }
        v4 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1880);
        if (v4 != NULL) {
            if (VCALL(v4, 86)(v4) /* likely */ != 0) {
                v5 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1880);
                sub_140d9b170(VCALL(v5, 86)(v5) /* likely */);
            }
        }
    }
    if (a2 > -1) {
        v6 = a1->f0x128_32 - 1;
        v7 = a2 < v6 ? a2 : v6;
    } else {
        v7 = 0;
    }
    v8 = a1->f0x160_32 - 1;
    a1->f0x170_32 = v8;
    if (v8 < 1) {
        v9 = (uint32_t)v8;
    } else {
        v10 = (uint32_t)v8;
        for (;;) {
            v9 = (uint32_t)v10;
            if (*(int32_u *)(a1->f0x158_64 + v9 * 12 + 4) <= v7) break;
            v11 = v10 - 1;
            a1->f0x170_32 = v11;
            if (v11 <= 0) {
                v9 = (uint32_t)v11;
                break;
            }
            v10 = (uint32_t)v11;
        }
    }
    v12 = (struct s_140f44200_36 *)a1->f0x220_64;
    v13 = a1->f0x158_64 + (int64_t)(int32_t)v9 * 12;
    a1->f0x16c_32 = *(uint32_u *)(v13 + 4);
    a1->f0x174_32 = *(uint32_u *)v13;
    a1->f0x208_32 = v7;
    a1->f0x200_32 = 0;
    v14 = *(uint32_u *)(v13 + 8);
    v12->f0xa4_32 = v14;
    if (v14 >= (int32_t)v12->f0xa0_32) {
        sub_140346a10(v12);
    }
    v15 = sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1000;
    a1->f0x20c_32 = (*(uint32_u *)v15 >> 8) & 2;
    *(uint32_u *)v15 = *(uint32_u *)v15 & 0xfffffdff;
    return;
}
