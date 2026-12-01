/* sub_141728820 @ 0x141728820
 * 217 bytes, 7 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172887b sub_141728900
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14206e8d8 vtable_QuickloadUtils__Hash_T2da80c34__Entry stored
 * interface:
 *   signature: void sub_141728820(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417280c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141728820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct class_4491 * */
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141728820_0) == 64, "");

struct QuickloadUtils__Hash_T2da80c34__Entry; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

struct s_141728820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct class_4491 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141728820_32) == 24, "");

// 0x141728820 sub_141728820 (217 bytes)
// likely: that there is no result (heuristic)
void sub_141728820(struct s_141728820_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4;
    struct QuickloadUtils__Hash_T2da80c34__Entry *v5, *v6, *v7;

    v1 = a3 >> 8;
    v2 = a4 >> 8;
    v3 = v2 - v1;
    v4 = v3 < 0xffff ? v1 : 0;
    for (;;) {
        if (a1->f0x10_64 == 0) {
            sub_141728900((void *)a1 + 8);
        }
        v5 = (struct QuickloadUtils__Hash_T2da80c34__Entry *)a1->f0x10_64;
        a1->f0x10_64 = (uint64_t)v5->vt;
        if (v5 != NULL) {
            v5->f0x8_64 = (uint64_t)v5;
            v5->f0x10_64 = (uint64_t)v5;
            v5->vt = (void *)&vtable_QuickloadUtils__Hash_T2da80c34__Entry;
        }
        a1->f0x30_32 = a1->f0x30_32 + 1;
        v5->f0x18_64 = *(uint64_u *)a2;
        v6 = (struct QuickloadUtils__Hash_T2da80c34__Entry *)(a1->f0x38_64 + (uint64_t)(uint16_t)v4 * 24);
        v7 = (struct QuickloadUtils__Hash_T2da80c34__Entry *)v5->f0x10_64;
        *(ptr_u *)(v6->f0x8_64 + 16) = v7;
        v7->f0x8_64 = v6->f0x8_64;
        v6->f0x8_64 = (uint64_t)v5;
        v5->f0x10_64 = (uint64_t)v6;
        if (v4 != (v3 > 0xfffe ? 0xffff : v2)) {
            v4 = v4 + 1;
        } else {
            break;
        }
    }
    return;
}
