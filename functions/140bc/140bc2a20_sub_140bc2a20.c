/* sub_140bc2a20 @ 0x140bc2a20
 * 227 bytes, 18 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc2a5f sub_140bc1ed0
 *   0x140bc2a7a sub_140bc7f10
 *   0x140bc2a97 sub_1405b61e0
 *   0x140bc2aa3 sub_1405ba710
 *   0x140bc2af8 sub_14072ec30
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e64 g_1423b8e64 read 4
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x14250aa58 g_14250aa58 read 8
 * interface:
 *   signature: void sub_140bc2a20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140bc2a20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140bc2a20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64; /* struct s_140bc2a20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc2a20_1) == 88, "");

struct s_140bc2a20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc2a20_0) == 104, "");

struct s_140bc2a20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140bc7f10_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc2a20_32) == 104, "");

struct s_140bbf6e0_2; /* likely: accessed elsewhere (types.h) */

struct s_140bc7f10_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140bc2a20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140bc2a20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc2a20_33) == 136, "");

struct s_14072ec30_0; /* likely: accessed elsewhere (types.h) */

// 0x140bc2a20 sub_140bc2a20 (227 bytes)
// likely: that there is no result (heuristic)
void sub_140bc2a20(struct s_140bc2a20_0 *a1, struct s_140bc2a20_1 *a2)
{
    uint64_t v1;
    struct s_140bc2a20_32 *v2;
    struct s_140bc7f10_0 *v3;
    void *v4;
    struct s_140bc2a20_33 *v5;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x60_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14250aa58;
        if (v2 != NULL) {
            v3 = (struct s_140bc7f10_0 *)v2->f0x60_64;
        } else {
            if (*(uint32_u *)&g_1423b8e64 != (uint32_t)(uint64_t)v2) goto L_b8;
            sub_140bc1ed0(&shadow_1, *(uint64_u *)&g_1424fb810);
            v3 = (struct s_140bc7f10_0 *)shadow_1;
        }
        if (v3 != NULL) {
            sub_140bc7f10(v3, v1, a2);
        }
    }
L_b8:
    v4 = *(ptr_u *)&g_1424f7ea8;
    if (v4 == NULL) {
        *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
        sub_1405ba710();
        v4 = *(ptr_u *)&g_1424f7ea8;
        if (v4 == NULL) {
            sub_14072ec30(*(uint64_u *)&g_1424ffc98, a2, 0, 1);
            return;
        }
    }
    v5 = (struct s_140bc2a20_33 *)a2->f0x50_64;
    while (v5 != NULL) {
        if (v5 == v4) {
            sub_14072ec30(*(uint64_u *)&g_1424ffc98, a2, 0, 1);
            return;
        }
        v5 = (struct s_140bc2a20_33 *)v5->f0x80_64;
    }
    a2->f0x10_64 = a2->f0x10_64 | 0x2000000000000000;
    return;
}
