/* sub_1408d8fe0 @ 0x1408d8fe0
 * 327 bytes, 26 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408d900c sub_1405efd00
 *   0x1408d9018 sub_1405f4100
 *   0x1408d9082 sub_1405efd00
 *   0x1408d908e sub_1405f4100
 *   0x1408d90e9 sub_1408d9130
 * structure: 15 ifs, 0 switches, 4 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fa030 g_1424fa030 read|write 8
 * interface:
 *   signature: void sub_1408d8fe0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408d8fe0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408d8fe0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d8fe0_1) == 136, "");

struct s_1408d8fe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1096];
    uint64_t f0x448_64; /* pointer */
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d8fe0_0) == 1108, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408d8fe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408d8fe0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d8fe0_32) == 88, "");

struct s_1408d8fe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408d8fe0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d8fe0_33) == 136, "");

struct s_1408d8fe0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408d8fe0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d8fe0_34) == 88, "");

struct s_1408d8fe0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408d8fe0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d8fe0_35) == 136, "");

// 0x1408d8fe0 sub_1408d8fe0 (327 bytes)
// likely: that there is no result (heuristic)
void sub_1408d8fe0(struct s_1408d8fe0_0 *a1, struct s_1408d8fe0_1 *a2)
{
    void *v1;
    struct s_1408d8fe0_1 *v2;
    uint64_t v3;
    int32_t v4, v8;
    struct s_1408d8fe0_32 *v5;
    struct s_1408d8fe0_33 *v6;
    struct s_1408d8fe0_35 *v7;

    if (a2 == NULL) {
        return;
    }
    v1 = *(ptr_u *)&g_1424fa030;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424fa030 = sub_1405efd00(u"Engine");
        sub_1405f4100();
        v1 = *(ptr_u *)&g_1424fa030;
    }
    v2 = a2;
    while (v2 != v1) {
        v2 = (struct s_1408d8fe0_1 *)v2->f0x80_64;
        if (v2 == NULL) {
            return;
        }
    }
    if ((int32_t)a1->f0x450_32 < 1) {
        return;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + a1->f0x448_64);
        if (v5 == NULL) goto continue_b22;
        if (v1 == NULL) {
            *(uint64_u *)&g_1424fa030 = sub_1405efd00(u"Engine");
            sub_1405f4100();
            v1 = *(ptr_u *)&g_1424fa030;
            if (v1 == NULL) goto L_b16;
        }
        v6 = (struct s_1408d8fe0_33 *)v5->f0x50_64;
        if (v6 == NULL) goto continue_b22;
        while (v6 != v1) {
            v6 = (struct s_1408d8fe0_33 *)v6->f0x80_64;
            if (v6 == NULL) goto continue_b22;
        }
    L_b16:
        v7 = *(ptr_u *)(*(uint64_u *)(a1->f0x448_64 + v3) + 80);
        if (v7 == NULL) goto continue_b22;
        while ((void *)v7 != a2) {
            v7 = (struct s_1408d8fe0_35 *)v7->f0x80_64;
            if (v7 == NULL) goto continue_b22;
        }
        sub_1408d9130(a1, v5);
        v4 = v4 - 1;
        v3 = v3 - 56;
        v1 = *(ptr_u *)&g_1424fa030;
    continue_b22:
        v8 = v4 + 1;
        v3 = v3 + 56;
        v4 = v8;
    } while (v4 < (int32_t)a1->f0x450_32);
    return;
}
