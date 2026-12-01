/* sub_141399410 @ 0x141399410
 * 253 bytes, 12 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141399451 sub_1413b3f00
 *   0x14139948e sub_14137f310
 *   0x1413994a5 (indirect)
 *   0x1413994b0 class_1420145e8::class_1420145e8
 *   0x1413994c8 sub_141416040
 *   0x1413994e6 sub_1413b9ad0
 *   0x1413994f3 sub_14137b5a0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141399410(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141399410_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141399410_33 * */
    uint8_t _pad_0x40[888];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[92];
    uint64_t f0x418_64; /* struct s_141399410_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141399410_0) == 1056, "");

struct s_141399410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141399410_32) == 104, "");

struct s_141399410_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141399410_33) == 64, "");

struct class_1420145e8; /* likely: a class, its layout is in types.h */

// 0x141399410 sub_141399410 (253 bytes)
// likely: that there is no result (heuristic)
void sub_141399410(struct s_141399410_0 *a1, void *a2)
{
    struct s_141399410_32 *v1;
    int32_t v2;
    uint32_t v3;
    void *v4, *v6;
    uint16_t v5;
    struct class_1420145e8 *v7;
    struct class_1420145e8 *v8;
    struct s_141399410_33 *v9;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141399410_32 *)a1->f0x418_64;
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
    v5 = ((uint16_t)*(uint8_t *)(v4 + (v3 + 1)) << 8) | *(uint8_t *)(v4 + v3);
    v1->f0x4c_32 = v3 + 2;
    sub_14137f310();
    v6 = *(ptr_u *)(a1->f0x38_64 + 56);
    v7 = (struct class_1420145e8 *)VCALL(v6, 10)(v6, 56, 0, v3) /* likely */;
    if (v7 == NULL) {
        v8 = NULL;
    } else {
        v8 = (struct class_1420145e8 *)class_1420145e8__ctor(v7);
    }
    sub_141416040(v8, a1, a2, (__clobbered_r9 & 0xffffffffffffff00) | 1) /* likely */;
    if (a1->f0x3b8_32 == 0) {
        v9 = (struct s_141399410_33 *)a1->f0x38_64;
        shadow_0 = v5;
        sub_1413b9ad0(v9, &shadow_0, v8);
    }
    if (v8 != NULL) {
        sub_14137b5a0(v8);
    }
    return;
}
