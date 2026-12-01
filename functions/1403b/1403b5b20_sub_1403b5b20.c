/* sub_1403b5b20 @ 0x1403b5b20
 * 303 bytes, 24 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403b5b80 sub_1403394e0
 *   0x1403b5b8c sub_14033a5e0
 *   0x1403b5c1b (indirect)
 *   0x1403b5c2e (indirect)
 * structure: 13 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423b0d88 g_1423b0d88 read 8
 *   0x1423de380 g_1423de380 read|write 8
 *   0x1424f1ea8 g_1424f1ea8 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a68418 slot 7, class_141a68688 slot 7, class_141a8a730 slot 7, class_141a8a9a8 slot 7, class_141a8acf0 slot 7, class_141a8afa0 slot 7, class_141a8b210 slot 7, class_141a8b488 slot 7, … (1895 in all)
 * vtable slots:
 *   slot 7 of 0x141a68418 vtable_141a68418 [code]
 *   slot 7 of 0x141a68688 vtable_141a68688 [code]
 *   slot 7 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 7 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 7 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 7 of 0x141a8afa0 vtable_141a8afa0 [code]
 *   slot 7 of 0x141a8b210 vtable_141a8b210 [code]
 *   slot 7 of 0x141a8b488 vtable_141a8b488 [code]
 *   slot 7 of 0x141a8b700 vtable_141a8b700 [code]
 *   slot 7 of 0x141a8b970 vtable_141a8b970 [code]
 *   slot 7 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 7 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 7 of 0x141a8c940 vtable_141a8c940 [code]
 *   slot 7 of 0x141b514a8 vtable_141b514a8 [code]
 *   slot 7 of 0x141b51718 vtable_141b51718 [code]
 *   slot 7 of 0x141b54748 vtable_141b54748 [code]
 * interface:
 *   signature: i32@rax sub_1403b5b20(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b5b20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* struct s_1403b5b20_0 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1403b5b20_32 * */
    uint8_t _pad_0x58[208];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b5b20_0) == 300, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b5b20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403b5b20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b5b20_32) == 136, "");

// 0x1403b5b20 sub_1403b5b20 (303 bytes)
// likely: the result (heuristic)
int32_t sub_1403b5b20(struct s_1403b5b20_0 *a1, uint32_t a2)
{
    struct s_1403b5b20_0 *v1, *v2, *v8, *v9;
    uint64_t v3;
    void *v4, *v10;
    uint32_t v5, v6;
    struct s_1403b5b20_32 *v7;

    if (a1 == NULL) {
        v1 = a1;
    } else {
        v1 = a1;
        for (;;) {
            v2 = (struct s_1403b5b20_0 *)v1->f0x40_64;
            if (v2 == NULL) break;
            v1 = v2;
        }
    }
    v3 = a1->f0x10_64 & 0x100000000;
    v4 = *(ptr_u *)&g_1423de380;
    v5 = v1->f0x128_32 & 0x300000;
    if (v4 == NULL) {
        *(uint64_u *)&g_1423de380 = sub_1403394e0(u"Core");
        sub_14033a5e0();
        v4 = *(ptr_u *)&g_1423de380;
        if (v4 == NULL) {
            v6 = 0;
            goto L_b15;
        }
    }
    v7 = (struct s_1403b5b20_32 *)a1->f0x50_64;
    while (v7 != NULL) {
        if (v7 == v4) {
            v6 = 0;
            goto L_b15;
        }
        v7 = (struct s_1403b5b20_32 *)v7->f0x80_64;
    }
    if ((a1->f0x10_64 & 0x4000000000000) == 0) {
        v6 = 0;
    } else {
        v8 = a1;
        for (;;) {
            v9 = (struct s_1403b5b20_0 *)v8->f0x40_64;
            if (v9 == NULL) break;
            v8 = v9;
        }
        if ((uint64_t)v8 == *(uint64_u *)&g_1424f1ea8) {
            v6 = 0;
        } else {
            v6 = 1;
        }
    }
L_b15:
    if ((v5 != 0 || v3 == 0) && v6 == 0) {
        return 0;
    }
    v10 = *(ptr_u *)&g_1423b0d88;
    if (v10 != NULL) {
        if (a2 != 0) {
            VCALL(a1, 58)(a1, 1, 0) /* likely */;
            v10 = *(ptr_u *)&g_1423b0d88;
        }
        VCALL(v10, 1)(v10, a1) /* likely */;
        return 1;
    }
    return 0;
}
