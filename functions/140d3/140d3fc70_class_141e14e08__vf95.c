/* class_141e14e08::vf95 @ 0x140d3fc70
 * name: class_141e14e08::vf95 (vtable); C name class_141e14e08__vf95
 * 532 bytes, 21 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d3fcb6 sub_1405b0530
 *   0x140d3fd03 sub_140396550
 *   0x140d3fd16 sub_140324820
 *   0x140d3fd29 __security_check_cookie
 *   0x140d3fd69 sub_140396550
 *   0x140d3fd7b sub_140c1c340
 *   0x140d3fd98 sub_1402e5cb0
 *   0x140d3fddb (indirect)
 *   0x140d3fe02 (indirect)
 *   0x140d3fe34 sub_1402d3fe0
 *   0x140d3fe57 sub_140c36fe0
 *   0x140d3fe71 sub_140324820
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e02420 u"SendClientAuthRequest: Failed to match ClientConnection to N..."
 *   0x141e024e0 u"SendClientAuthRequest: GSteamGameServer is not set, failed t..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x14250aed0 g_14250aed0 arg
 *   0x14250dd58 g_14250dd58 read 8
 * class: class_141e14e08 (slot 95, introduced)
 * vtable slots:
 *   slot 95 of 0x141e14e08 vtable_141e14e08 [code]
 * interface:
 *   signature: i32@rax class_141e14e08__vf95(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d3fc70_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3fc70_2) == 66, "");

struct class_141e14e08; /* likely: a class, its layout is in types.h; fields used here: f0x90_64 */

struct s_1405b0530_0; /* likely: accessed elsewhere (types.h) */

struct s_140d3fc70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3fc70_32) == 204, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d3fc70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[3];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3fc70_33) == 104, "");

struct s_140d3fc70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3fc70_34) == 104, "");

// 0x140d3fc70 class_141e14e08__vf95 (532 bytes)
// likely: the result (heuristic)
int32_t class_141e14e08__vf95(struct class_141e14e08 *this, uint64_t a2, struct s_140d3fc70_2 *a3)
{
    struct s_1405b0530_0 *v1;
    struct s_140d3fc70_32 *v2;
    int32_t v3, v6;
    void *v4, *v7;
    int64_t v5;
    struct s_140d3fc70_33 *v8;
    uint32_t v9;
    struct s_140d3fc70_34 *v10;
    uint64_t v11, v12;
    uint8_t local_38[16];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 != NULL) {
        *(uint64_u *)local_38 = 0;
        v2 = (struct s_140d3fc70_32 *)sub_1405b0530(v1, 0);
        if (v2 != NULL) {
            v3 = v2->f0xc8_32;
            if (v3 >= 1) {
                v4 = (void *)v2->f0xc0_64;
                v5 = 0;
                v6 = 0;
                do {
                    if (*(uint64_u *)(v4 + (v5 << 3)) != a2) goto continue_140d3fce6;
                    v7 = *(ptr_u *)(v4 + ((int64_t)v6 << 3));
                    if (v7 == NULL) break;
                    if (*(uint64_u *)&g_14250dd58 == 0) {
                        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"SendClientAuthRequest: GSteamGameServer is not set, failed to retrieve game server info") /* likely */;
                        a3->f0x38_64 = 0;
                        goto L_b7;
                    }
                    v8 = (struct s_140d3fc70_33 *)sub_140c1c340(this, v7);
                    if (v8 != NULL) {
                        v9 = v8->f0x64_32;
                        if (v9 != 0) {
                            sub_140c36fe0(&g_14250aed0, v9);
                            v8->f0x64_32 = 0;
                        }
                    } else {
                        sub_1402e5cb0((void *)this + 144, local_38);
                        v10 = *(ptr_u *)&local_38[8];
                        *(uint128_u *)v10 = 0;
                        *(uint128_u *)((void *)v10 + 16) = 0;
                        *(uint128_u *)((void *)v10 + 32) = 0;
                        *(uint128_u *)((void *)v10 + 48) = 0;
                        *(uint128_u *)((void *)v10 + 64) = 0;
                        *(uint128_u *)((void *)v10 + 80) = 0;
                        v10->f0x60_64 = 0;
                        v8 = (struct s_140d3fc70_33 *)(this->f0x90_64 + (int64_t)*(int32_u *)local_38 * 104);
                        *(uint32_u *)&local_38[12] = (uint32_t)VCALL(v7, 90)(v7) /* likely */;
                        *(uint64_u *)local_38 = 0;
                        *(uint32_u *)&local_38[8] = 0;
                        *(uint128_u *)v8 = *(uint128_u *)local_38;
                        *(uint32_u *)((void *)v8 + 16) = 0;
                        *(uint32_u *)((void *)v8 + 20) = (uint32_t)VCALL(v7, 92)(v7) /* likely */;
                        *(uint64_u *)((void *)v8 + 24) = a3->f0x0_64;
                        *(uint128_u *)((void *)v8 + 32) = *(uint128_u *)((void *)a3 + 8);
                        *(uint128_u *)((void *)v8 + 48) = *(uint128_u *)((void *)a3 + 24);
                        *(uint64_u *)((void *)v8 + 64) = a3->f0x28_64;
                        sub_1402d3fe0((void *)v8 + 72, (void *)a3 + 48);
                        *(uint8_t *)((void *)v8 + 88) = a3->f0x40_8;
                        *(uint8_t *)((void *)v8 + 89) = a3->f0x41_8;
                    }
                    v8->f0x60_8 = 0;
                    a3->f0x38_64 = 0;
                    v11 = a3->f0x30_64;
                    if (v11 != 0) {
                        sub_140324820(v11) /* likely */;
                        a3->f0x30_64 = 0;
                    }
                    return 1;
                continue_140d3fce6:
                    v5 = v5 + 1;
                    v6 = v6 + 1;
                } while (v5 < v3);
            }
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"SendClientAuthRequest: Failed to match ClientConnection to NetDriver->ClientConnections list") /* likely */;
    a3->f0x38_64 = 0;
L_b7:
    v12 = a3->f0x30_64;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        a3->f0x30_64 = 0;
    }
    return 0;
}
