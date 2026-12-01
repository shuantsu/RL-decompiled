/* sub_140c1a7f0 @ 0x140c1a7f0
 * 618 bytes, 15 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1a807 rand (import)
 *   0x140c1a813 rand (import)
 *   0x140c1a81f rand (import)
 *   0x140c1a82b rand (import)
 *   0x140c1a837 rand (import)
 *   0x140c1a843 rand (import)
 *   0x140c1a84f rand (import)
 *   0x140c1a85b rand (import)
 *   0x140c1a86a sub_140c3e090
 *   0x140c1a8ae sub_140324c10
 *   0x140c1a8ce memset (import)
 *   0x140c1a8df sub_14039fd60
 *   0x140c1a98b (indirect)
 *   0x140c1a9cd (indirect)
 *   0x140c1a9e9 sub_140396550
 *   0x140c1a9fb sub_140324820
 *   0x140c1aa26 (indirect)
 *   0x140c1aa30 sub_1417096b8
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7ab40 u"Failed to send discovery broadcast %s"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: i32@rax sub_140c1a7f0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d89440; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x128_8, f0x129_8, f0x129_64, f0x12a_8, f0x12b_8, f0x12c_8, f0x12d_8, f0x12e_8, f0x12f_8, f0x130_8, f0x138_8, f0x139_8, f0x13a_8, f0x13b_8, f0x140_32, … (18 in all) */

struct s_140c1a7f0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint16_t f0x6_16;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t f0xa_8;
    uint8_t f0xb_8;
    uint8_t f0xc_8;
    uint8_t f0xd_8;
    uint8_t f0xe_8;
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1a7f0_32) == 16, "");

struct s_140c1a7f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1a7f0_33) == 24, "");

struct s_140c1a7f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1a7f0_34) == 180, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c1a7f0 sub_140c1a7f0 (618 bytes)
// likely: the result (heuristic)
int32_t sub_140c1a7f0(struct class_141d89440 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v8, v9;
    struct s_140c1a7f0_32 *v4;
    struct s_140c1a7f0_33 *v5, *v10;
    void *v6, *v7, *v11;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_1c[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    a1->f0x129_8 = (uint8_t)rand() /* likely */;
    a1->f0x12a_8 = (uint8_t)rand() /* likely */;
    a1->f0x12b_8 = (uint8_t)rand() /* likely */;
    a1->f0x12c_8 = (uint8_t)rand() /* likely */;
    a1->f0x12d_8 = (uint8_t)rand() /* likely */;
    a1->f0x12e_8 = (uint8_t)rand() /* likely */;
    a1->f0x12f_8 = (uint8_t)rand() /* likely */;
    a1->f0x130_8 = (uint8_t)rand() /* likely */;
    v1 = (uint32_t)sub_140c3e090(a1);
    if (a1->f0x148_64 == 0) {
        v2 = v1;
    } else if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = a1->f0x129_64;
        local_28 = 0;
        *(uint64_u *)local_1c = 512;
        local_20 = 0;
        v4 = (struct s_140c1a7f0_32 *)sub_140324c10(0, 512, 8) /* likely */;
        local_28 = (uint64_t)v4;
        local_20 = 512;
        memset(v4, 0, 512) /* likely */;
        *(uint32_u *)&local_1c[4] = 1;
        v4->f0x0_8 = 7;
        v4->f0x1_8 = (uint8_t)sub_14039fd60();
        v4->f0x2_8 = a1->f0x13b_8;
        v4->f0x3_8 = a1->f0x13a_8;
        v4->f0x4_8 = a1->f0x139_8;
        v4->f0x5_8 = a1->f0x138_8;
        v4->f0x6_16 = 0x5153;
        v4->f0x8_8 = (uint8_t)(v3 >> 56);
        v4->f0x9_8 = (uint8_t)(v3 >> 48);
        v4->f0xa_8 = (uint8_t)(v3 >> 40);
        v4->f0xb_8 = (uint8_t)(v3 >> 32);
        v4->f0xc_8 = (uint8_t)(v3 >> 24);
        v4->f0xd_8 = (uint8_t)(v3 >> 16);
        v4->f0xe_8 = (uint8_t)(v3 >> 8);
        v4->f0xf_8 = v3;
        *(uint32_u *)&local_1c[4] = 16;
        v5 = (struct s_140c1a7f0_33 *)a1->f0x148_64;
        shadow_0 = 0;
        v6 = (void *)v5->f0x10_64;
        if ((uint32_t)VCALL(v6, 12)(v6, v4, 16, &shadow_0, v5) /* likely */ == 0 || shadow_0 != 16) {
            v7 = *(ptr_u *)&g_14250ade0;
            v8 = VCALL(v7, 18)(v7, 0xffffffff) /* likely */;
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Failed to send discovery broadcast %s", v8) /* likely */;
            v2 = 0x80004005;
        } else {
            a1->f0x128_8 = 2;
            a1->f0x140_32 = a1->f0x144_32;
            v9 = a1->f0x70_64 + 176;
            *(uint32_u *)v9 = *(uint32_u *)v9 | 4;
            v2 = 997;
        }
        if (v4 != NULL) {
            sub_140324820(v4) /* likely */;
        }
    }
    if (v2 == 997) {
        return v2;
    }
    v10 = (struct s_140c1a7f0_33 *)a1->f0x148_64;
    if (v10 != NULL) {
        v11 = (void *)v10->f0x10_64;
        if (v11 != NULL) {
            VCALL(v11, 0)(v11, 1) /* likely */;
        }
        sub_14038f780();
    }
    a1->f0x148_64 = 0;
    a1->f0x128_8 = 0;
    return v2;
}
