/* sub_141666320 @ 0x141666320
 * 282 bytes, 13 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141666353 (indirect)
 *   0x14166636b sub_141574d80
 *   0x141666396 (indirect)
 *   0x1416663a6 class_142027670::class_142027670
 *   0x1416663d4 sub_141543270
 *   0x141666428 sub_141650390
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141666320(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141666320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141666320_35 * */
    uint8_t _pad_0x50[480];
    uint64_t f0x230_64; /* struct class_4131 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666320_0) == 568, "");

struct s_14154b470_3; /* likely: accessed elsewhere (types.h) */

struct s_14154b470_1; /* likely: accessed elsewhere (types.h) */

struct class_142025148; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct class_142051d18; /* likely: a class, its layout is in types.h; fields used here: f0x88_64 */

struct class_1420251b0; /* likely: a class, its layout is in types.h */

struct s_141666320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint64_t f0x80_64; /* struct s_141666320_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666320_32) == 136, "");

struct s_141666320_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666320_33) == 64, "");

struct class_142027670; /* likely: a class, its layout is in types.h; fields used here: f0x20_32 */

struct s_141666320_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666320_34) == 36, "");

struct s_141666320_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666320_35) == 48, "");

// 0x141666320 sub_141666320 (282 bytes)
// likely: that there is no result (heuristic)
void sub_141666320(struct s_141666320_0 *a1, struct s_14154b470_1 *a2, struct s_14154b470_3 *a3)
{
    struct class_142051d18 *v1;
    struct s_141666320_32 *v2;
    void *v3;
    struct class_142027670 *v4;
    struct class_142027670 *v5;
    struct s_141666320_34 *v6;
    uint32_t v7;
    struct s_141666320_35 *v8;
    uint128_t v9;
    uint8_t local_48[16];
    uint32_t local_38;
    uint64_t local_30;
    uint128_t local_28;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)(a1->f0x230_64 + 200);
    if (v1->f0x88_64 == 0) {
        v1->vt->vf11_DumpTempAllocsToFile(v1) /* likely */;
    }
    sub_141574d80(v1->f0x88_64, &shadow_3, a2, a3);
    v2 = (struct s_141666320_32 *)shadow_3;
    shadow_0 = 337;
    v3 = *(ptr_u *)(v2->f0x80_64 + 56);
    v4 = (struct class_142027670 *)VCALL(v3, 10)(v3, v2->f0x68_32, &shadow_0) /* likely */;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct class_142027670 *)class_142027670__ctor(v4, v2);
    }
    v6 = (struct s_141666320_34 *)shadow_3;
    if (v6 != NULL && ((uint8_t)(uint64_t)v6 & 1) == 0) {
        v7 = v6->f0x20_32;
        if ((v7 & 0x3fffff) != 0) {
            v6->f0x20_32 = v7 - 1;
            sub_141543270(v6);
        }
    }
    v8 = (struct s_141666320_35 *)a1->f0x48_64;
    *(ptr_u *)local_48 = v5;
    v9 = *(uint128_u *)local_48;
    local_30 = 0;
    local_38 = 12;
    local_28 = v9;
    a1->f0x48_64 = (uint64_t)&v8->f0x20_32;
    if ((uint64_t)v8 != 0xffffffffffffffe0) {
        v8->f0x20_32 = 12;
        v8->f0x28_64 = 0;
        *(uint128_u *)((void *)v8 + 48) = v9;
        if (v5 != NULL) {
            v5->f0x20_32 = (v5->f0x20_32 + 1) & 0x8fbfffff;
        }
    }
    sub_141650390(&local_38);
    return;
}
