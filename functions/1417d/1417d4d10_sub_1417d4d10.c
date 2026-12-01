/* sub_1417d4d10 @ 0x1417d4d10
 * 380 bytes, 8 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d4d2d sub_140af1d30
 *   0x1417d4d3f sub_1417d7660
 *   0x1417d4d6d (indirect)
 *   0x1417d4dba sub_1417d9890
 *   0x1417d4dd3 sub_1417d9890
 *   0x1417d4dec sub_1417d9890
 *   0x1417d4e05 sub_1417d9890
 *   0x1417d4e1e sub_1417d9890
 *   0x1417d4e37 sub_1417d9890
 *   0x1417d4e50 sub_1417d9890
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_1417d4d10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140af1d30_0 (likely: the first parameter of 3 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct class_142086a88; /* likely: a class, its layout is in types.h */

struct s_1417d4d10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[364];
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d4d10_1) == 464, "");

struct s_1417d4d10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[364];
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[16];
    uint64_t f0x1e0_64; /* struct class_4632 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d4d10_0) == 488, "");

// 0x1417d4d10 sub_1417d4d10 (380 bytes)
// likely: the result (heuristic)
struct s_1417d4d10_0 *sub_1417d4d10(struct s_1417d4d10_0 *a1, struct s_1417d4d10_1 *a2, struct class_142086a88 *a3)
{
    void *v1, *v3, *v6;
    uint64_t v2, v5;
    uint32_t v4, v7;

    sub_140af1d30(a1);
    a1->f0x1e0_64 = (uint64_t)a3;
    sub_1417d7660(a1, a2);
    a1->f0x1c8_64 = a2->f0x1c8_64;
    v1 = (void *)a2->f0x0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_1425578d0;
        v2 = VCALL(v3, 2)(v3, 4, 1) /* likely */;
        v4 = 0;
        do {
            v5 = v4;
            *(uint8_t *)(v5 + v2) = *(uint8_t *)(v1 + v5);
            v4 = v4 + 1;
        } while (v4 != 4);
    }
    a1->f0x0_64 = v2;
    v6 = (void *)a2->f0x0_64;
    if (v6 != NULL) {
        v7 = *(uint32_u *)v6;
        a1->f0x8_64 = sub_1417d9890(a2->f0x8_64, 12, v7, a2->f0x40_32);
        a1->f0x10_64 = sub_1417d9890(a2->f0x10_64, 12, v7, a2->f0x44_32);
        a1->f0x18_64 = sub_1417d9890(a2->f0x18_64, 4, v7, a2->f0x48_32);
        a1->f0x20_64 = sub_1417d9890(a2->f0x20_64, 4, v7, a2->f0x4c_32);
        a1->f0x28_64 = sub_1417d9890(a2->f0x28_64, 4, v7, a2->f0x50_32);
        a1->f0x30_64 = sub_1417d9890(a2->f0x30_64, 4, v7, a2->f0x54_32);
        a1->f0x38_64 = sub_1417d9890(a2->f0x38_64, 12, v7, a2->f0x58_32);
        a1->f0x40_64 = 0;
        a1->f0x48_64 = 0;
        a1->f0x50_64 = 0;
        a1->f0x58_32 = 0;
    }
    return a1;
}
