/* sub_1406ef870 @ 0x1406ef870
 * 422 bytes, 25 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406ef8db memcpy (import)
 *   0x1406ef8f8 sub_1402d7bd0
 *   0x1406ef928 sub_140324c10
 *   0x1406ef95e sub_1405cb2f0
 *   0x1406ef971 sub_1404ba270
 *   0x1406ef981 (indirect)
 *   0x1406ef9b1 sub_140324c10
 *   0x1406ef9e5 sub_140324c10
 * tail calls:
 *   sub_1405d54c0
 * structure: 13 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1406ef870(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406ef870_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64; /* struct s_1406ef870_32 * */
    uint8_t _pad_0x98[192];
    uint64_t f0x158_64; /* struct s_1404ba270_0 * */
    uint8_t _pad_0x160[432];
    uint64_t f0x310_64;
    uint32_t f0x318_32;
    uint32_t f0x31c_32;
    uint32_t f0x320_32;
    uint8_t _pad_0x324[20];
    uint64_t f0x338_64;
    uint32_t f0x340_32;
    uint32_t f0x344_32;
    uint64_t f0x348_64; /* pointer */
    uint32_t f0x350_32;
    uint32_t f0x354_32;
    uint32_t f0x358_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ef870_0) == 860, "");

struct s_1406ef870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[656];
    uint8_t f0x290_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ef870_32) == 657, "");

struct s_1404ba270_0; /* likely: accessed elsewhere (types.h) */

// 0x1406ef870 sub_1406ef870 (422 bytes)
// likely: that there is no result (heuristic)
void sub_1406ef870(struct s_1406ef870_0 *a1, uint64_t a2)
{
    void *v1, *v4;
    int32_t v2, v5, v6, v7;
    uint64_t v3, v8, v9, v12, v13;
    struct s_1406ef870_32 *v10;
    struct s_1404ba270_0 *v11;

    v1 = (void *)a1->f0x348_64;
    v2 = a1->f0x350_32;
    v3 = (uint64_t)v1 + ((int64_t)v2 << 3);
    v4 = v1;
    while ((uint64_t)v4 < v3) {
        if (*(uint64_u *)v4 == a2) {
            v5 = (int64_t)((uint64_t)v4 - (uint64_t)v1) >> 3;
            goto L_b4;
        }
        v4 = v4 + 8;
    }
    v5 = 0xffffffff;
L_b4:
    v6 = v2 - v5 - 1;
    v7 = v6 > 0 ? 1 : v6;
    if (v7 != 0) {
        memcpy(v1 + ((int64_t)v5 << 3), v1 + ((int64_t)(v2 - v7) << 3), (int64_t)v7 << 3, v1) /* likely */;
    }
    a1->f0x350_32 = a1->f0x350_32 - 1;
    v8 = sub_1402d7bd0(a1->f0x350_32, a1->f0x354_32, 8);
    if ((uint32_t)v8 != a1->f0x354_32) {
        a1->f0x354_32 = v8;
        v9 = a1->f0x348_64;
        if (v9 != 0 || (int32_t)v8 >= 1) {
            a1->f0x348_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
        }
    }
    a1->f0x320_32 = a1->f0x320_32 | 1;
    if (a1->f0x350_32 != 0) {
        sub_1405d54c0(a1); return;
    }
    v10 = (struct s_1406ef870_32 *)a1->f0x90_64;
    if (v10 != NULL && (v10->f0x290_8 & 2) == 0) {
        sub_1405cb2f0(v10, 1);
    }
    v11 = (struct s_1404ba270_0 *)a1->f0x158_64;
    if (v11 != NULL) {
        sub_1404ba270(v11, 0);
    }
    VCALL(a1, 171)(a1, 0, 0) /* likely */;
    a1->f0x340_32 = 0;
    if (a1->f0x344_32 != 0) {
        a1->f0x344_32 = 0;
        v12 = a1->f0x338_64;
        if (v12 != 0) {
            a1->f0x338_64 = sub_140324c10(v12, 0, 8) /* likely */;
        }
    }
    a1->f0x318_32 = 0;
    if (a1->f0x31c_32 != 0) {
        a1->f0x31c_32 = 0;
        v13 = a1->f0x310_64;
        if (v13 != 0) {
            a1->f0x310_64 = sub_140324c10(v13, 0, 8) /* likely */;
        }
    }
    a1->f0x358_32 = a1->f0x358_32 | 2;
    sub_1405d54c0(a1); return;
}
