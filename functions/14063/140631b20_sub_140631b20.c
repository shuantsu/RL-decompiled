/* sub_140631b20 @ 0x140631b20
 * 324 bytes, 12 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140631b92 sub_1403a9c70
 *   0x140631ba5 (indirect)
 *   0x140631bcf sub_1403a9c70
 *   0x140631be2 (indirect)
 *   0x140631bee (indirect)
 *   0x140631c37 sub_1403a9c70
 *   0x140631c4a (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb900 g_1424fb900 read 8
 *   0x1424fba48 g_1424fba48 read 8
 *   0x1424fbb60 g_1424fbb60 read 8
 * interface:
 *   signature: void sub_140631b20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140631b20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140631b20_1) == 8, "");

struct s_140631b20_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140631b20_1 * */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140631b20_2) == 48, "");

struct class_141c4cc18; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x268_64, f0x278_32, f0x288_32 */

struct s_140631b20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140631b20_32) == 8, "");

struct s_140631b20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140631b20_33) == 1497, "");

// 0x140631b20 sub_140631b20 (324 bytes)
// likely: that there is no result (heuristic)
void sub_140631b20(struct class_141c4cc18 *a1, struct s_140631b20_1 *a2, struct s_140631b20_2 *a3, void *a4)
{
    struct s_140631b20_1 *v1;
    uint64_t v2, v3, v4, v8, v10;
    struct s_140631b20_32 *v5, *v6;
    uint128_t v7;
    void *v9;
    uint64_t local_38;
    uint128_t local_30;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_140631b20_1 *)a3->f0x0_64;
    if (a2 == v1) {
        return;
    }
    a3->f0x0_64 = (uint64_t)a2;
    a3->f0x2c_32 = a1->f0x288_32;
    a3->f0x28_32 = a1->f0x278_32;
    shadow_1 = a1->f0x268_64;
    v2 = *(uint64_u *)(a2->f0x0_64 + 536);
    ((fn_t)v2)(a2, sub_1403a9c70(a2, *(uint64_u *)&g_1424fb900, 0), &shadow_1, 0) /* likely */;
    if (v1 != NULL) {
        v3 = *(uint64_u *)&g_1424fbb60;
        shadow_1 = a1->f0x268_64;
        v4 = *(uint64_u *)(v1->f0x0_64 + 536);
        ((fn_t)v4)(v1, sub_1403a9c70(v1, v3, 0), &shadow_1, 0) /* likely */;
    }
    v5 = (struct s_140631b20_32 *)a1->f0x268_64;
    if ((uint32_t)VCALL(v5, 211)(v5) /* likely */ == 0) {
        if (*(uint8_t *)(a1->f0x130_64 + 1496) != 3) {
            v6 = (struct s_140631b20_32 *)a1->f0x268_64;
            v7 = *(uint128_u *)a4;
            v8 = *(uint64_u *)&g_1424fba48;
            local_38 = a3->f0x0_64;
            v9 = (void *)v6->f0x0_64;
            local_30 = v7;
            v10 = *(uint64_u *)(v9 + 536);
            ((fn_t)v10)(v6, sub_1403a9c70(v6, v8, 0), &local_38, 0) /* likely */;
        }
    }
    return;
}
