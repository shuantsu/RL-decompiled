/* sub_140bd8200 @ 0x140bd8200
 * 410 bytes, 20 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bd8245 (indirect)
 *   0x140bd8270 (indirect)
 *   0x140bd82b5 (indirect)
 *   0x140bd82d3 sub_140396550
 *   0x140bd82ed sub_140c3e090
 *   0x140bd8327 sub_140396550
 *   0x140bd834f sub_140467610
 *   0x140bd835f sub_140c46840
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7b1c0 u"Can't end an online game in state %i"
 *   0x141d7b210 u"Can't end an online game that hasn't been created"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140bd8200(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bd8200_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd8200_1) == 48, "");

struct s_140bd8200_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64; /* struct s_140bd8200_32 * */
    uint8_t _pad_0x70[216];
    uint64_t f0x148_64;
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd8200_0) == 344, "");

struct s_140bd8200_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[100];
    uint8_t f0x120_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd8200_32) == 289, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140bd8200 sub_140bd8200 (410 bytes)
// likely: that there is no result (heuristic)
void sub_140bd8200(struct s_140bd8200_0 *a1, struct s_140bd8200_1 *a2, void *a3)
{
    void *v1, *v4, *v5;
    uint64_t v2, v6, v8, v11, v13;
    uint8_t v3, v10, v12;
    struct s_140bd8200_32 *v7;
    uint32_t v9;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint8_t local_28[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_0 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v3 << 3)))(v2, a2, &shadow_0) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = (struct s_140bd8200_32 *)a1->f0x68_64;
    v8 = shadow_0;
    *(uint64_u *)shadow_1 = v8;
    if (v7 == NULL || a1->f0x150_64 == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Can't end an online game that hasn't been created") /* likely */;
        v9 = 0x80004005;
    } else {
        v10 = v7->f0xb8_32;
        if ((v10 & 2) != 0) {
            if ((v10 & 1) == 0 || a1->f0x148_64 != 0) {
                v9 = 0;
            } else {
                v11 = sub_140c3e090(a1);
                v9 = v11;
            }
        } else {
            v12 = v7->f0x120_8;
            if (v12 != 3) {
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Can't end an online game in state %i", v12) /* likely */;
                v9 = 0x80004005;
            } else {
                v13 = VCALL(a1, 97)(a1) /* likely */;
                v9 = v13;
            }
        }
        *(uint8_t *)(a1->f0x68_64 + 288) = (v9 != 997) + 4;
        if (v9 == 997) goto L_b16;
    }
    local_34 = *(uint32_u *)&shadow_1[4];
    local_38 = v8;
    local_30 = v9 == 0;
    sub_140c46840(a1, sub_140467610(local_28, (void *)a1 + 248), &local_38) /* likely */;
L_b16:
    if (v9 == 0 || v9 == 997) {
        *(uint32_u *)a3 = 1;
        return;
    }
    *(uint32_u *)a3 = 0;
    return;
}
