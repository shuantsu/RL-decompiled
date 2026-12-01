/* sub_14139a140 @ 0x14139a140
 * 230 bytes, 8 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139a179 sub_1413b3f00
 *   0x14139a1b1 sub_14137f310
 *   0x14139a1c8 (indirect)
 *   0x14139a1d7 class_142013c48::class_142013c48
 *   0x14139a1f2 sub_14140ecf0
 *   0x14139a20a sub_1413b9ad0
 * tail calls:
 *   sub_14137b5a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14139a140(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14139a140_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14139a140_33 * */
    uint64_t f0x40_64;
    uint8_t _pad_0x48[976];
    uint64_t f0x418_64; /* struct s_14139a140_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139a140_0) == 1056, "");

struct s_14139a140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139a140_32) == 104, "");

struct s_14139a140_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139a140_33) == 64, "");

struct class_142013c48; /* likely: a class, its layout is in types.h */

struct s_14139a140_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139a140_34) == 28, "");

// 0x14139a140 sub_14139a140 (230 bytes)
// likely: that there is no result (heuristic)
void sub_14139a140(struct s_14139a140_0 *a1)
{
    struct s_14139a140_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v6, v7;
    void *v4, *v8;
    struct class_142013c48 *v9;
    struct s_14139a140_34 *v10;
    struct s_14139a140_33 *v11;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14139a140_32 *)a1->f0x418_64;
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
    v5 = *(uint8_t *)(v4 + (v3 + 1));
    v6 = *(uint8_t *)(v4 + v3);
    v1->f0x4c_32 = v3 + 2;
    v7 = (v5 << 8) | v6;
    sub_14137f310();
    v8 = *(ptr_u *)(a1->f0x38_64 + 56);
    v9 = (struct class_142013c48 *)VCALL(v8, 10)(v8, 104, 0, v3) /* likely */;
    if (v9 == NULL) {
        v10 = NULL;
    } else {
        v10 = (struct s_14139a140_34 *)class_142013c48__ctor(v9, a1->f0x40_64);
    }
    shadow_0 = v7;
    sub_14140ecf0(v10, a1, &shadow_0);
    v11 = (struct s_14139a140_33 *)a1->f0x38_64;
    v10->f0x18_32 = v7;
    shadow_0 = v7;
    sub_1413b9ad0(v11, &shadow_0, v10);
    sub_14137b5a0(v10); return;
}
