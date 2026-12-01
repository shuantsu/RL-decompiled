/* sub_140bd2aa0 @ 0x140bd2aa0
 * 301 bytes, 11 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bd2ade (indirect)
 *   0x140bd2b03 (indirect)
 *   0x140bd2b2e (indirect)
 *   0x140bd2b4d sub_1405b0530
 *   0x140bd2b93 sub_140396550
 *   0x140bd2bba (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d78bf0 u"SendServerAuthResponse: ClientConnection is not in NetDriver..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140bd2aa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bd2aa0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd2aa0_1) == 48, "");

struct s_1405b0530_0; /* likely: accessed elsewhere (types.h) */

struct s_140bd2aa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd2aa0_32) == 204, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140bd2aa0 sub_140bd2aa0 (301 bytes)
// likely: that there is no result (heuristic)
void sub_140bd2aa0(void *a1, struct s_140bd2aa0_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v7, *v14;
    uint64_t v2, v3, v5, v8, v11, v17;
    struct s_1405b0530_0 *v9;
    uint32_t v10;
    struct s_140bd2aa0_32 *v12;
    int32_t v13, v16;
    int64_t v15;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    shadow_2 = 0;
    v2 = *(uint8_t *)v1;
    v3 = a2->f0x20_64;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(v3, a2, &shadow_2) /* likely */;
    v4 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v6 = (void *)a2->f0x28_64;
    v7 = v6 + 1;
    a2->f0x28_64 = (uint64_t)v7;
    if (*(uint8_t *)v7 == 65) {
        v8 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v8, a2, 0) /* likely */;
    }
    v9 = *(ptr_u *)&g_1424ffc98;
    v10 = shadow_1;
    v11 = shadow_2;
    if (v9 != NULL) {
        shadow_3 = 0;
        v12 = (struct s_140bd2aa0_32 *)sub_1405b0530(v9, 0);
        if (v12 != NULL) {
            v13 = v12->f0xc8_32;
            if (v13 >= 1) {
                v14 = (void *)v12->f0xc0_64;
                v15 = 0;
                v16 = 0;
                do {
                    if (*(uint64_u *)(v14 + (v15 << 3)) != v11) goto continue_140bd2b76;
                    v17 = *(uint64_u *)(v14 + ((int64_t)v16 << 3));
                    if (v17 == 0) break;
                    *(uint32_u *)a3 = (uint32_t)VCALL(a1, 87)(a1, v17, v10) /* likely */;
                    return;
                continue_140bd2b76:
                    v15 = v15 + 1;
                    v16 = v16 + 1;
                } while (v15 < v13);
            }
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"SendServerAuthResponse: ClientConnection is not in NetDriver->ClientConnections") /* likely */;
    *(uint32_u *)a3 = 0;
    return;
}
