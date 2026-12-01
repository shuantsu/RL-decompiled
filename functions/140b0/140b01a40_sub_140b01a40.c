/* sub_140b01a40 @ 0x140b01a40
 * 439 bytes, 26 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b01ad1 (indirect)
 *   0x140b01af4 (indirect)
 *   0x140b01b13 sub_140ae77f0
 *   0x140b01b1d sub_140ae7010
 *   0x140b01bad (indirect)
 *   0x140b01bb9 sub_140b08360
 *   0x140b01bd4 (indirect)
 *   0x140b01bea (indirect)
 * structure: 13 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422fbfe0 g_1422fbfe0 addr|arg
 *   0x1422fbff0 g_1422fbff0 addr|arg
 * interface:
 *   signature: void sub_140b01a40(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r13, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b01a40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b01a40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[12];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[12];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[12];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b01a40_0) == 196, "");

struct s_140b01a40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint64_t f0x34_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b01a40_32) == 60, "");

struct s_140b01a40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b01a40_33) == 8, "");

struct s_140b01a40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b01a40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b01a40_34) == 16, "");

struct s_140b01a40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b01a40_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b01a40_35) == 16, "");

// 0x140b01a40 sub_140b01a40 (439 bytes)
// likely: that there is no result (heuristic)
void sub_140b01a40(struct s_140b01a40_0 *a1)
{
    uint64_t v1, v4, v11;
    int32_t v2, v3, v5, v9;
    struct s_140b01a40_33 *v6;
    struct s_140b01a40_34 *v7;
    struct s_140b01a40_35 *v8;
    uint32_t v10;
    void *v12, *v13, *v14;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;

    if ((int32_t)a1->f0xb0_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v1 = v1 + 8;
            v3 = v2 + 1;
            *(uint64_u *)(*(uint64_u *)(v1 + a1->f0xa8_64 - 8) + 52) = 0;
            v2 = v3;
        } while (v2 < (int32_t)a1->f0xb0_32);
    }
    if ((int32_t)a1->f0xc0_32 >= 1) {
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + a1->f0xb8_64);
            v7 = (struct s_140b01a40_34 *)VCALL(v6, 1)(v6) /* likely */;
            while (v7 != NULL) {
                if ((void *)v7 == &g_1422fbff0) {
                    sub_140ae77f0(v6);
                    goto continue_b16;
                }
                v7 = (struct s_140b01a40_34 *)v7->f0x8_64;
            }
            v8 = (struct s_140b01a40_35 *)VCALL(v6, 1)(v6) /* likely */;
            if (v8 == NULL) goto continue_b16;
            while ((void *)v8 != &g_1422fbfe0) {
                v8 = (struct s_140b01a40_35 *)v8->f0x8_64;
                if (v8 == NULL) goto continue_b16;
            }
            sub_140ae7010(v6);
        continue_b16:
            v9 = v5 + 1;
            v4 = v4 + 8;
            v5 = v9;
        } while (v5 < (int32_t)a1->f0xc0_32);
    }
    a1->f0x58_32 = 0xffffffff;
    if (a1->f0x98_32 == 0) {
        return;
    }
    v10 = a1->f0x68_32;
    if (v10 != 0) {
        v11 = a1->f0x28_64;
        a1->f0x80_32 = v10;
        local_44 = v10;
        v12 = (void *)a1->f0x0_64;
        local_30 = v11;
        local_38 = v11 + 4;
        local_48 = 0;
        local_40 = 0;
        local_28 = 0;
        local_20 = 8;
        local_24 = 8;
        VCALL(v12, 17)(v12, &local_48) /* likely */;
        a1->f0x68_32 = 0;
    }
    sub_140b08360(a1);
    v13 = (void *)a1->f0x0_64;
    a1->f0x90_32 = 0;
    if (v13 != NULL && a1->f0x50_32 == 0) {
        v14 = (void *)VCALL(v13, 58)(v13) /* likely */;
        VCALL(v14, 128)(v14, a1->f0x0_64) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
