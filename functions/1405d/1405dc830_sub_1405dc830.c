/* sub_1405dc830 @ 0x1405dc830
 * 235 bytes, 16 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405dc856 sub_1408d9130
 *   0x1405dc8a1 sub_1408db2a0
 *   0x1405dc8ad sub_1408ddd90
 *   0x1405dc8e0 sub_1405dc830
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424ff820 g_1424ff820 read|write 8
 * interface:
 *   signature: i32@rax sub_1405dc830(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404405f0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1405dc830_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1096];
    uint64_t f0x448_64; /* pointer */
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dc830_1) == 1108, "");

struct s_1405dc830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dc830_0) == 153, "");

struct s_1405dc830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405dc830_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dc830_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405dc830_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405dc830_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dc830_33) == 136, "");

// 0x1405dc830 sub_1405dc830 (235 bytes)
// likely: the result (heuristic)
int32_t sub_1405dc830(struct s_1405dc830_0 *a1, struct s_1405dc830_1 *a2)
{
    uint64_t v1;
    int32_t v2, v6;
    struct s_1405dc830_32 *v3;
    void *v4;
    struct s_1405dc830_33 *v5;

    sub_1408d9130(a2, a1);
    if ((a1->f0x98_8 & 1) == 0) {
        return 1;
    }
    if ((int32_t)a2->f0x450_32 < 1) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + a2->f0x448_64);
        if (v3 == NULL) goto continue_b12;
        if (*(uint64_u *)&g_1424ff820 == 0) {
            *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
            sub_1408ddd90();
        }
        v4 = *(ptr_u *)&g_1424ff820;
        if (v4 != NULL) {
            v5 = (struct s_1405dc830_33 *)v3->f0x50_64;
            if (v5 == NULL) goto continue_b12;
            while (v5 != v4) {
                v5 = (struct s_1405dc830_33 *)v5->f0x80_64;
                if (v5 == NULL) goto continue_b12;
            }
        }
        if ((uint32_t)sub_1405dc830(a1, v3) /* likely */ != 0) {
            return 1;
        }
    continue_b12:
        v6 = v2 + 1;
        v1 = v1 + 56;
        v2 = v6;
    } while (v2 < (int32_t)a2->f0x450_32);
    return 0;
}
