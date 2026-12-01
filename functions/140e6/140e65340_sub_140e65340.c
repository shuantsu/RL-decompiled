/* sub_140e65340 @ 0x140e65340
 * 422 bytes, 24 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e65355 sub_140393c60
 *   0x140e6537e sub_1403adea0
 *   0x140e653a8 sub_140396550
 *   0x140e65416 sub_140338f40
 *   0x140e65422 sub_14033a0d0
 *   0x140e6543b sub_1403bd850
 *   0x140e65466 sub_1403963c0
 *   0x140e65478 sub_1404ba1a0
 *   0x140e654b9 sub_140e099a0
 *   0x140e654d3 sub_1402e5da0
 *   0x140e654df sub_1404ba1d0
 * tail calls:
 *   (through a pointer)
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141e7bb18 u"STATIC DATA STRING: %s"
 *   0x141e7bb50 u"PsyNetStaticData could not find class '%s'"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de378 g_1423de378 read|write 8
 *   0x1424f1f18 g_1424f1f18 read 8
 * interface:
 *   signature: i64@rax sub_140e65340(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e65340_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e65340_1) == 12, "");

struct s_140e65340_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140e65340_33 * */
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* struct s_1404ba1d0_1 * */
    uint64_t f0x28_64; /* struct s_1403b9800_2 * */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e65340_0) == 52, "");

struct s_140e65340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10208];
    uint64_t f0x27e0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e65340_32) == 10216, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140e65340_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e65340_33) == 8, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9800_1; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9800_2; /* likely: accessed elsewhere (types.h) */

struct s_1404ba1d0_1; /* likely: accessed elsewhere (types.h) */

// 0x140e65340 sub_140e65340 (422 bytes)
// likely: the result (heuristic)
uint64_t sub_140e65340(struct s_140e65340_0 *a1, struct s_140e65340_1 *a2)
{
    uint64_t v1, v2, v8, v10;
    uint32_t v3;
    struct s_140e65340_33 *v4, *v9;
    void *v5, *v6;
    struct s_1403b9800_1 *v7;

    if (*(uint32_u *)sub_140393c60() != 0) {
        if ((uint32_t)sub_1403adea0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + 0x27e0), 0x100000000000) != 0) goto L_b6;
    }
    if (a2->f0x8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
        sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"STATIC DATA STRING: %s", v1) /* likely */;
    } else {
        v2 = a2->f0x0_64;
        sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"STATIC DATA STRING: %s", v2) /* likely */;
    }
L_b6:
    v3 = a1->f0x10_32;
    if (v3 != 4) {
        if (v3 == 5) {
            v4 = (struct s_140e65340_33 *)a1->f0x8_64;
            return VCALL(v4, 5)(v4, a2) /* likely */;
        }
        return 0;
    }
    a1->f0x30_32 = 1;
    if (a2->f0x8_32 == 0) {
        v5 = (void *)&g_141a682c0;
    } else {
        v5 = (void *)a2->f0x0_64;
    }
    v6 = *(ptr_u *)&g_1423de378;
    if (v6 == NULL) {
        *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
        sub_14033a0d0();
        v6 = *(ptr_u *)&g_1423de378;
    }
    v7 = (struct s_1403b9800_1 *)sub_1403bd850(v6, 0xffffffffffffffff, v5, 0);
    if (v7 != NULL) {
        v8 = sub_140e099a0(v7, a1->f0x28_64, a1->f0x14_64, 0, 0, 0, 0);
        a1->f0x20_64 = v8;
        v9 = (void *)a1 + 80;
        if (v8 == 0) {
            sub_1404ba1a0(v9);
        } else {
            sub_1402e5da0((void *)a1 + 56, (void *)a1 + 32);
            sub_1404ba1d0(v9, a1->f0x20_64);
        }
    } else {
        if (a2->f0x8_32 == (uint32_t)(uint64_t)v7) {
            v10 = (uint64_t)&g_141a682c0;
        } else {
            v10 = a2->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"PsyNetStaticData could not find class '%s'", v10) /* likely */;
        a1->f0x20_64 = 0;
        v9 = (void *)a1 + 80;
        sub_1404ba1a0(v9);
    }
    a1->f0x8_64 = (uint64_t)v9;
    a1->f0x10_32 = 5;
    return 1;
}
