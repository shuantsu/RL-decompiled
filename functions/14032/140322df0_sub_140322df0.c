/* sub_140322df0 @ 0x140322df0
 * 401 bytes, 21 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140322e2d sub_140319400
 *   0x140322e49 sub_140316c20
 *   0x140322e6c sub_1403233d0
 *   0x140322ea0 sub_1403394e0
 *   0x140322eac sub_14033a5e0
 *   0x140322ecd (indirect)
 *   0x140322ee7 sub_140343ad0
 *   0x140322ef7 (indirect)
 *   0x140322f34 sub_1403ae870
 *   0x140322f43 sub_1403ae820
 *   0x140322f58 (indirect)
 *   0x140322f61 sub_1403233d0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423b0de8 g_1423b0de8 read|write 4
 *   0x1423de380 g_1423de380 read|write 8
 * interface:
 *   signature: void sub_140322df0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140322df0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[60];
    uint64_t f0x50_64; /* struct s_140343ad0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140322df0_1) == 88, "");

struct s_140322df0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[916];
    uint64_t f0x3b0_64; /* struct s_1403233d0_1 * */
    uint64_t f0x3b8_64; /* struct s_140322df0_32 * */
    uint8_t _pad_0x3c0[4];
    uint32_t f0x3c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140322df0_0) == 968, "");

struct s_1403233d0_1; /* likely: accessed elsewhere (types.h) */

struct s_140322df0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140322df0_32) == 36, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140343ad0_0; /* likely: accessed elsewhere (types.h) */

// 0x140322df0 sub_140322df0 (401 bytes)
// likely: that there is no result (heuristic)
void sub_140322df0(struct s_140322df0_0 *a1, struct s_140322df0_1 *a2)
{
    void *v1;
    uint32_t v2;
    struct s_1403233d0_1 *v3;
    uint64_t v4;
    struct s_140322df0_32 *v5;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        return;
    }
    v1 = (void *)a1 + (a1->f0x18_32 == 0 ? (uint32_t)672 : 768);
    if (*(uint32_u *)sub_140319400(v1, shadow_1, a2) != -1) {
        return;
    }
    sub_140316c20(v1, a2, 0);
    v2 = *(uint32_u *)&g_1423b0de8;
    v3 = (struct s_1403233d0_1 *)a1->f0x3b0_64;
    *(uint32_u *)&g_1423b0de8 = v2 | 0x10;
    sub_1403233d0(a1, a2);
    if (a1->f0x18_32 != 0) {
        *(uint32_u *)(a1->f0x3b8_64 + 32) = 0;
        *(uint32_u *)(a1->f0x3b8_64 + 28) = 0;
        v4 = *(uint64_u *)&g_1423de380;
        if (v4 == 0) {
            *(uint64_u *)&g_1423de380 = sub_1403394e0(u"Core");
            sub_14033a5e0();
            v4 = *(uint64_u *)&g_1423de380;
        }
        if (a2->f0x50_64 != v4) {
            VCALL(a2, 64)(a2, 0, a1->f0x3b8_64) /* likely */;
        }
    }
    if ((a2->f0x10_32 >> 9) & 1) {
        sub_140343ad0(a2->f0x50_64, a2, a1);
    } else {
        VCALL(a2, 13)(a2, a1) /* likely */;
    }
    if (a1->f0x18_32 != 0) {
        v5 = (struct s_140322df0_32 *)a1->f0x3b8_64;
        if (v5 != NULL) {
            v5->f0x20_32 = 1;
            *(uint32_u *)(a1->f0x3b8_64 + 28) = 1;
            if (a1->f0x3c4_32 != 0) {
                sub_1403ae870(a2, a1->f0x3b8_64);
                sub_1403ae820(a2, a1->f0x3b8_64);
            }
        }
        if (!((a2->f0x10_32 >> 9) & 1)) {
            VCALL(a2, 8)(a2) /* likely */;
        }
    }
    sub_1403233d0(a1, v3);
    *(uint32_u *)&g_1423b0de8 = v2;
    return;
}
