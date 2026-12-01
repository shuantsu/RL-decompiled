/* sub_1407328b0 @ 0x1407328b0
 * 721 bytes, 44 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14073290f sub_14094ba40
 *   0x140732946 sub_14094ba40
 *   0x140732985 sub_1405b7540
 *   0x140732991 sub_1405bb2d0
 *   0x140732a07 sub_140824770
 *   0x140732a34 sub_14094ba40
 *   0x140732aa5 (indirect)
 *   0x140732af8 sub_1403933c0
 *   0x140732b40 sub_1403933c0
 * structure: 24 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424f7d40 g_1424f7d40 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_1407328b0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407328b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1407328b0_32 * */
    uint8_t _pad_0xe8[20];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[112];
    uint64_t f0x170_64; /* pointer */
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[84];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407328b0_2) == 472, "");

struct s_1407328b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407328b0_1) == 12, "");

struct s_1407328b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407328b0_32) == 424, "");

struct s_14094ba40_0; /* likely: accessed elsewhere (types.h) */

struct s_1407328b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407328b0_34 * */
    uint8_t _pad_0x58[604];
    uint8_t f0x2b4_8;
    uint8_t _pad_0x2b5[11];
    uint32_t f0x2c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407328b0_33) == 708, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1407328b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407328b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407328b0_34) == 136, "");

struct s_1407328b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[704];
    uint32_t f0x2c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407328b0_35) == 708, "");

struct s_1407328b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407328b0_36) == 432, "");

struct s_1407328b0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407328b0_37 * */
    uint64_t f0x8_64; /* struct s_1407328b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407328b0_37) == 16, "");

struct s_1407328b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407328b0_38) == 68, "");

struct s_1407328b0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407328b0_39) == 48, "");

struct s_1407328b0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407328b0_40) == 56, "");

struct s_1407328b0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407328b0_41) == 48, "");

struct s_1407328b0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407328b0_42) == 56, "");

// 0x1407328b0 sub_1407328b0 (721 bytes)
// likely: the result (heuristic)
void *sub_1407328b0(uint64_t a1, struct s_1407328b0_1 *a2, struct s_1407328b0_2 *a3, uint32_t a4)
{
    struct s_1407328b0_32 *v1;
    bool v2;
    struct s_1407328b0_33 *v3, *v6;
    uint64_t v4, v15, v17;
    int32_t v5, v9;
    void *v7, *v10, *v11;
    struct s_1407328b0_34 *v8;
    struct s_1407328b0_37 *v12;
    struct s_1407328b0_35 *v13;
    struct s_1407328b0_38 *v14;
    struct s_1407328b0_39 *v16;
    struct s_1407328b0_41 *v18;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;

    if (a3 != NULL) {
        v1 = (struct s_1407328b0_32 *)a3->f0xe0_64;
        v2 = v1 == NULL;
        if (v2 || a3->f0x1d0_64 == 0) {
            if ((a3->f0xfc_32 & 0xc000000) != 0 || *(uint32_u *)&g_1423c1728 == 0) {
                if (a4 == 0) goto L_140732a2d;
                v3 = (struct s_1407328b0_33 *)sub_14094ba40(*(uint64_u *)&g_1424ffc98);
                if ((int32_t)a3->f0x178_32 < 1) {
                    return (void *)v3;
                }
                v4 = 0;
                v5 = 0;
                do {
                    v6 = *(ptr_u *)(v4 + a3->f0x170_64);
                    if (v6 == NULL) goto continue_b24;
                    if (*(uint64_u *)&g_1424f7d40 == 0) {
                        *(uint64_u *)&g_1424f7d40 = sub_1405b7540(u"Engine");
                        sub_1405bb2d0();
                    }
                    v7 = *(ptr_u *)&g_1424f7d40;
                    if (v7 != NULL) {
                        v8 = (struct s_1407328b0_34 *)v6->f0x50_64;
                        if (v8 == NULL) goto continue_b24;
                        while (v8 != v7) {
                            v8 = (struct s_1407328b0_34 *)v8->f0x80_64;
                            if (v8 == NULL) goto continue_b24;
                        }
                    }
                    if ((int32_t)v6->f0x2c0_32 <= (int32_t)v3->f0x2c0_32) goto continue_b24;
                    if ((v6->f0x2b4_8 & 0x20) == 0) {
                        local_68 = 0;
                        local_60 = 0;
                        local_58 = a2->f0x0_64;
                        local_50 = a2->f0x8_32;
                        if ((uint32_t)sub_140824770(v6, &local_58, &local_68) == 0) goto continue_b24;
                    }
                    v3 = v6;
                continue_b24:
                    v9 = v5 + 1;
                    v4 = v4 + 8;
                    v5 = v9;
                } while (v5 < (int32_t)a3->f0x178_32);
                return (void *)v3;
            }
            if (v2) {
                v3 = (struct s_1407328b0_33 *)sub_14094ba40(*(uint64_u *)&g_1424ffc98);
                return (void *)v3;
            }
        }
        v3 = (struct s_1407328b0_33 *)v1->f0x1a0_64;
        if (v3 != NULL) {
            return (void *)v3;
        }
        v3 = (struct s_1407328b0_33 *)sub_14094ba40(*(uint64_u *)&g_1424ffc98);
        return (void *)v3;
    }
L_140732a2d:
    v3 = (struct s_1407328b0_33 *)sub_14094ba40(*(uint64_u *)&g_1424ffc98);
    local_48 = (uint64_t)&g_1423b0d20;
    local_40 = *(uint64_u *)&g_1423b0d30;
    local_38 = *(uint64_u *)&g_1423b0d48;
    local_30 = 0;
    local_28 = *(uint64_u *)&g_1423b0d50;
    *(ptr_u *)&g_1423b0d50 = &local_48;
    *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
    v10 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 424);
    v11 = *(ptr_u *)v10;
    local_68 = 0;
    local_60 = 0;
    v12 = (struct s_1407328b0_37 *)VTCALL(v11, 5)(v10, &g_1423b0d20, a2, &local_68, 0x8000) /* likely */;
    while (v12 != NULL) {
        v13 = (struct s_1407328b0_35 *)v12->f0x8_64;
        if (v13 != NULL) {
            v3 = (int32_t)v13->f0x2c0_32 > (int32_t)v3->f0x2c0_32 ? (struct s_1407328b0_33 *)v13 : v3;
        }
        v12 = (struct s_1407328b0_37 *)v12->f0x0_64;
    }
    v14 = (struct s_1407328b0_38 *)local_48;
    if (v14 != NULL && local_30 == 0) {
        local_30 = 1;
        v14->f0x40_32 = v14->f0x40_32 - 1;
        v15 = local_38;
        v16 = (struct s_1407328b0_39 *)local_48;
        if (v15 != v16->f0x28_64) {
            sub_1403933c0(v16, v15);
            v16 = (struct s_1407328b0_39 *)local_48;
        }
        v16->f0x10_64 = local_40;
        *(uint64_u *)(local_48 + 48) = local_28;
        local_40 = 0;
        v14 = (struct s_1407328b0_38 *)local_48;
    }
    if (v14 != NULL && local_30 == 0) {
        local_30 = 1;
        v14->f0x40_32 = v14->f0x40_32 - 1;
        v17 = local_38;
        v18 = (struct s_1407328b0_41 *)local_48;
        if (v17 != v18->f0x28_64) {
            sub_1403933c0(v18, v17);
            v18 = (struct s_1407328b0_41 *)local_48;
        }
        v18->f0x10_64 = local_40;
        *(uint64_u *)(local_48 + 48) = local_28;
    }
    return (void *)v3;
}
