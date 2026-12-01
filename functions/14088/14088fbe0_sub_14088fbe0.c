/* sub_14088fbe0 @ 0x14088fbe0
 * 354 bytes, 25 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088fbfc sub_1403cecd0
 *   0x14088fc08 sub_1403d4c90
 *   0x14088fc4e sub_1403ce9b0
 *   0x14088fc5a sub_1403d4ab0
 *   0x14088fca8 sub_1403cf3b0
 *   0x14088fcb4 sub_1403d50f0
 *   0x14088fd11 sub_1403a6150
 * structure: 17 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1424f21b8 g_1424f21b8 read|write 8
 *   0x1424f21c0 g_1424f21c0 read|write 8
 *   0x1424f2210 g_1424f2210 read|write 8
 * interface:
 *   signature: i32@rax sub_14088fbe0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14088fbe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14088fbe0_32 * */
    uint8_t _pad_0x58[112];
    uint64_t f0xc8_64; /* struct s_14088fbe0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088fbe0_0) == 208, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14088fbe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14088fbe0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088fbe0_32) == 136, "");

struct s_14088fbe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088fbe0_33) == 60, "");

struct s_14088fbe0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088fbe0_34) == 8, "");

// 0x14088fbe0 sub_14088fbe0 (354 bytes)
// likely: the result (heuristic)
int32_t sub_14088fbe0(struct s_14088fbe0_0 *a1)
{
    void *v1, *v3, *v5;
    struct s_14088fbe0_32 *v2, *v4, *v6;
    struct s_14088fbe0_33 *v7;
    struct s_14088fbe0_34 *v8;
    uint64_t v9;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)&g_1424f21c0;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424f21c0 = sub_1403cecd0(u"Core");
        sub_1403d4c90();
        v1 = *(ptr_u *)&g_1424f21c0;
        if (v1 == NULL) {
            return 1;
        }
    }
    v2 = (struct s_14088fbe0_32 *)a1->f0x50_64;
    while (v2 != NULL) {
        if (v2 == v1) {
            return 1;
        }
        v2 = (struct s_14088fbe0_32 *)v2->f0x80_64;
    }
    v3 = *(ptr_u *)&g_1424f21b8;
    if (v3 == NULL) {
        *(uint64_u *)&g_1424f21b8 = sub_1403ce9b0(u"Core");
        sub_1403d4ab0();
        v3 = *(ptr_u *)&g_1424f21b8;
        if (v3 == NULL) {
            return 1;
        }
    }
    v4 = (struct s_14088fbe0_32 *)a1->f0x50_64;
    while (v4 != NULL) {
        if (v4 == v3) {
            return 1;
        }
        v4 = (struct s_14088fbe0_32 *)v4->f0x80_64;
    }
    v5 = *(ptr_u *)&g_1424f2210;
    if (v5 == NULL) {
        *(uint64_u *)&g_1424f2210 = sub_1403cf3b0(u"Core");
        sub_1403d50f0();
        v5 = *(ptr_u *)&g_1424f2210;
        if (v5 == NULL) goto L_b18;
    }
    v6 = (struct s_14088fbe0_32 *)a1->f0x50_64;
    if (v6 == NULL) {
        return 0;
    }
    while (v6 != v5) {
        v6 = (struct s_14088fbe0_32 *)v6->f0x80_64;
        if (v6 == NULL) {
            return 0;
        }
    }
L_b18:
    v7 = (struct s_14088fbe0_33 *)a1->f0xc8_64;
    if (v7->f0x38_32 == -1) {
        v8 = (struct s_14088fbe0_34 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
    } else {
        v8 = (void *)v7 + 72;
    }
    v9 = v8->f0x0_64;
    if (v9 == 87 || v9 == 90) {
        return 1;
    }
    return v9 == 95;
}
