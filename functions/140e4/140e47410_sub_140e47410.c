/* sub_140e47410 @ 0x140e47410
 * 347 bytes, 23 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e47425 sub_140393c60
 *   0x140e4744e sub_1403adea0
 *   0x140e47478 sub_140396550
 *   0x140e474d7 _wcsicmp (import)
 *   0x140e47504 sub_1403963c0
 *   0x140e47517 sub_1404ba1a0
 *   0x140e47543 sub_1403a6150
 * tail calls:
 *   (through a pointer)
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e7ba70 u"STATIC DATA KEY: %s"
 *   0x141e7ba98 u"Class"
 *   0x141e7bab0 u"PsyNetStaticData expected a 'Class' key before '%s'"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424f1f18 g_1424f1f18 read 8
 * interface:
 *   signature: i64@rax sub_140e47410(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e47410_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e47410_1) == 12, "");

struct s_140e47410_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140e47410_33 * */
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint8_t _pad_0x1c[20];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e47410_0) == 52, "");

struct s_140e47410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10208];
    uint64_t f0x27e0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e47410_32) == 10216, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140e47410_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e47410_33) == 8, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e47410_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e47410_34) == 8, "");

// 0x140e47410 sub_140e47410 (347 bytes)
// likely: the result (heuristic)
uint64_t sub_140e47410(struct s_140e47410_0 *a1, struct s_140e47410_1 *a2)
{
    uint64_t v1, v3, v5, v6;
    uint32_t v2;
    struct s_140e47410_33 *v4, *v7;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (*(uint32_u *)sub_140393c60() != 0) {
        if ((uint32_t)sub_1403adea0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + 0x27e0), 0x100000000000) != 0) goto L_b6;
    }
    if (a2->f0x8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a2->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"STATIC DATA KEY: %s", v1) /* likely */;
L_b6:
    v2 = a1->f0x10_32;
    if (v2 == 1) {
        if (a2->f0x8_32 == 0) {
            v3 = (uint64_t)&g_141a682c0;
        } else {
            v3 = a2->f0x0_64;
        }
        a1->f0x14_64 = *(uint64_u *)sub_1403a6150(shadow_0, v3, 1);
        a1->f0x10_32 = 2;
    } else {
        if (v2 != 3) {
            if (v2 == 5) {
                v4 = (struct s_140e47410_33 *)a1->f0x8_64;
                return VCALL(v4, 6)(v4, a2) /* likely */;
            }
            return 0;
        }
        if (a2->f0x8_32 == 0) {
            v5 = (uint64_t)&g_141a682c0;
        } else {
            v5 = a2->f0x0_64;
        }
        if ((uint32_t)_wcsicmp(v5, u"Class") /* likely */ != 0) {
            if (a2->f0x8_32 == 0) {
                v6 = (uint64_t)&g_141a682c0;
            } else {
                v6 = a2->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"PsyNetStaticData expected a 'Class' key before '%s'", v6) /* likely */;
            v7 = (void *)a1 + 80;
            a1->f0x10_32 = 5;
            sub_1404ba1a0(v7);
            a1->f0x8_64 = (uint64_t)v7;
            a1->f0x30_32 = 1;
        } else {
            a1->f0x10_32 = 4;
        }
    }
    return 1;
}
