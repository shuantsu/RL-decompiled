/* sub_141399250 @ 0x141399250
 * 444 bytes, 14 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139929c sub_1413b3f00
 *   0x1413992d9 sub_14137f310
 *   0x1413992f0 (indirect)
 *   0x141399371 (indirect)
 *   0x141399386 (indirect)
 *   0x141399394 class_142013fa0::class_142013fa0
 *   0x1413993a7 sub_14137f310
 *   0x1413993ba (indirect)
 *   0x1413993d6 sub_1413b9ad0
 *   0x1413993de sub_14137b5a0
 *   0x1413993e6 sub_14135f700
 *   0x1413993f3 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200d9a8 g_14200d9a8 stored
 * interface:
 *   signature: void sub_141399250(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141399250_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141399250_33 * */
    uint8_t _pad_0x40[888];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[92];
    uint64_t f0x418_64; /* struct s_141399250_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141399250_0) == 1056, "");

struct s_141399250_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141399250_1) == 16, "");

struct s_141399250_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141399250_32) == 104, "");

struct s_141399250_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141399250_33) == 64, "");

struct class_14200d9a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_8, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64 */

struct class_142013fa0; /* likely: a class, its layout is in types.h */

// 0x141399250 sub_141399250 (444 bytes)
// likely: that there is no result (heuristic)
void sub_141399250(struct s_141399250_0 *a1, struct s_141399250_1 *a2)
{
    struct s_141399250_32 *v1, *v8;
    int32_t v2;
    uint32_t v3;
    void *v4, *v6, *v9;
    uint16_t v5;
    struct class_14200d9a8 *v7;
    struct class_142013fa0 *v10;
    struct class_142013fa0 *v11;
    struct s_141399250_33 *v12;
    uint32_t local_58;
    uint8_t local_48[16];

    v1 = (struct s_141399250_32 *)a1->f0x418_64;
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
    v7 = (struct class_14200d9a8 *)VCALL(v6, 10)(v6, 80, 0, v3) /* likely */;
    if (v7 != NULL) {
        v7->f0x10_64 = 0;
        v7->vt = (void *)&g_141dfa7f0;
        v7->vt = (void *)&g_14200d9a8;
        v7->f0x8_32 = 1;
        v7->f0x18_8 = 0;
        v7->f0x20_64 = 0;
        v7->f0x28_64 = 0;
        v7->f0x30_64 = 0;
        v7->f0x38_64 = 0;
        v7->f0x40_64 = 0;
        v7->f0x48_64 = 0;
    }
    v8 = (struct s_141399250_32 *)a1->f0x418_64;
    if (v8 == NULL) {
        v8 = (void *)a1 + 80;
    }
    v7->vt->vf15__purecall(v7, a1, a2->f0x0_32, v8->f0x50_32 - v8->f0x54_32 - v8->f0x4c_32 + a2->f0xc_32 + a2->f0x8_32, 1) /* likely */;
    v9 = *(ptr_u *)(a1->f0x38_64 + 56);
    v10 = (struct class_142013fa0 *)VCALL(v9, 10)(v9, 48, 0) /* likely */;
    if (v10 == NULL) {
        v11 = NULL;
    } else {
        v11 = (struct class_142013fa0 *)class_142013fa0__ctor(v10, v7);
    }
    sub_14137f310();
    v11->vt->vf7(v11, local_48, 0.0) /* likely */;
    if (a1->f0x3b8_32 == 0) {
        v12 = (struct s_141399250_33 *)a1->f0x38_64;
        local_58 = v5;
        sub_1413b9ad0(v12, &local_58, v11);
    }
    sub_14137b5a0(v11);
    sub_14135f700(v7);
    return;
}
