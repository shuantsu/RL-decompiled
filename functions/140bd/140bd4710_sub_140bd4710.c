/* sub_140bd4710 @ 0x140bd4710
 * 620 bytes, 27 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bd4770 (indirect)
 *   0x140bd47b9 (indirect)
 *   0x140bd47d5 (indirect)
 *   0x140bd4815 (indirect)
 *   0x140bd4833 sub_140ba54e0
 *   0x140bd483f sub_140ba6e70
 *   0x140bd4887 (indirect)
 *   0x140bd4893 (indirect)
 *   0x140bd48dd sub_1402d86e0
 *   0x140bd492e sub_140bde120
 *   0x140bd494e sub_140324820
 *   0x140bd495b __security_check_cookie
 * structure: 16 ifs, 0 switches, 1 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x14250a6c8 g_14250a6c8 read|write 8
 * interface:
 *   signature: void sub_140bd4710(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bd4710_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd4710_1) == 48, "");

struct s_140bd4710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd4710_0) == 412, "");

struct s_140bd4710_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140bd4710_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd4710_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140bd4710_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140bd4710_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd4710_33) == 136, "");

struct s_140bd4710_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd4710_34) == 28, "");

// 0x140bd4710 sub_140bd4710 (620 bytes)
// likely: that there is no result (heuristic)
void sub_140bd4710(struct s_140bd4710_0 *a1, struct s_140bd4710_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v8, *v9, *v11, *v16;
    uint64_t v2, v4, v6, v7, v13, v17;
    struct s_140bd4710_32 *v10;
    struct s_140bd4710_33 *v12;
    int32_t v14;
    uint32_t v15;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[12];
    uint32_t local_bc;
    uint32_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint64_t local_48;

    local_d0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_d0) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    local_a8 = 0;
    local_98 = 0;
    local_88 = 0;
    local_78 = 0;
    *(uint128_u *)local_68 = 0;
    *(uint128_u *)local_58 = 0;
    local_48 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_a8) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    v7 = v6 != 0 ? v6 : (uint64_t)&local_a8;
    v8 = (void *)a2->f0x28_64;
    v9 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 == 65) {
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v10 = (struct s_140bd4710_32 *)local_d0;
    if (v10 != NULL) {
        v11 = *(ptr_u *)&g_14250a6c8;
        if (v11 == NULL) {
            *(uint64_u *)&g_14250a6c8 = sub_140ba54e0(u"Engine");
            sub_140ba6e70();
            v11 = *(ptr_u *)&g_14250a6c8;
            if (v11 == NULL) goto L_b12;
        }
        v12 = (struct s_140bd4710_33 *)v10->f0x50_64;
        if (v12 == NULL) {
            v10 = NULL;
        } else {
            while (v12 != v11) {
                v12 = (struct s_140bd4710_33 *)v12->f0x80_64;
                if (v12 == NULL) {
                    v10 = NULL;
                    break;
                }
            }
        }
    }
L_b12:
    if (v10 != NULL) {
        VCALL(v10, 91)(v10, local_c8) /* likely */;
        v13 = VCALL(v10, 92)(v10) /* likely */;
        local_f8 = (uint64_t)a1 + 368;
        local_f0 = 0;
        local_ec = 1;
        local_e8 = (uint64_t)a1 + 384;
        local_e0 = 0xffffffff;
        local_dc = 0;
        local_d8 = 0;
        if (a1->f0x198_32 == 0) {
            v14 = 0;
        L_b15:
            if (v14 < 0) {
                v15 = 0;
                goto L_b24;
            }
            if (v14 >= *(int32_u *)(local_e8 + 24)) {
                v15 = 0;
                goto L_b24;
            }
            v16 = (void *)((int64_t)v14 * 104 + *(uint64_u *)local_f8);
            if (*(uint32_u *)(v16 + 12) == local_bc) {
                if (*(uint32_u *)(v16 + 16) == local_b8 && *(uint32_u *)(v16 + 20) == (uint32_t)v13) {
                    if (v16 == NULL) {
                        v15 = 0;
                        goto L_b24;
                    }
                    sub_140bde120(v7, v16);
                    *(uint32_u *)(v7 + 96) = *(uint32_u *)(v16 + 96);
                    v15 = 1;
                    goto L_b24;
                }
            }
            local_e0 = local_e0 & ~local_ec;
        }
        sub_1402d86e0(&local_f0);
        v14 = local_dc;
        goto L_b15;
    }
    v15 = 0;
L_b24:
    *(uint32_u *)a3 = v15;
    *(uint64_u *)local_58 = 0;
    v17 = *(uint64_u *)&local_68[8];
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
    }
    return;
}
