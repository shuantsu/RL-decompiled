/* sub_140e03c00 @ 0x140e03c00
 * 360 bytes, 12 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e03c42 (indirect)
 *   0x140e03c6d (indirect)
 *   0x140e03c86 sub_140375280
 *   0x140e03c94 sub_1403ada40
 *   0x140e03cc0 sub_1403b9410
 *   0x140e03cd6 sub_140e34490
 *   0x140e03cee sub_140324820
 *   0x140e03d0c sub_140308890
 *   0x140e03d18 sub_1403099d0
 *   0x140e03d26 sub_1403378d0
 *   0x140e03d34 sub_140308f40
 *   0x140e03d4a sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423db610 g_1423db610 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e03c00(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e03c00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e03c00_1) == 48, "");

struct s_140e03c00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403b9410_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e03c00_32) == 88, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140308bc0_2; /* likely: accessed elsewhere (types.h) */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140e03c00 sub_140e03c00 (360 bytes)
// likely: that there is no result (heuristic)
void sub_140e03c00(uint64_t a1, struct s_140e03c00_1 *a2, void *a3)
{
    void *v1, *v3, *v4;
    uint64_t v2, v10, v11, v12, v13;
    struct s_140e03c00_32 *v5;
    struct s_1403b9410_0 *v6;
    struct s_1403b9410_1 *v7;
    struct s_140308bc0_2 *v8;
    struct s_1403378d0_0 *v9;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = (struct s_140e03c00_32 *)shadow_1;
    v6 = (struct s_1403b9410_0 *)v5->f0x50_64;
    sub_140375280(&local_28, v6, v5, 0);
    shadow_2 = 0;
    v7 = (struct s_1403b9410_1 *)sub_1403ada40();
    v8 = (struct s_140308bc0_2 *)sub_1403b9410(v6, v7, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    if ((uint32_t)sub_140e34490(v6, v8, &local_28, 0) != 0) {
        v9 = *(ptr_u *)&g_1423db610;
        if (v9 == NULL) {
            *(uint64_u *)&g_1423db610 = sub_140308890(u"Core");
            sub_1403099d0();
            v9 = *(ptr_u *)&g_1423db610;
        }
        sub_1403378d0(v9, 0, /*out rax*/ &v10);
        v11 = sub_140308f40(v10, v5, v8);
        local_20 = 0;
        v12 = local_28;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
        }
        *(uint32_u *)a3 = v11;
    } else {
        local_20 = 0;
        v13 = local_28;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
        }
        *(uint32_u *)a3 = 0;
    }
    return;
}
