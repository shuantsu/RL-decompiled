/* sub_1405b0210 @ 0x1405b0210
 * 225 bytes, 9 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405b0244 sub_140539f40
 *   0x1405b0250 sub_14053d900
 *   0x1405b0291 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66e0 g_1424f66e0 read|write 8
 * interface:
 *   signature: i64@rax sub_1405b0210(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140417830_1 (likely: the first parameter of 55 functions, structs.tsv)
 */
struct s_1405b0210_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[512];
    uint64_t f0x208_64; /* struct s_1405b0210_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b0210_0) == 528, "");

struct s_1405b0210_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b0210_1) == 12, "");

struct s_1405b0210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405b0210_33 * */
    uint8_t _pad_0x58[512];
    uint32_t f0x258_32;
    uint32_t f0x25c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b0210_32) == 608, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405b0210_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405b0210_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b0210_33) == 136, "");

// 0x1405b0210 sub_1405b0210 (225 bytes)
// likely: the result (heuristic)
struct s_1405b0210_1 *sub_1405b0210(struct s_1405b0210_0 *a1, struct s_1405b0210_1 *a2)
{
    struct s_1405b0210_32 *v1;
    void *v2;
    struct s_1405b0210_33 *v3;
    uint32_t v4, v5;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_1405b0210_32 *)a1->f0x208_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_1424f66e0;
        if (v2 == NULL) {
            *(uint64_u *)&g_1424f66e0 = sub_140539f40(u"Engine");
            sub_14053d900();
            v2 = *(ptr_u *)&g_1424f66e0;
            if (v2 == NULL) goto L_1405b02c4;
        }
        v3 = (struct s_1405b0210_33 *)v1->f0x50_64;
        if (v3 == NULL) goto L_b7;
        while (v3 != v2) {
            v3 = (struct s_1405b0210_33 *)v3->f0x80_64;
            if (v3 == NULL) goto L_b7;
        }
    L_1405b02c4:
        v4 = v1->f0x25c_32;
        a2->f0x8_32 = v1->f0x258_32;
        a2->f0x0_32 = v4;
        a2->f0x4_32 = v4;
        return a2;
    }
L_b7:
    VCALL(a1, 80)(a1, &shadow_0, &shadow_2) /* likely */;
    v5 = shadow_0;
    a2->f0x0_32 = v5;
    a2->f0x4_32 = v5;
    a2->f0x8_32 = shadow_2;
    return a2;
}
