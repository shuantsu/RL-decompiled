/* sub_140bd7c90 @ 0x140bd7c90
 * 255 bytes, 14 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bd7cca (indirect)
 *   0x140bd7ced sub_140c40370
 *   0x140bd7d02 (indirect)
 *   0x140bd7d26 sub_140396550
 *   0x140bd7d42 sub_140467610
 *   0x140bd7d52 sub_140c46840
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7ab90 u"Can't cancel a search that isn't in progress"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140bd7c90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bd7c90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd7c90_1) == 48, "");

struct s_140bd7c90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64; /* struct s_140bd7c90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd7c90_0) == 120, "");

struct s_140bd7c90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd7c90_32) == 180, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140bd7c90 sub_140bd7c90 (255 bytes)
// likely: that there is no result (heuristic)
void sub_140bd7c90(struct s_140bd7c90_0 *a1, struct s_140bd7c90_1 *a2, void *a3)
{
    void *v1, *v2;
    uint64_t v3, v8;
    struct s_140bd7c90_32 *v4;
    uint32_t v5, v7;
    uint8_t v6;
    uint8_t local_18[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = (struct s_140bd7c90_32 *)a1->f0x70_64;
    if (v4 == NULL) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Can't cancel a search that isn't in progress") /* likely */;
        v5 = 0x80004005;
    } else {
        v6 = v4->f0xb0_32;
        if ((v6 & 4) == 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Can't cancel a search that isn't in progress") /* likely */;
            v5 = 0x80004005;
        } else if ((v6 & 1) == 0) {
            v7 = (uint32_t)VCALL(a1, 91)(a1) /* likely */;
            if (v7 == 997) {
                v5 = v7;
                goto L_b10;
            }
            v5 = v7;
        } else {
            sub_140c40370(a1);
            v8 = a1->f0x70_64 + 176;
            *(uint32_u *)v8 = *(uint32_u *)v8 & 0xfffffffb;
            v5 = 0;
        }
    }
    shadow_0 = v5 == 0;
    sub_140c46840(a1, sub_140467610(local_18, (void *)a1 + 280), &shadow_0) /* likely */;
L_b10:
    if (v5 == 0 || v5 == 997) {
        *(uint32_u *)a3 = 1;
        return;
    }
    *(uint32_u *)a3 = 0;
    return;
}
