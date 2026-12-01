/* sub_1414c8630 @ 0x1414c8630
 * 258 bytes, 11 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c8663 (indirect)
 *   0x1414c8677 sub_141387c40
 *   0x1414c8694 sub_14150d930
 *   0x1414c86a5 sub_14137b5a0
 *   0x1414c86cd (indirect)
 *   0x1414c86de sub_14135f680
 *   0x1414c86f8 (indirect)
 *   0x1414c8706 class_14201dac8::class_14201dac8
 *   0x1414c8720 sub_141523f80
 *   0x1414c8728 sub_14137b5a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142023140 "BitmapData::LoadBitmap: LoadMovieImageCallback failed to loa..."
 * interface:
 *   signature: i64@rax sub_1414c8630(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8630_0 (likely: the first parameter of 58 functions, structs.tsv)
 */
struct s_1414c8630_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414c8630_32 * */
    uint64_t f0xe8_64; /* struct s_1414c8630_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c8630_0) == 240, "");

struct s_1414c8630_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_1414c8630_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c8630_32) == 40, "");

struct s_1414c8630_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141387c40_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c8630_33) == 24, "");

struct s_141387c40_0; /* likely: accessed elsewhere (types.h) */

struct s_1413bb330_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_1414c8630_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c8630_34) == 56, "");

struct class_14201dac8; /* likely: a class, its layout is in types.h */

struct s_141523f80_2; /* likely: accessed elsewhere (types.h) */

// 0x1414c8630 sub_1414c8630 (258 bytes)
// likely: the result (heuristic)
void *sub_1414c8630(struct s_1414c8630_0 *a1, void *a2)
{
    struct s_1414c8630_32 *v1, *v4;
    void *v2, *v7;
    struct s_141387c40_0 *v3;
    struct s_14135f680_0 *v5;
    struct class_14201dac8 *v6;
    struct class_14201dac8 *v8;
    struct s_14137b5a0_0 *v9;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1414c8630_32 *)a1->f0xe0_64;
    v2 = *(ptr_u *)*(uint64_u *)a2;
    v3 = *(ptr_u *)(v1->f0x20_64 + 16);
    sub_141387c40(v3, &shadow_0, VCALL(v1, 67)(v1) /* likely */, v2);
    if (shadow_0 != 0) {
        v4 = (struct s_1414c8630_32 *)a1->f0xe0_64;
        v5 = (struct s_14135f680_0 *)VCALL(v4, 67)(v4) /* likely */;
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            sub_14135f680(v5);
            v7 = *(ptr_u *)(a1->f0xe8_64 + 48);
            v8 = (struct class_14201dac8 *)VCALL(v7, 10)(v7, 120, 0) /* likely */;
            if (v8 == NULL) {
                v6 = NULL;
            } else {
                v6 = (struct class_14201dac8 *)class_14201dac8__ctor(v8, a1);
            }
            sub_141523f80(v6, a1, shadow_0, v5);
            sub_14137b5a0(v5);
        }
    } else {
        sub_14150d930(a1, "BitmapData::LoadBitmap: LoadMovieImageCallback failed to load image \"%s\"", *(uint64_u *)*(uint64_u *)a2) /* likely */;
        v6 = NULL;
    }
    v9 = (struct s_14137b5a0_0 *)shadow_0;
    if (v9 != NULL) {
        sub_14137b5a0(v9);
    }
    return (void *)v6;
}
