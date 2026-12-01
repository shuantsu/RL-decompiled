/* sub_14139c880 @ 0x14139c880
 * 249 bytes, 12 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139c8a2 sub_14139d100
 *   0x14139c8ce sub_1413b3f00
 *   0x14139c903 sub_14137f310
 *   0x14139c90b sub_14139d1e0
 *   0x14139c922 (indirect)
 *   0x14139c92d class_142014410::class_142014410
 *   0x14139c952 sub_1413b9ad0
 *   0x14139c95f sub_14137b5a0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200e640 "Tag 'DefineBinaryData' (87) is not supported, potentially 'T..."
 * interface:
 *   signature: void sub_14139c880(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141398b00_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_14139c880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14139c880_33 * */
    uint8_t _pad_0x40[888];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[92];
    uint64_t f0x418_64; /* struct s_14139c880_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139c880_0) == 1056, "");

struct s_14139c880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139c880_32) == 104, "");

struct s_14139c880_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139c880_33) == 64, "");

struct class_142014410; /* likely: a class, its layout is in types.h */

// 0x14139c880 sub_14139c880 (249 bytes)
// likely: that there is no result (heuristic)
void sub_14139c880(struct s_14139c880_0 *a1)
{
    struct s_14139c880_32 *v1;
    int32_t v2;
    uint32_t v3, v5;
    void *v4, *v6;
    struct class_142014410 *v7;
    struct class_142014410 *v8;
    struct s_14139c880_33 *v9;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    sub_14139d100((void *)a1 + 32, "Tag 'DefineBinaryData' (87) is not supported, potentially 'TLF text' fields are used. Switch to 'Classic Text'.") /* likely */;
    v1 = (struct s_14139c880_32 *)a1->f0x418_64;
    if (v1 == NULL) {
        v1 = (void *)a1 + 80;
    }
    v2 = v1->f0x50_32 - v1->f0x4c_32;
    v1->f0x29_8 = 0;
    if (v2 <= 1) {
        sub_1413b3f00(v1, 2);
    }
    v3 = v1->f0x4c_32;
    v4 = (void *)v1->f0x60_64;
    v5 = ((uint32_t)*(uint8_t *)(v4 + (v3 + 1)) << 8) | *(uint8_t *)(v4 + v3);
    v1->f0x4c_32 = v3 + 2;
    sub_14137f310();
    sub_14139d1e0(a1);
    v6 = *(ptr_u *)(a1->f0x38_64 + 56);
    v7 = (struct class_142014410 *)VCALL(v6, 10)(v6, 104, 0) /* likely */;
    if (v7 == NULL) {
        v8 = NULL;
    } else {
        v8 = (struct class_142014410 *)class_142014410__ctor(v7);
    }
    if (a1->f0x3b8_32 == 0) {
        v9 = (struct s_14139c880_33 *)a1->f0x38_64;
        shadow_0 = v5;
        sub_1413b9ad0(v9, &shadow_0, v8);
    }
    if (v8 != NULL) {
        sub_14137b5a0(v8);
    }
    return;
}
