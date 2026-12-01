/* sub_140371960 @ 0x140371960
 * 241 bytes, 15 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403719df sub_1403398e0
 *   0x140371a0d (indirect)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8ec8 GDebugger read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a68418 slot 73, class_141a68688 slot 73, class_141a8a730 slot 73, class_141a8a9a8 slot 73, class_141a8acf0 slot 73, class_141a8afa0 slot 73, class_141a8b210 slot 73, class_141a8b488 slot 73, … (1895 in all)
 * vtable slots:
 *   slot 73 of 0x141a68418 vtable_141a68418 [code]
 *   slot 73 of 0x141a68688 vtable_141a68688 [code]
 *   slot 73 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 73 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 73 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 73 of 0x141a8afa0 vtable_141a8afa0 [code]
 *   slot 73 of 0x141a8b210 vtable_141a8b210 [code]
 *   slot 73 of 0x141a8b488 vtable_141a8b488 [code]
 *   slot 73 of 0x141a8b700 vtable_141a8b700 [code]
 *   slot 73 of 0x141a8b970 vtable_141a8b970 [code]
 *   slot 73 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 73 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 73 of 0x141a8c940 vtable_141a8c940 [code]
 *   slot 73 of 0x141b514a8 vtable_141b514a8 [code]
 *   slot 73 of 0x141b51718 vtable_141b51718 [code]
 *   slot 73 of 0x141b54748 vtable_141b54748 [code]
 * interface:
 *   signature: i32@rax sub_140371960(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140371960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140371960_32 * */
    uint8_t _pad_0x28[40];
    uint64_t f0x50_64; /* struct s_1403398e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140371960_0) == 88, "");

struct s_140371960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140371960_33 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64; /* struct s_140371960_33 * */
    uint8_t _pad_0x58[4];
    uint16_t f0x5c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140371960_32) == 94, "");

struct s_140371960_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint8_t _pad_0xa0[152];
    uint16_t f0x138_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140371960_33) == 314, "");

struct s_140371960_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint64_t f0xc_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140371960_34) == 20, "");

struct s_1403398e0_0; /* likely: accessed elsewhere (types.h) */

// 0x140371960 sub_140371960 (241 bytes)
// likely: the result (heuristic)
int32_t sub_140371960(struct s_140371960_0 *a1, uint64_t a2)
{
    struct s_140371960_32 *v1;
    struct s_140371960_33 *v2;
    uint16_t v3;
    struct s_140371960_34 *v4;
    uint64_t v5;
    void *v6;

    v1 = (struct s_140371960_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    v1->f0x5c_16 = 0;
    if (a2 != 0) {
        v2 = *(ptr_u *)(a1->f0x20_64 + 80);
        while (v2 != NULL) {
            v3 = v2->f0x138_16;
            if (v3 == 0xffff) goto continue_1403719db;
            v4 = (struct s_140371960_34 *)(v3 + v2->f0x98_64);
            for (;;) {
                v5 = *(uint64_u *)v4;
                if (v5 == 0) break;
                if (v5 == a2) {
                    *(ptr_u *)(a1->f0x20_64 + 24) = v2;
                    *(uint64_u *)(a1->f0x20_64 + 40) = (int32_t)v4->f0x8_32 + v2->f0x98_64;
                    return 1;
                }
                v4 = (void *)v4 + 12;
            }
        continue_1403719db:
            v2 = (struct s_140371960_33 *)sub_1403398e0(a1->f0x50_64, v2);
        }
    }
    v6 = *(ptr_u *)&GDebugger;
    if (v6 != NULL) {
        VCALL(v6, 1)(v6, a1, a1->f0x20_64, 51, 0, 0) /* likely */;
    }
    *(uint64_u *)(a1->f0x20_64 + 40) = 0;
    return 0;
}
