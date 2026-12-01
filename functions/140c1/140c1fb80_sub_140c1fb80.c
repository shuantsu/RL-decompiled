/* sub_140c1fb80 @ 0x140c1fb80
 * 488 bytes, 33 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1fbcc (indirect)
 *   0x140c1fbd8 (indirect)
 *   0x140c1fc1c sub_1402d86e0
 *   0x140c1fc9a sub_1402d4070
 *   0x140c1fd1b sub_140324820
 *   0x140c1fd47 __security_check_cookie
 * structure: 13 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1425097b8 g_1425097b8 read 1
 * interface:
 *   signature: i64@rax sub_140c1fb80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c1fb80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c1fb80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[312];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1fb80_1) == 328, "");

struct s_140c1fb80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1fb80_0) == 244, "");

struct s_140c1fb80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1fb80_32) == 28, "");

// 0x140c1fb80 sub_140c1fb80 (488 bytes)
// likely: the result (heuristic)
void *sub_140c1fb80(struct s_140c1fb80_0 *a1, struct s_140c1fb80_1 *a2)
{
    uint64_t v1, v2, v5, v6, v7, v10, v11, v12, v14;
    void *v3;
    int32_t v4;
    uint8_t v8, v9, v13;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint64_t local_b8;
    uint32_t local_b0;
    uint8_t local_ac[8];
    uint32_t local_a0;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[8];
    uint8_t local_48[12];
    uint32_t local_3c;
    uint32_t local_38;

    local_a0 = 0;
    if (a2 == NULL) {
        return NULL;
    }
    VCALL(a2, 91)(a2, local_48) /* likely */;
    v1 = VCALL(a2, 92)(a2) /* likely */;
    v2 = a2->f0x140_64;
    v3 = (void *)a1 + 200;
    local_c8 = (uint64_t)v3;
    local_c0 = 0;
    local_bc = 1;
    local_b8 = (uint64_t)a1 + 216;
    local_b0 = 0xffffffff;
    *(uint64_u *)local_ac = 0;
    if (a1->f0xf0_32 == 0) {
        v4 = 0;
    L_b3:
        if (v4 < 0 || v4 >= *(int32_u *)(local_b8 + 24)) {
            return NULL;
        }
        v5 = v4;
        v6 = v5 * 104;
        v7 = v6 + *(uint64_u *)v3;
        *(uint128_u *)local_98 = 0;
        local_88 = 0;
        local_78 = 0;
        local_68 = 0;
        *(uint64_u *)local_58 = 0;
        *(uint64_u *)local_98 = v2;
        v8 = *(uint8_t *)&g_1425097b8;
        *(uint8_t *)local_58 = v8;
        v9 = *(uint8_t *)(v7 + 88);
        if (v9 == v8 && *(uint8_t *)(v7 + 89) == *(uint8_t *)&local_58[1]) {
            if (v9 == 2 || v9 == 3) {
                if (*(uint64_u *)(v7 + 24) == 0 || v2 == 0) {
                    v10 = *(uint64_u *)(v7 + 32);
                    if (v10 == 0) {
                        v11 = *(uint64_u *)(v7 + 24) == v2;
                    } else {
                        v12 = *(uint64_u *)&local_98[8];
                        if (v12 == 0) {
                            v11 = *(uint64_u *)(v7 + 24) == v2;
                        } else if (v10 != v12 || *(uint64_u *)(v7 + 40) != 0) {
                            v11 = 0;
                        } else {
                            v11 = 1;
                        }
                    }
                } else {
                    v11 = *(uint64_u *)(v7 + 24) == v2;
                }
            } else if (v9 != 11) {
                v11 = *(uint64_u *)(v7 + 24) == v2;
            } else {
                v11 = sub_1402d4070(v7 + 72, &local_68);
            }
            if ((uint32_t)v11 != 0) {
                v13 = 1;
                goto L_b26;
            }
        }
        v14 = v6 + *(uint64_u *)v3;
        if (*(uint32_u *)(v14 + 12) != local_3c || *(uint32_u *)(v14 + 16) != local_38 || *(uint32_u *)(v14 + 20) != (uint32_t)v1) {
            v13 = 0;
        } else {
            v13 = 1;
        }
    L_b26:
        if (v13 != 0) {
            return (void *)(v6 + *(uint64_u *)v3);
        }
        local_b0 = local_b0 & ~local_bc;
    }
    sub_1402d86e0(&local_c0);
    v4 = *(uint32_u *)local_ac;
    v3 = (void *)local_c8;
    goto L_b3;
}
