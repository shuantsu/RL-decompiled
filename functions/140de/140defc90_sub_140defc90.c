/* sub_140defc90 @ 0x140defc90
 * 278 bytes, 12 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140defcd2 (indirect)
 *   0x140defcfd (indirect)
 *   0x140defd14 sub_1402edbc0
 *   0x140defd1e sub_1402f1f40
 *   0x140defd2c sub_1402f1c60
 *   0x140defd39 sub_1402f1c90
 *   0x140defd52 sub_1402f1c10
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423d20c8 g_1423d20c8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140defc90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140defc90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140defc90_1) == 48, "");

struct s_140defc90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140defc90_0) == 132, "");

struct s_140defc90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1402edbc0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140defc90_32) == 104, "");

struct s_1402edbc0_0; /* likely: accessed elsewhere (types.h) */

struct s_140defc90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140defc90_33) == 104, "");

// 0x140defc90 sub_140defc90 (278 bytes)
// likely: that there is no result (heuristic)
void sub_140defc90(struct s_140defc90_0 *a1, struct s_140defc90_1 *a2, void *a3)
{
    void *v1, *v4, *v5, *v7;
    uint64_t v2, v6, v8;
    uint8_t v3;
    uint32_t v9;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)a2->f0x28_64;
    shadow_2 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v3 << 3)))(v2, a2, &shadow_2) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    sub_1402edbc0(*(uint64_u *)(*(uint64_u *)&g_1423d20c8 + 96), &shadow_1, shadow_2);
    if ((uint32_t)sub_1402f1f40(&shadow_1) == 0) {
        *(uint32_u *)a3 = 0;
        return;
    }
    if ((uint32_t)sub_1402f1c60(&shadow_1) != 0) {
        *(uint32_u *)a3 = 0;
        return;
    }
    if ((uint32_t)sub_1402f1c90(shadow_1) != 1) {
        *(uint32_u *)a3 = 1;
        return;
    }
    if ((uint32_t)sub_1402f1c10(*(uint64_u *)(*(uint64_u *)&g_1423d20c8 + 96), shadow_1) == 0) {
        *(uint32_u *)a3 = 0;
        return;
    }
    v7 = (void *)a1->f0x78_64;
    v8 = ((int64_t)(int32_t)a1->f0x80_32 << 5) + (uint64_t)v7;
    v9 = shadow_1;
    while ((uint64_t)v7 != v8) {
        if (*(uint32_u *)(v7 + 24) == v9) {
            *(uint32_u *)a3 = 0;
            return;
        }
        v7 = v7 + 32;
    }
    *(uint32_u *)a3 = 1;
    return;
}
