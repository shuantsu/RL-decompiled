/* class_141b8e7e0::vf122 @ 0x1404e1890
 * name: class_141b8e7e0::vf122 (vtable); C name class_141b8e7e0__vf122
 * 1054 bytes, 59 blocks, 281 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404e18f1 (indirect)
 *   0x1404e1a58 sub_1404f06a0
 *   0x1404e1ab8 sub_14058fc10
 *   0x1404e1ac4 sub_140593b10
 *   0x1404e1aff sub_1404c8d40
 *   0x1404e1b2a sub_1404c8d40
 *   0x1404e1b50 sub_1404c8d40
 *   0x1404e1b76 sub_1404c8d40
 *   0x1404e1b9c sub_1404c8d40
 *   0x1404e1bc2 sub_1404c8d40
 *   0x1404e1be8 sub_1404c8d40
 *   0x1404e1c06 sub_1404f08a0
 *   0x1404e1c45 sub_1404c8ac0
 *   0x1404e1c58 sub_1402d86e0
 *   0x1404e1c79 sub_140324820
 *   0x1404e1c86 sub_1402d3ad0
 *   0x1404e1c95 __security_check_cookie
 * structure: 31 ifs, 0 switches, 5 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7a88 g_1424f7a88 read|write 8
 * class: class_141b8e7e0 (slot 122, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 122 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 122 of 0x141b90638 vtable_141b90638 [code]
 * interface:
 *   signature: i32@rax class_141b8e7e0__vf122(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404c8ac0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404c8d40_0; /* likely: accessed elsewhere (types.h) */

struct class_141b8e7e0; /* likely: a class, its layout is in types.h */

struct s_1404e1890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404e1890_33 * */
    uint8_t _pad_0x58[104];
    uint64_t f0xc0_64; /* struct s_1404e1890_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e1890_32) == 200, "");

struct s_1404e1890_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404e1890_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e1890_33) == 136, "");

struct s_1404e1890_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404e1890_35 * */
    uint8_t _pad_0x58[272];
    uint64_t f0x168_64;
    uint64_t f0x170_64;
    uint64_t f0x178_64;
    uint64_t f0x180_64;
    uint64_t f0x188_64;
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e1890_34) == 408, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1404e1890_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404e1890_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e1890_35) == 136, "");

struct s_1404e1890_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404e1890_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e1890_36) == 88, "");

struct s_1404e1890_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404e1890_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e1890_37) == 136, "");

// 0x1404e1890 class_141b8e7e0__vf122 (1054 bytes)
// likely: the result (heuristic)
int32_t class_141b8e7e0__vf122(struct class_141b8e7e0 *this, uint64_t a2, struct s_1404c8d40_0 *a3, struct s_1404c8ac0_0 *a4, uint64_t a5)
{
    uint64_t v1, v5, v6, v9, v20, v23, v25, v30, v31, v32, v33, v34, v35, v37, v39;
    uint32_t v2, v3, v8, v10, v12, v14, v15, v16, v17;
    int32_t v4, v7, v11, v13, v18, v22;
    uint128_t v19;
    void *v21, *v28;
    struct s_1404e1890_32 *v24;
    struct s_1404e1890_33 *v26;
    struct s_1404e1890_34 *v27;
    struct s_1404e1890_35 *v29;
    struct s_1404e1890_36 *v36;
    struct s_1404e1890_37 *v38;
    uint64_t local_148;
    uint8_t local_140[16];
    uint8_t local_130[16];
    uint8_t local_120[4];
    uint8_t local_11c[4];
    uint8_t local_118[4];
    uint8_t local_114[4];
    uint8_t local_110[4];
    uint8_t local_10c[4];
    uint8_t local_108[4];
    uint8_t local_104[4];
    uint8_t local_100[16];
    uint8_t local_f0[16];
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[40];
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_68;
    uint32_t local_60;

    v1 = a5;
    local_a8 = 0;
    local_a0 = 0;
    local_88 = 0;
    *(uint64_u *)local_80 = 0;
    local_78 = 0;
    local_68 = 0;
    local_60 = 0;
    v2 = (uint32_t)this->vt->vf143(this, a2, &local_a8, v1, &local_a8) /* likely */;
    if (v2 != 1) {
        v3 = 0;
    } else {
        *(uint32_u *)local_140 = 0;
        *(uint32_u *)&local_140[4] = v2;
        *(ptr_u *)&local_140[8] = local_98;
        *(uint32_u *)local_130 = 0xffffffff;
        *(uint64_u *)&local_130[4] = 0;
        v4 = *(uint32_u *)local_80;
        if (v4 != 0) {
            v5 = local_88;
            v6 = (v5 != 0 ? 0 : (uint64_t)local_98) | v5;
            v7 = (v4 - 1) / 32;
            v8 = *(uint32_u *)v6;
            if (v8 != 0) {
                v9 = v8;
                v10 = 0;
            } else {
                v11 = 0;
                v12 = 0;
                do {
                    v13 = v11 + 1;
                    *(uint32_u *)local_140 = v13;
                    v14 = v12 + 32;
                    *(uint32_u *)&local_130[8] = v14;
                    if (v13 > v7) {
                        *(uint32_u *)&local_130[4] = v4;
                        goto L_b11;
                    }
                    v15 = *(uint32_u *)(v6 + ((int64_t)v11 << 2) + 4);
                    *(uint32_u *)local_130 = 0xffffffff;
                    v11 = v13;
                    v12 = v14;
                } while (v15 == 0);
                v9 = v15;
                v10 = v14;
            }
            v16 = ~(uint32_t)(v9 - 1) & (uint32_t)v9;
            *(uint32_u *)&local_140[4] = v16;
            if (v16 != 0) {
                v17 = 31 - (uint32_t)(v16 == 0 ? (uint64_t)v16 : (uint64_t)(31 - clz32(v16)));
            } else {
                v17 = 32;
            }
            v18 = v10 - v17 + 31;
            *(uint32_u *)&local_130[4] = v18 > v4 ? v4 : v18;
        }
    L_b11:
        *(ptr_u *)local_d0 = &local_a8;
        *(uint128_u *)&local_d0[8] = *(uint128_u *)local_140;
        v19 = *(uint128_u *)local_130;
        *(uint128_u *)&local_d0[24] = v19;
        *(uint128_u *)local_100 = *(uint128_u *)local_d0;
        *(uint128_u *)local_f0 = *(uint128_u *)&local_d0[16];
        local_e0 = v_shuffle64x2(v19, v19, 1, 3);
        local_d8 = (uint64_t)&local_a8;
        *(uint32_u *)local_130 = (uint32_t)0xffffffff << ((uint8_t)v4 & 0x1f);
        *(uint32_u *)&local_130[4] = v4;
        v20 = *(uint64_u *)local_130;
        for (;;) {
            v21 = *(ptr_u *)local_100;
            v22 = *(uint32_u *)&local_f0[12];
            if ((uint32_t)v22 == (uint32_t)(v20 >> 32) && *(uint64_u *)local_f0 == (uint64_t)local_98 && (void *)v21 == &local_a8) break;
            v23 = ((int64_t)v22 << 4) + *(uint64_u *)v21;
            v24 = *(ptr_u *)v23;
            if (v24 == NULL) goto continue_b53;
            v25 = sub_1404f06a0();
            if (v25 != 0) {
                v26 = (struct s_1404e1890_33 *)v24->f0x50_64;
                if (v26 == NULL) goto continue_b53;
                while ((uint64_t)v26 != v25) {
                    v26 = (struct s_1404e1890_33 *)v26->f0x80_64;
                    if (v26 == NULL) goto continue_b53;
                }
            }
            v27 = (struct s_1404e1890_34 *)v24->f0xc0_64;
            if (v27 != NULL) {
                *(uint64_u *)local_140 = 0;
                *(uint64_u *)&local_140[8] = 0;
                v28 = *(ptr_u *)&g_1424f7a88;
                if (v28 == NULL) {
                    *(uint64_u *)&g_1424f7a88 = sub_14058fc10(u"Engine");
                    sub_140593b10();
                    v28 = *(ptr_u *)&g_1424f7a88;
                    if (v28 == NULL) goto L_b30;
                }
                v29 = (struct s_1404e1890_35 *)v27->f0x50_64;
                while (v29 != NULL) {
                    if (v29 == v28) goto L_b30;
                    v29 = (struct s_1404e1890_35 *)v29->f0x80_64;
                }
                sub_1404c8d40(a3, local_120, (void *)v24 + 192, 0);
                goto L_b42;
            L_b30:
                v30 = v27->f0x168_64;
                if (v30 != 0) {
                    local_148 = v30;
                    sub_1404c8d40(a3, local_11c, &local_148, 0);
                }
                v31 = v27->f0x170_64;
                if (v31 != 0) {
                    local_148 = v31;
                    sub_1404c8d40(a3, local_118, &local_148, 0);
                }
                v32 = v27->f0x178_64;
                if (v32 != 0) {
                    local_148 = v32;
                    sub_1404c8d40(a3, local_114, &local_148, 0);
                }
                v33 = v27->f0x180_64;
                if (v33 != 0) {
                    local_148 = v33;
                    sub_1404c8d40(a3, local_110, &local_148, 0);
                }
                v34 = v27->f0x188_64;
                if (v34 != 0) {
                    local_148 = v34;
                    sub_1404c8d40(a3, local_10c, &local_148, 0);
                }
                v35 = v27->f0x190_64;
                if (v35 != 0) {
                    local_148 = v35;
                    sub_1404c8d40(a3, local_108, &local_148, 0);
                }
            L_b42:
                *(uint64_u *)&local_140[8] = 0;
            }
            if (a4 == NULL) goto continue_b53;
            v36 = *(ptr_u *)v23;
            if (v36 == NULL) goto continue_b53;
            v37 = sub_1404f08a0();
            if (v37 != 0) {
                v38 = (struct s_1404e1890_37 *)v36->f0x50_64;
                if (v38 == NULL) goto continue_b53;
                while ((uint64_t)v38 != v37) {
                    v38 = (struct s_1404e1890_37 *)v38->f0x80_64;
                    if (v38 == NULL) goto continue_b53;
                }
            }
            sub_1404c8ac0(a4, local_104, (void *)v36 + 312, 0);
        continue_b53:
            *(uint32_u *)&local_f0[8] = *(uint32_u *)&local_f0[8] & ~*(uint32_u *)&local_100[12];
            sub_1402d86e0(&local_100[8]);
        }
        v3 = 1;
    }
    local_60 = 0;
    v39 = local_68;
    if (v39 != 0) {
        sub_140324820(v39) /* likely */;
        local_68 = 0;
    }
    sub_1402d3ad0(&local_a8);
    return v3;
}
