/* sub_140f434f0 @ 0x140f434f0
 * 537 bytes, 36 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f435e7 sub_140b04ca0
 *   0x140f43650 sub_140896060
 *   0x140f436f6 sub_140e2c960
 * tail calls:
 *   sub_140e19490
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: ? sub_140f434f0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f434f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[148];
    uint64_t f0x130_64; /* struct s_140f434f0_36 * */
    uint8_t _pad_0x138[720];
    uint64_t f0x408_64; /* struct s_140f434f0_32 * */
    uint8_t _pad_0x410[112];
    uint64_t f0x480_64; /* pointer */
    uint32_t f0x488_32;
    uint8_t _pad_0x48c[4];
    uint64_t f0x490_64; /* struct s_140b064c0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f434f0_0) == 1176, "");

struct s_140f434f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2048];
    uint64_t f0x800_64; /* struct s_140f434f0_33 * */
    uint8_t _pad_0x808[16];
    uint8_t f0x818_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f434f0_32) == 2073, "");

struct s_140f434f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f434f0_33) == 172, "");

struct s_140f434f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint8_t f0x160_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f434f0_34) == 353, "");

struct s_140b064c0_1; /* likely: accessed elsewhere (types.h) */

struct s_140f434f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[608];
    uint64_t f0x260_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f434f0_35) == 616, "");

struct s_140f434f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1936];
    uint64_t f0x790_64; /* struct s_140896060_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f434f0_36) == 1944, "");

struct s_140896060_0; /* likely: accessed elsewhere (types.h) */

struct s_140f434f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f434f0_37) == 404, "");

struct s_140f434f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f434f0_38) == 404, "");

struct s_140f434f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint8_t f0x9c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f434f0_39) == 157, "");

struct s_140f434f0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint32_t f0x1b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f434f0_40) == 444, "");

struct s_140f434f0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[660];
    uint32_t f0x294_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f434f0_41) == 664, "");

// 0x140f434f0 sub_140f434f0 (537 bytes)
__regs_t sub_140f434f0(struct s_140f434f0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint128_t xmm0; // = xmm0 at entry
    struct s_140f434f0_35 *rax; // = rax at entry
    struct s_140f434f0_32 *v1;
    uint32_t v2, v5, v14, v18, v20;
    struct s_140f434f0_33 *v3;
    struct s_140f434f0_34 *v4;
    bool v6, v11;
    struct s_140b064c0_1 *v7;
    void *v8, *v12;
    uint64_t v9, v10, v13, v17;
    struct s_140896060_0 *v15;
    struct s_140f434f0_37 *v16;
    struct s_140f434f0_41 *v19;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    if ((int32_t)a2 < 0) {
        return __regs(/*rax*/ (uint64_t)rax, /*xmm0*/ xmm0);
    }
    if ((int32_t)a2 >= (int32_t)a1->f0x488_32) {
        rax = (struct s_140f434f0_35 *)ret_addr;
        return __regs(/*rax*/ (uint64_t)rax, /*xmm0*/ xmm0);
    }
    v1 = (struct s_140f434f0_32 *)a1->f0x408_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_140f434f0_33 *)v1->f0x800_64;
        if (v3 == NULL) {
            v2 = 0;
        } else if ((int32_t)a2 >= (int32_t)v3->f0xa8_32) {
            v2 = 0;
        } else {
            v4 = *(ptr_u *)(v3->f0xa0_64 + ((int64_t)(int32_t)a2 << 3));
            if (v4 == NULL) {
                v2 = 0;
            } else if ((v4->f0x160_8 & 1) != 0) {
                v2 = 1;
            } else {
                v2 = 0;
            }
        }
    }
    if (a3 == 0 || v2 == 0) {
        v5 = 0;
    } else {
        v5 = 1;
    }
    v6 = v5 == 0;
    if (v6 || ((v1->f0x818_8 & 0x20) != 0 && (uint32_t)(a2 - 2) < 2)) {
        v7 = NULL;
    } else {
        v7 = (struct s_140b064c0_1 *)a1->f0x490_64;
    }
    v8 = (void *)a1->f0x480_64;
    v9 = (int64_t)(int32_t)a2 * 56;
    v10 = v9 + (uint64_t)v8;
    rax = *(ptr_u *)v10;
    v11 = rax == NULL;
    if (v11) {
        v12 = NULL;
    } else {
        v12 = (void *)rax->f0x260_64;
    }
    if (v7 != v12) {
        if (!v11) {
            sub_140b04ca0(rax, 0, 0, /*out xmm0*/ &xmm0, /*out rax*/ &rax);
            *(uint64_u *)v10 = 0;
            v8 = (void *)a1->f0x480_64;
        }
        if (v7 != NULL) {
            v13 = a1->f0x90_64;
            v14 = a1->f0x98_32;
            v15 = *(ptr_u *)(a1->f0x130_64 + 1936);
            local_38 = 0;
            local_30 = 0;
            local_28 = v13;
            local_20 = v14;
            v16 = (struct s_140f434f0_37 *)sub_140896060(v15, v7, &local_28, &local_38, 0, 0, 0, 0, /*out xmm0*/ &xmm0);
            *(ptr_u *)v10 = v16;
            v16->f0x190_32 = v16->f0x190_32 | 0x800000;
            v17 = *(uint64_u *)v10 + 400;
            *(uint32_u *)v17 = *(uint32_u *)v17 | 0x400000;
            *(uint8_t *)(*(uint64_u *)v10 + 156) = 3;
            rax = *(ptr_u *)v10;
            *(uint32_u *)((void *)rax + 440) = 0xffffffff;
            v8 = (void *)a1->f0x480_64;
        }
    }
    if (v6) {
        v18 = 0;
    } else {
        rax = (struct s_140f434f0_35 *)a1->f0x408_64;
        if ((*(uint8_t *)((void *)rax + 2072) & 0x20) != 0) {
            v18 = 1;
        } else {
            v18 = 0;
        }
    }
    v19 = *(ptr_u *)(v8 + v9 + 24);
    if (v19 == NULL) {
        return __regs(/*rax*/ (uint64_t)rax, /*xmm0*/ xmm0);
    }
    v20 = (v19->f0x294_32 >> 4) & 1;
    if (v18 == v20) {
        rax = (struct s_140f434f0_35 *)(uint64_t)v20;
    } else {
        if (v18 != 0) {
            return __tailcall(sub_140e19490(v19));
        }
        sub_140e2c960(v19);
        rax = (struct s_140f434f0_35 *)(uint64_t)v20;
    }
    return __regs(/*rax*/ (uint64_t)rax, /*xmm0*/ xmm0);
}
