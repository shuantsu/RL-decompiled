/* sub_140bd3740 @ 0x140bd3740
 * 648 bytes, 24 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bd37cd (indirect)
 *   0x140bd37e9 (indirect)
 *   0x140bd382a (indirect)
 *   0x140bd38a0 sub_1402d86e0
 *   0x140bd38eb sub_140bde120
 *   0x140bd390c sub_1402d86e0
 *   0x140bd3940 (indirect)
 *   0x140bd3995 sub_140324820
 *   0x140bd39a2 __security_check_cookie
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140bd3740(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bd3740_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140bd3740_33 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_140bd3740_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd3740_1) == 48, "");

struct s_140bd3740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[28];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[8];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd3740_0) == 200, "");

struct s_140bd3740_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd3740_32) == 2, "");

struct s_140bd3740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd3740_33) == 160, "");

struct s_140bd3740_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd3740_34) == 28, "");

// 0x140bd3740 sub_140bd3740 (648 bytes)
// likely: that there is no result (heuristic)
void sub_140bd3740(struct s_140bd3740_0 *a1, struct s_140bd3740_1 *a2)
{
    struct s_140bd3740_32 *v1, *v6, *v8, *v10, *v13, *v16, *v20;
    uint64_t v2, v4, v5, v9, v11, v17, v21, v22, v23;
    void *v3, *v12;
    int32_t v7;
    uint8_t v14, v15, v18, v19;
    uint64_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint64_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint64_t local_128;
    uint32_t local_120;
    uint64_t local_11c;
    uint128_t local_110;
    uint128_t local_100;
    uint128_t local_f0;
    uint8_t local_e0[16];
    uint64_t local_d0;
    uint8_t local_b8[128];

    local_11c = 0;
    local_128 = 0;
    local_120 = 0;
    local_110 = 0;
    local_100 = 0;
    local_f0 = 0;
    *(uint128_u *)local_e0 = 0;
    local_d0 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (struct s_140bd3740_32 *)a2->f0x28_64;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_128) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd8;
    if (v3 != NULL) {
        VCALL(v3, 52)(v3, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v4 = *(uint64_u *)&g_1423b0dd0;
    v5 = v4 != 0 ? v4 : (uint64_t)&local_128;
    v6 = (struct s_140bd3740_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v6->f0x1_8;
    if (v6->f0x1_8 == 65) {
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    if (a1->f0x98_32 != a1->f0xc4_32) {
        local_158 = (uint64_t)a1 + 144;
        local_150 = 0;
        local_14c = 1;
        local_148 = (uint64_t)a1 + 160;
        local_140 = 0xffffffff;
        local_13c = 0;
        local_138 = 0;
        if (a1->f0xb8_32 == 0) {
            v7 = 0;
        } else {
            sub_1402d86e0(&local_150);
            v7 = local_13c;
        }
        v8 = (struct s_140bd3740_32 *)a2->f0x28_64;
        v9 = v8->f0x0_16;
        v10 = (void *)v8 + 2;
        a2->f0x28_64 = (uint64_t)v10;
        for (;;) {
            if (v7 < 0 || v7 >= *(int32_u *)(local_148 + 24)) {
                v11 = *(uint64_u *)(a2->f0x18_64 + 152) + 1 + v9;
                a2->f0x28_64 = v11;
                break;
            }
            v12 = (void *)((int64_t)v7 * 104 + *(uint64_u *)local_158);
            sub_140bde120(v5, v12);
            *(uint8_t *)(v5 + 96) = *(uint8_t *)(v12 + 96);
            *(uint32_u *)(v5 + 100) = *(uint32_u *)(v12 + 100);
            local_140 = local_140 & ~local_14c;
            sub_1402d86e0(&local_150);
            v13 = (struct s_140bd3740_32 *)a2->f0x28_64;
            v14 = v13->f0x0_8;
            if (v14 == 48) {
                v15 = v14;
            } else {
                v15 = v14;
                v16 = v13;
                for (;;) {
                    if (v15 == 49) {
                        v13 = v16;
                        break;
                    }
                    v17 = v13->f0x0_8;
                    a2->f0x28_64 = (uint64_t)&v13->f0x1_8;
                    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v17 << 3)))(a2->f0x20_64, a2, local_b8) /* likely */;
                    v13 = (struct s_140bd3740_32 *)a2->f0x28_64;
                    v18 = v13->f0x0_8;
                    if (v18 == 48) {
                        v15 = v18;
                        break;
                    }
                    v15 = v18;
                    v16 = v13;
                }
            }
            v19 = v13->f0x0_8;
            a2->f0x28_64 = (uint64_t)&v13->f0x1_8;
            if (v19 == 49) {
                a2->f0x28_64 = (uint64_t)v10;
            }
            if (v15 == 48) break;
            v7 = local_13c;
        }
    } else {
        v20 = (struct s_140bd3740_32 *)a2->f0x28_64;
        v21 = v20->f0x0_16;
        a2->f0x28_64 = (uint64_t)v20 + 2;
        v22 = v21 + (*(uint64_u *)(a2->f0x18_64 + 152) + 1);
        a2->f0x28_64 = v22;
    }
    *(uint64_u *)&local_e0[8] = 0;
    v23 = *(uint64_u *)local_e0;
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
    }
    return;
}
