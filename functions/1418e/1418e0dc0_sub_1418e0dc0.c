/* sub_1418e0dc0 @ 0x1418e0dc0
 * 313 bytes, 10 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418e0dd9 sub_14183b460
 *   0x1418e0de5 sub_1417a77e0
 *   0x1418e0dff (indirect)
 *   0x1418e0e08 (indirect)
 *   0x1418e0e38 (indirect)
 *   0x1418e0e59 (indirect)
 *   0x1418e0e81 (indirect)
 *   0x1418e0e95 (indirect)
 *   0x1418e0ec0 (indirect)
 *   0x1418e0ee8 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14209d018 "Radius"
 *   0x14209e370 "Height"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: i8@rax sub_1418e0dc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418e0dc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e0dc0_0) == 56, "");

struct s_1418e0dc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e0dc0_1) == 112, "");

struct s_1418e0dc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e0dc0_32) == 40, "");

struct s_1418e0dc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e0dc0_33) == 40, "");

struct s_1418e0dc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e0dc0_34) == 40, "");

// 0x1418e0dc0 sub_1418e0dc0 (313 bytes)
// likely: the result (heuristic)
int8_t sub_1418e0dc0(struct s_1418e0dc0_0 *a1, struct s_1418e0dc0_1 *a2)
{
    void *v1, *v3, *v4, *v5, *v8, *v9, *v12;
    struct s_1418e0dc0_32 *v2;
    uint128_t v6, v10;
    struct s_1418e0dc0_33 *v7;
    struct s_1418e0dc0_34 *v11;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1 + 24;
    sub_14183b460(v1, a2, (void *)a1 + 8);
    sub_1417a77e0(a1, a2->f0x68_64, __noarg, __noarg) /* likely */;
    v2 = *(ptr_u *)&g_1425578c8;
    if (v2 == NULL) {
        __trap("bp");
    }
    v3 = (void *)VCALL(&v2->f0x20_64, 6)((void *)v2 + 32) /* likely */;
    if ((uint8_t)VCALL(v3, 3)(v3) /* likely */ == 0) {
        return 1;
    }
    v4 = (void *)a1->f0x30_64;
    v5 = a1 == NULL ? NULL : v1;
    v6 = VCALL(v4, 48)(v4) /* likely */;
    v7 = *(ptr_u *)&g_1425578c8;
    shadow_0 = v6;
    if (v7 == NULL) {
        __trap("bp");
    }
    v8 = (void *)VCALL(&v7->f0x20_64, 6)((void *)v7 + 32) /* likely */;
    VCALL(v8, 18)(v8, &shadow_0, v5, 0, "Radius", 1) /* likely */;
    v9 = (void *)a1->f0x30_64;
    v10 = VCALL(v9, 49)(v9) /* likely */;
    v11 = *(ptr_u *)&g_1425578c8;
    shadow_0 = v10;
    if (v11 == NULL) {
        __trap("bp");
    }
    v12 = (void *)VCALL(&v11->f0x20_64, 6)((void *)v11 + 32) /* likely */;
    VCALL(v12, 18)(v12, &shadow_0, v5, 0, "Height", 1) /* likely */;
    return 1;
}
