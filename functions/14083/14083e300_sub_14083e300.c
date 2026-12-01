/* sub_14083e300 @ 0x14083e300
 * 228 bytes, 12 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14083e32c sub_1405b63c0
 *   0x14083e338 sub_1405ba850
 *   0x14083e39f sub_1403b9c30
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141ca9d88 u"None"
 * globals:
 *   0x1424f7c78 g_1424f7c78 read|write 8
 * interface:
 *   signature: void sub_14083e300(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14083e300_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14083e300_32 * */
    uint8_t _pad_0x58[544];
    uint64_t f0x278_64;
    uint64_t f0x280_64; /* struct s_14083e300_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083e300_0) == 648, "");

struct s_14083e300_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64; /* struct s_1403b9c30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083e300_1) == 640, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14083e300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14083e300_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083e300_32) == 136, "");

struct s_1403b9c30_0; /* likely: accessed elsewhere (types.h) */

struct s_14083e300_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083e300_33) == 608, "");

// 0x14083e300 sub_14083e300 (228 bytes)
// likely: that there is no result (heuristic)
void sub_14083e300(struct s_14083e300_0 *a1, struct s_14083e300_1 *a2)
{
    void *v1;
    struct s_14083e300_32 *v2;
    struct s_1403b9c30_0 *v3;
    struct s_14083e300_33 *v4, *v6;
    uint64_t v5;

    if (a1 == NULL) {
        return;
    }
    v1 = *(ptr_u *)&g_1424f7c78;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424f7c78 = sub_1405b63c0(u"Engine");
        sub_1405ba850();
        v1 = *(ptr_u *)&g_1424f7c78;
        if (v1 == NULL) goto L_b7;
    }
    v2 = (struct s_14083e300_32 *)a1->f0x50_64;
    if (v2 == NULL) {
        return;
    }
    while (v2 != v1) {
        v2 = (struct s_14083e300_32 *)v2->f0x80_64;
        if (v2 == NULL) {
            return;
        }
    }
L_b7:
    v3 = (struct s_1403b9c30_0 *)a2->f0x278_64;
    if (v3 == NULL) {
        v4 = (struct s_14083e300_33 *)a1->f0x280_64;
        a1->f0x278_64 = 0;
        v4->f0x258_64 = 0;
        return;
    }
    v5 = sub_1403b9c30(v3, __noarg, a1, u"None", 0xffffffffffffffff, 0, 0);
    v6 = (struct s_14083e300_33 *)a1->f0x280_64;
    a1->f0x278_64 = v5;
    v6->f0x258_64 = v5;
    return;
}
