/* sub_1415f2ad0 @ 0x1415f2ad0
 * 518 bytes, 23 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f2b35 sub_14165d0e0
 *   0x1415f2b51 (indirect)
 *   0x1415f2b68 sub_1413742b0
 *   0x1415f2b74 sub_1413742b0
 *   0x1415f2bca sub_1414529d0
 *   0x1415f2bdb sub_1415ee6e0
 *   0x1415f2be4 sub_1413f0ff0
 *   0x1415f2bf2 sub_14135f700
 *   0x1415f2c00 sub_14135f720
 *   0x1415f2c26 (indirect)
 *   0x1415f2c45 (indirect)
 *   0x1415f2c90 sub_141543270
 *   0x1415f2cb5 sub_141543270
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415f2ad0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f2ad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415f2ad0_32 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_1415f2ad0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f2ad0_0) == 104, "");

struct s_1415f2ad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415f2ad0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f2ad0_32) == 136, "");

struct s_1415f2ad0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_1415f2ad0_34 * */
    uint8_t _pad_0x2e0[176];
    uint64_t f0x390_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f2ad0_33) == 920, "");

struct s_1415f2ad0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f2ad0_34) == 24, "");

struct s_1415f2ad0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1415f2ad0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f2ad0_35) == 232, "");

struct s_1415f2ad0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414525c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f2ad0_36) == 24, "");

struct s_1414525c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415ee6e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_1415f2ad0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f2ad0_37) == 36, "");

// 0x1415f2ad0 sub_1415f2ad0 (518 bytes)
// likely: that there is no result (heuristic)
void sub_1415f2ad0(struct s_1415f2ad0_0 *a1, void *a2, int32_t a3, int32_t a4)
{
    struct s_1415f2ad0_33 *v1;
    int32_t v2, v3;
    void *v4, *v9, *v10, *v12, *v13, *v14, *v16;
    uint64_t v5;
    struct s_1415f2ad0_35 *v6;
    struct s_14135f700_0 *v7;
    struct s_14135f720_0 *v8;
    uint32_t v11, v15, v19, v20;
    struct s_1415f2ad0_37 *v17, *v18;
    uint32_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_60;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38;
    uint16_t local_36;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    v2 = a3 != -1 ? a3 : 0;
    shadow_0 = 0;
    v3 = a4 != -1 ? a4 : 2147483647;
    sub_14165d0e0(v1, &shadow_0, v1->f0x390_64, 0, 0) /* likely */;
    if (v2 <= v3) {
        v4 = *(ptr_u *)(v1->f0x2d8_64 + 16);
        v5 = VCALL(v4, 49)(v4) /* likely */;
        local_78 = 1;
        sub_1413742b0(&local_70, v5);
        sub_1413742b0(&local_60, v5);
        v6 = (struct s_1415f2ad0_35 *)a1->f0x60_64;
        local_50 = 0;
        local_48 = 0;
        local_40 = 0xff000000;
        local_3c = 0;
        local_38 = 0;
        local_36 = 0;
        local_98 = 1;
        local_90 = 0;
        local_88 = 0;
        local_80 = 0;
        sub_1414529d0(*(uint64_u *)(v6->f0xe0_64 + 16), &local_78, &local_98, (int64_t)v2, (int64_t)v3);
        sub_1415ee6e0(shadow_0, &local_98, &local_78);
        sub_1413f0ff0(&local_98);
        v7 = (struct s_14135f700_0 *)local_48;
        if (v7 != NULL) {
            sub_14135f700(v7);
        }
        v8 = (struct s_14135f720_0 *)local_50;
        if (v8 != NULL) {
            sub_14135f720(v8);
        }
        v9 = (void *)(local_60 & 0xfffffffffffffffc);
        v10 = v9 + 8;
        v11 = *(uint32_u *)v10;
        *(uint32_u *)v10 = v11 - 1;
        if (v11 == 1) {
            v12 = *(ptr_u *)&g_14251f348;
            VCALL(v12, 12)(v12, v9) /* likely */;
        }
        v13 = (void *)(local_70 & 0xfffffffffffffffc);
        v14 = v13 + 8;
        v15 = *(uint32_u *)v14;
        *(uint32_u *)v14 = v15 - 1;
        if (v15 == 1) {
            v16 = *(ptr_u *)&g_14251f348;
            VCALL(v16, 12)(v16, v13) /* likely */;
        }
    }
    v17 = (struct s_1415f2ad0_37 *)shadow_0;
    if ((void *)&shadow_0 != a2) {
        if (v17 != NULL) {
            v17->f0x20_32 = v17->f0x20_32 + 1;
            v17->f0x20_32 = v17->f0x20_32 & 0x8fbfffff;
            v17 = (struct s_1415f2ad0_37 *)shadow_0;
        }
        v18 = *(ptr_u *)a2;
        if (v18 != NULL) {
            if (((uint8_t)(uint64_t)v18 & 1) == 0) {
                v19 = v18->f0x20_32;
                if ((v19 & 0x3fffff) != 0) {
                    v18->f0x20_32 = v19 - 1;
                    sub_141543270(v18);
                    v17 = (struct s_1415f2ad0_37 *)shadow_0;
                }
            } else {
                *(ptr_u *)a2 = (void *)v18 - 1;
            }
        }
        *(ptr_u *)a2 = v17;
    }
    if (v17 != NULL && ((uint8_t)(uint64_t)v17 & 1) == 0) {
        v20 = v17->f0x20_32;
        if ((v20 & 0x3fffff) != 0) {
            v17->f0x20_32 = v20 - 1;
            sub_141543270(v17);
        }
    }
    return;
}
