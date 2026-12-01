/* sub_140d90590 @ 0x140d90590
 * 442 bytes, 30 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d905cc (indirect)
 *   0x140d905f7 (indirect)
 *   0x140d90651 sub_140da69a0
 *   0x140d906ce (indirect)
 *   0x140d90712 sub_140da77a0
 * structure: 18 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140d90590(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d90590_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d90590_1) == 48, "");

struct s_140d90590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140d90590_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d90590_0) == 152, "");

struct s_140d90590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d90590_32) == 124, "");

struct s_140d90590_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d90590_34 * */
    uint8_t _pad_0x58[96];
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[103];
    uint64_t f0x120_64; /* pointer */
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d90590_33) == 300, "");

struct s_140d90590_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d90590_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d90590_34) == 136, "");

struct s_140d90590_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d90590_35) == 1888, "");

// 0x140d90590 sub_140d90590 (442 bytes)
// likely: that there is no result (heuristic)
void sub_140d90590(struct s_140d90590_0 *a1, struct s_140d90590_1 *a2)
{
    void *v1, *v4, *v5, *v15, *v18;
    uint64_t v2, v3, v6, v8, v9, v12, v20;
    struct s_140d90590_32 *v7;
    int32_t v10, v14, v19, v22, v23;
    struct s_140d90590_33 *v11;
    struct s_140d90590_34 *v13;
    int64_t v16;
    struct s_140d90590_35 *v17;
    uint32_t v21;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x28_64;
    shadow_0 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_0) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = (struct s_140d90590_32 *)a1->f0x90_64;
    v8 = shadow_0;
    if (v7 == NULL || v8 == 0) {
        return;
    }
    if ((int32_t)v7->f0x78_32 < 1) {
        return;
    }
    v9 = 0;
    v10 = 0;
    do {
        v11 = *(ptr_u *)(v9 + v7->f0x70_64);
        if (v11 == NULL) goto continue_b26;
        v12 = sub_140da69a0();
        if (v12 != 0) {
            v13 = (struct s_140d90590_34 *)v11->f0x50_64;
            if (v13 == NULL) goto continue_b26;
            while ((uint64_t)v13 != v12) {
                v13 = (struct s_140d90590_34 *)v13->f0x80_64;
                if (v13 == NULL) goto continue_b26;
            }
        }
        v14 = v11->f0x128_32;
        if (v14 < 1) goto continue_b26;
        v15 = (void *)v11->f0x120_64;
        v16 = 0;
        while (*(uint64_u *)v15 != v8) {
            v16 = v16 + 1;
            if (v16 >= v14) goto continue_b26;
            v15 = v15 + 16;
        }
        v17 = *(ptr_u *)&g_1424fb810;
        if (v17 == NULL) goto continue_b26;
        v18 = (void *)v17->f0x758_64;
        if (v18 == NULL) goto continue_b26;
        if (VCALL(v18, 86)(v18, (int64_t)v14) /* likely */ == 0 || (v11->f0xb8_8 & 2) == 0) goto continue_b26;
        v19 = v11->f0x128_32 - 1;
        if (v19 < 0) goto continue_b26;
        v20 = (int64_t)v19 << 4;
        v21 = v19;
        do {
            if (*(uint64_u *)(v20 + v11->f0x120_64) == v8) {
                sub_140da77a0(v11, v21);
            }
            v22 = v21 - 1;
            v20 = v20 - 16;
            v21 = v22;
        } while ((int32_t)v21 > -1);
    continue_b26:
        v23 = v10 + 1;
        v9 = v9 + 8;
        v10 = v23;
    } while (v10 < (int32_t)v7->f0x78_32);
    return;
}
