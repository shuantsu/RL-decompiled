/* sub_14086d060 @ 0x14086d060
 * 361 bytes, 17 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086d0c4 sub_14053af80
 *   0x14086d0d0 sub_14053e2c0
 *   0x14086d109 sub_140543a90
 *   0x14086d18d (indirect)
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66d0 g_1424f66d0 read|write 8
 * interface:
 *   signature: i32@rax sub_14086d060(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14086d060_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14086d060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086d060_0) == 124, "");

struct s_14086d060_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14086d060_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086d060_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14086d060_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14086d060_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086d060_33) == 136, "");

// 0x14086d060 sub_14086d060 (361 bytes)
// likely: the result; parameter a2 (heuristic)
int32_t sub_14086d060(struct s_14086d060_0 *a1, uint64_t a2)
{
    uint32_t v1, v6;
    struct s_14086d060_32 *v2;
    void *v3, *v5;
    struct s_14086d060_33 *v4;
    uint64_t local_88;
    uint32_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;

    if (a1->f0x78_32 == 0) {
        return 0;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a1->f0x70_64 + ((int64_t)(int32_t)v1 << 3));
        if (v2 == NULL) goto continue_b13;
        if (*(uint64_u *)&g_1424f66d0 == 0) {
            *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
            sub_14053e2c0();
        }
        v3 = *(ptr_u *)&g_1424f66d0;
        if (v3 != NULL) {
            v4 = (struct s_14086d060_33 *)v2->f0x50_64;
            if (v4 == NULL) goto continue_b13;
            while (v4 != v3) {
                v4 = (struct s_14086d060_33 *)v4->f0x80_64;
                if (v4 == NULL) goto continue_b13;
            }
        }
        if ((uint32_t)sub_140543a90(v2) == 0) goto continue_b13;
        v5 = (void *)v2->f0x0_64;
        local_58 = 0;
        local_78 = 0;
        local_68 = 0;
        local_50 = 0;
        local_4c = 0xffffffff;
        local_48 = 0;
        local_38 = 0;
        local_28 = 0;
        local_20 = 0;
        local_18 = 0xffffffff;
        local_14 = 0;
        local_88 = 0;
        local_80 = 0;
        if ((uint32_t)VTCALL(v5, 105)(v2, &local_78, a2, &local_88, 0) /* likely */ == 0) {
            return 1;
        }
    continue_b13:
        v6 = v1 + 1;
        v1 = v6;
    } while (v1 < a1->f0x78_32);
    return 0;
}
