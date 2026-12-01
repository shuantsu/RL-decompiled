/* sub_1405ca930 @ 0x1405ca930
 * 436 bytes, 14 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ca959 sub_1404a1650
 *   0x1405ca97a sub_14049cc00
 *   0x1405ca989 sub_14082c720
 *   0x1405ca99c sub_1404a1650
 *   0x1405ca9b3 sub_14030e6e0
 *   0x1405ca9cd sub_1405b0530
 *   0x1405ca9f1 sub_140828c10
 *   0x1405ca9fd sub_140829110
 *   0x1405caa41 sub_1403a9c70
 *   0x1405caa52 (indirect)
 *   0x1405caa6b sub_1403a9c70
 *   0x1405caa7c (indirect)
 *   0x1405caaa9 (indirect)
 *   0x1405caac6 sub_1403a9c70
 *   0x1405caad7 (indirect)
 * tail calls:
 *   sub_14030e6e0
 * structure: 8 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fbbc8 g_1424fbbc8 read 8
 *   0x1424fbea8 g_1424fbea8 read 8
 *   0x1424fc478 g_1424fc478 read 8
 *   0x1424fc800 g_1424fc800 read 8
 *   0x1424feba8 g_1424feba8 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1405ca930(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405ca930_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[616];
    uint64_t f0x270_64; /* struct s_14030e6e0_0 * */
    uint64_t f0x278_64; /* struct s_1404a1650_0 * */
    uint8_t _pad_0x280[504];
    uint64_t f0x478_64; /* struct s_1405ca930_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ca930_0) == 1152, "");

struct s_1405ca930_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1405ca930_32 * */
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64; /* struct s_14030e6e0_1 * */
    uint64_t f0x70_64; /* struct s_14049cc00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ca930_1) == 120, "");

struct s_1404a1650_0; /* likely: accessed elsewhere (types.h) */

struct s_14030e6e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14049cc00_0; /* likely: accessed elsewhere (types.h) */

struct s_14030e6e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1405b0530_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405ca930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405ca930_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ca930_32) == 136, "");

// 0x1405ca930 sub_1405ca930 (436 bytes)
// likely: that there is no result (heuristic)
void sub_1405ca930(struct s_1405ca930_0 *a1, struct s_1405ca930_1 *a2)
{
    struct s_1405b0530_0 *v1;
    struct s_1405ca930_1 *v2, *v7;
    void *v3;
    struct s_1405ca930_32 *v4;
    uint64_t v5, v6, v8, v9;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((uint64_t)a2 == a1->f0x478_64) {
        return;
    }
    a1->f0x478_64 = (uint64_t)a2;
    if (a2 == NULL) {
        sub_1404a1650(a1->f0x278_64, a2);
        sub_14030e6e0(a1->f0x270_64, 0); return;
    }
    sub_14049cc00(a2->f0x70_64);
    sub_14082c720(a1->f0x478_64, a1) /* likely */;
    sub_1404a1650(a1->f0x278_64, a1->f0x478_64);
    sub_14030e6e0(a1->f0x270_64, *(uint64_u *)(a1->f0x478_64 + 104));
    v1 = *(ptr_u *)&g_1424ffc98;
    shadow_0 = 0;
    sub_1405b0530(v1, shadow_0);
    v2 = (struct s_1405ca930_1 *)a1->f0x478_64;
    if (v2 != NULL) {
        v3 = *(ptr_u *)&g_1424feba8;
        if (v3 == NULL) {
            *(uint64_u *)&g_1424feba8 = sub_140828c10(u"Engine");
            sub_140829110();
            v3 = *(ptr_u *)&g_1424feba8;
            if (v3 == NULL) goto L_b10;
        }
        v4 = (struct s_1405ca930_32 *)v2->f0x50_64;
        if (v4 == NULL) goto L_b11;
        while (v4 != v3) {
            v4 = (struct s_1405ca930_32 *)v4->f0x80_64;
            if (v4 == NULL) goto L_b11;
        }
    L_b10:
        v5 = *(uint64_u *)(a1->f0x0_64 + 536);
        ((fn_t)v5)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1424fbea8, 0), 0, 0) /* likely */;
    }
L_b11:
    v6 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v6)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1424fc800, 0), 0, 0) /* likely */;
    v7 = (struct s_1405ca930_1 *)a1->f0x478_64;
    v8 = *(uint64_u *)&g_1424fbbc8;
    shadow_0 = (uint64_t)v7;
    VCALL(v7, 69)(v7, v8, (void *)v7 + 160, &shadow_0, 0) /* likely */;
    v9 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v9)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1424fc478, 0), 0, 0) /* likely */;
    return;
}
