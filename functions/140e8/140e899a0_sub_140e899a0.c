/* sub_140e899a0 @ 0x140e899a0
 * 236 bytes, 13 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e899e8 (indirect)
 *   0x140e89a13 (indirect)
 *   0x140e89a26 sub_140f4d490
 *   0x140e89a6e sub_1403078b0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e899a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e899a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e899a0_1) == 48, "");

struct s_140e899a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1144];
    uint64_t f0x478_64; /* struct s_140e899a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e899a0_0) == 1152, "");

struct s_140e899a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e899a0_33 * */
    uint8_t _pad_0x58[1192];
    uint64_t f0x500_64; /* struct s_140e899a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e899a0_32) == 1288, "");

struct s_1403078b0_1; /* likely: accessed elsewhere (types.h) */

struct s_140e899a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e899a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e899a0_33) == 136, "");

struct s_140e899a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1403078b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e899a0_34) == 144, "");

struct s_1403078b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e899a0 sub_140e899a0 (236 bytes)
// likely: that there is no result (heuristic)
void sub_140e899a0(struct s_140e899a0_0 *a1, struct s_140e899a0_1 *a2, void *a3)
{
    void *v1, *v4, *v5;
    uint64_t v2, v6, v9, v10;
    uint8_t v3;
    struct s_140e899a0_32 *v7;
    struct s_1403078b0_1 *v8;
    struct s_140e899a0_33 *v11;
    struct s_140e899a0_34 *v12;
    struct s_1403078b0_0 *v13;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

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
    v7 = (struct s_140e899a0_32 *)a1->f0x478_64;
    v8 = (struct s_1403078b0_1 *)shadow_0;
    if (v7 == NULL) {
        v9 = 0;
        *(uint64_u *)a3 = v9;
        return;
    }
    v10 = sub_140f4d490();
    if (v10 != 0) {
        v11 = (struct s_140e899a0_33 *)v7->f0x50_64;
        if (v11 == NULL) {
            v9 = 0;
            *(uint64_u *)a3 = v9;
            return;
        }
        while ((uint64_t)v11 != v10) {
            v11 = (struct s_140e899a0_33 *)v11->f0x80_64;
            if (v11 == NULL) {
                v9 = 0;
                *(uint64_u *)a3 = v9;
                return;
            }
        }
    }
    v12 = (struct s_140e899a0_34 *)v7->f0x500_64;
    if (v12 == NULL) {
        v9 = 0;
    } else {
        v13 = (struct s_1403078b0_0 *)v12->f0x88_64;
        if (v13 == NULL) {
            v9 = 0;
        } else {
            v9 = sub_1403078b0(v13, v8);
        }
    }
    *(uint64_u *)a3 = v9;
    return;
}
