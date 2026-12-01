/* sub_1413f89f0 @ 0x1413f89f0
 * 260 bytes, 15 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f8a04 (indirect)
 *   0x1413f8a3a (indirect)
 *   0x1413f8a4e class_1420127d0::class_1420127d0 (3)
 *   0x1413f8a6a (indirect)
 *   0x1413f8a7c (indirect)
 *   0x1413f8aa6 (indirect)
 *   0x1413f8ab5 (indirect)
 *   0x1413f8ac9 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413f89f0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f89f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct s_1413f89f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f89f0_0) == 32, "");

struct s_1413f89f0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f89f0_16) == 72, "");

struct s_1413f89f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1000];
    uint8_t f0x3f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f89f0_32) == 1009, "");

struct s_1413f89f0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f89f0_33) == 8, "");

// 0x1413f89f0 sub_1413f89f0 (260 bytes)
// likely: the result (heuristic)
uint64_t sub_1413f89f0(struct s_1413f89f0_0 *a1)
{
    void *v1, *v3;
    struct s_1413f89f0_16 *v2;
    uint64_t v4, v5, v11;
    struct s_1413f89f0_32 *v6, *v7, *v8;
    struct s_1413f89f0_33 *v9;
    uint32_t v10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x10_64;
    v2 = (struct s_1413f89f0_16 *)VCALL(v1, 25)(v1) /* likely */;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = *(ptr_u *)&g_14251f348;
    v4 = v2->f0x40_64;
    v5 = v2->f0x38_64;
    v6 = (struct s_1413f89f0_32 *)VCALL(v3, 10)(v3, 1016, 0) /* likely */;
    if (v6 != NULL) {
        v6 = (struct s_1413f89f0_32 *)class_1420127d0__ctor_3((struct class_1420127d0 *)v6, 0, v5, v4);
        if (v6 != NULL) {
            if ((v6->f0x3f0_8 & 4) != 0) {
                v7 = (struct s_1413f89f0_32 *)VCALL(v6, 10)(v6) /* likely */;
                if ((uint8_t)(uint64_t)v7 == 0) goto L_b7;
            }
            v6 = (struct s_1413f89f0_32 *)VCALL(v6, 0)(v6, 1) /* likely */;
        }
    }
    v7 = v6;
    v6 = NULL;
L_b7:
    a1->f0x18_64 = (uint64_t)v6;
    if (v6 == NULL) {
        return ((uint64_t)v7 & 0xffffffffffffff00) | 0;
    }
    VCALL(v6, 2)(v6) /* likely */;
    v8 = (struct s_1413f89f0_32 *)a1->f0x18_64;
    v9 = (struct s_1413f89f0_33 *)VCALL(v8, 6)(v8, shadow_0) /* likely */;
    v10 = v9->f0x0_32;
    v2->f0x30_32 = v9->f0x4_32;
    v2->f0x2c_32 = v10;
    v11 = VCALL(v2, 4)(v2) /* likely */;
    if ((uint32_t)v11 == 0) {
        v2->f0x28_32 = 3;
    }
    return (v11 & 0xffffffffffffff00) | 1;
}
