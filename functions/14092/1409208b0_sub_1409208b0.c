/* sub_1409208b0 @ 0x1409208b0
 * 352 bytes, 14 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409208d6 sub_140919e80
 *   0x1409208e5 (indirect)
 *   0x1409208ef (indirect)
 *   0x14092098b sub_1406d6040
 *   0x1409209d1 sub_1408efa50
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409208b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140911030_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1409208b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409208b0_1) == 84, "");

struct s_1409208b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct class_1658 * */
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409208b0_0) == 84, "");

struct class_141ce7ab0; /* likely: a class, its layout is in types.h */

// 0x1409208b0 sub_1409208b0 (352 bytes)
// likely: that there is no result (heuristic)
void sub_1409208b0(struct s_1409208b0_0 *a1, struct s_1409208b0_1 *a2)
{
    struct class_141ce7ab0 *v1, *v2;
    uint32_t v3, v12, v13;
    uint64_t v4, v5, v7, v8, v9, v11;
    void *v6, *v10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    a1->f0x38_32 = a2->f0x38_32;
    a1->f0x4c_32 = a2->f0x4c_32;
    a1->f0x50_32 = a2->f0x50_32;
    sub_140919e80(a1, 1);
    v1 = (struct class_141ce7ab0 *)a1->f0x30_64;
    v1->vt->vf1__purecall(v1, a1->f0x4c_32) /* likely */;
    v2 = (struct class_141ce7ab0 *)a1->f0x30_64;
    a1->f0x40_64 = v2->vt->vf3__purecall(v2) /* likely */;
    if (a1->f0x4c_32 == 0) {
        return;
    }
    v3 = 0;
    do {
        *(uint32_u *)(v3 * a1->f0x48_32 + a1->f0x40_64) = *(uint32_u *)(v3 * a2->f0x48_32 + a2->f0x40_64);
        *(uint32_u *)(v3 * a1->f0x48_32 + a1->f0x40_64 + 4) = *(uint32_u *)(v3 * a2->f0x48_32 + a2->f0x40_64 + 4);
        if (a1->f0x38_32 == 0) goto continue_b11;
        v4 = 0;
        do {
            v5 = v4 << 2;
            v6 = (void *)a2->f0x40_64;
            v7 = a2->f0x48_32 * v3;
            if (a2->f0x50_32 != 0) {
                v8 = *(uint64_u *)(v6 + v7 + (v4 << 3) + 12);
                shadow_0 = v8;
                v9 = v8;
            } else {
                sub_1406d6040(v6 + 12 + (v7 + v5), &shadow_0);
                v9 = shadow_0;
            }
            v10 = (void *)a1->f0x40_64;
            v11 = a1->f0x48_32 * v3;
            if (a1->f0x50_32 != 0) {
                *(uint64_u *)(v10 + (v11 + ((uint64_t)(uint32_t)v4 << 3)) + 8) = v9;
            } else {
                sub_1408efa50(v10 + 8 + v11 + v5, &shadow_0);
            }
            v12 = (uint32_t)v4 + 1;
            v4 = v12;
        } while (v12 < a1->f0x38_32);
    continue_b11:
        v13 = v3 + 1;
        v3 = v13;
    } while (v3 < a1->f0x4c_32);
    return;
}
