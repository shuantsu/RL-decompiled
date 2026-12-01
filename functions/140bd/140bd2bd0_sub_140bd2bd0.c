/* sub_140bd2bd0 @ 0x140bd2bd0
 * 401 bytes, 16 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bd2c10 (indirect)
 *   0x140bd2c3b (indirect)
 *   0x140bd2c5c sub_1405b0530
 *   0x140bd2ca3 sub_140396550
 *   0x140bd2ce5 class_141d66400::class_141d66400
 *   0x140bd2d0b (indirect)
 *   0x140bd2d23 (indirect)
 *   0x140bd2d3f sub_140324820
 *   0x140bd2d50 (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d78c90 u"SendClientAuthEndSessionRequest: ClientConnection is not in ..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140bd2bd0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bd2bd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd2bd0_1) == 48, "");

struct s_1405b0530_0; /* likely: accessed elsewhere (types.h) */

struct s_140bd2bd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd2bd0_32) == 204, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140bd2bd0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4288];
    uint64_t f0x10c8_64; /* struct s_140bd2bd0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd2bd0_33) == 4304, "");

struct s_140bd2bd0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd2bd0_34) == 105, "");

// 0x140bd2bd0 sub_140bd2bd0 (401 bytes)
// likely: that there is no result (heuristic)
void sub_140bd2bd0(uint64_t a1, struct s_140bd2bd0_1 *a2, void *a3)
{
    void *v1, *v3, *v4, *v9;
    uint64_t v2, v5, v15;
    struct s_1405b0530_0 *v6;
    struct s_140bd2bd0_32 *v7;
    int32_t v8, v11;
    int64_t v10;
    struct s_140bd2bd0_33 *v12;
    struct s_140bd2bd0_34 *v13, *v14;
    uint64_t local_e8;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = shadow_2;
    v6 = *(ptr_u *)&g_1424ffc98;
    if (v6 != NULL) {
        *(uint64_u *)shadow_1 = 0;
        v7 = (struct s_140bd2bd0_32 *)sub_1405b0530(v6, 0);
        if (v7 != NULL) {
            v8 = v7->f0xc8_32;
            if (v8 >= 1) {
                v9 = (void *)v7->f0xc0_64;
                v10 = 0;
                v11 = 0;
                do {
                    if (*(uint64_u *)(v9 + (v10 << 3)) != v5) goto continue_140bd2c86;
                    v12 = *(ptr_u *)(v9 + ((int64_t)v11 << 3));
                    if (v12 == NULL) break;
                    v13 = (struct s_140bd2bd0_34 *)v12->f0x10c8_64;
                    if (v13 != NULL && (v13->f0x68_8 & 2) == 0) {
                        class_141d66400__ctor((struct class_141d66400 *)&local_e8, v13, 0);
                        *(uint8_t *)shadow_1 = 36;
                        VCALL(&local_e8, 1)(&local_e8, shadow_1, 1) /* likely */;
                        v14 = (struct s_140bd2bd0_34 *)v12->f0x10c8_64;
                        VCALL(v14, 85)(v14, &local_e8, 1) /* likely */;
                        local_50 = 0;
                        v15 = local_58;
                        if (v15 != 0) {
                            sub_140324820(v15) /* likely */;
                        }
                    }
                    VCALL(v12, 85)(v12, 0, 0) /* likely */;
                    *(uint32_u *)a3 = 1;
                    return;
                continue_140bd2c86:
                    v10 = v10 + 1;
                    v11 = v11 + 1;
                } while (v10 < v8);
            }
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"SendClientAuthEndSessionRequest: ClientConnection is not in NetDriver->ClientConnections") /* likely */;
    *(uint32_u *)a3 = 0;
    return;
}
