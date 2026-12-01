/* sub_1410a6a70 @ 0x1410a6a70
 * 318 bytes, 12 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a6ad4 (indirect)
 *   0x1410a6add sub_1410a64e0
 *   0x1410a6b4b sub_1410a8e40
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1410a6a70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a6a70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[16];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[12];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[12];
    uint64_t f0xe0_64; /* struct s_1410a6a70_32 * */
    uint8_t f0xe8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a6a70_0) == 233, "");

struct s_1410a6a70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410a6a70_32 * */
    uint64_t f0x8_64; /* struct s_1410a6a70_33 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a6a70_32) == 20, "");

struct s_1410a6a70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a6a70_33) == 28, "");

// 0x1410a6a70 sub_1410a6a70 (318 bytes)
// likely: the result (heuristic)
uint64_t sub_1410a6a70(struct s_1410a6a70_0 *a1, void *a2)
{
    uint8_t v1;
    struct s_1410a6a70_32 *v2;
    uint64_t v3, v7, v8, v10, v11, v12, v14;
    struct s_1410a6a70_33 *v4, *v13;
    uint32_t v5, v6, v9;

    v1 = a1->f0xe8_8;
    if (v1 >= a1->f0xd0_32) {
        *(uint32_u *)a2 = 0;
        return 0;
    }
    v2 = (struct s_1410a6a70_32 *)a1->f0xe0_64;
    if (v1 != 0) {
        v3 = v1;
        do {
            v2 = (struct s_1410a6a70_32 *)v2->f0x0_64;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    if (v2->f0x10_32 + *(uint64_u *)v2->f0x8_64 != a1->f0xa0_64) {
        VCALL(a1, 18)(a1, 0, v1) /* likely */;
        sub_1410a64e0(a1);
        *(uint32_u *)a2 = 0;
        return 0;
    }
    a1->f0xe8_8 = v1 + 1;
    *(uint32_u *)a2 = *(uint32_u *)(v2->f0x8_64 + 24) - v2->f0x10_32;
    v4 = (struct s_1410a6a70_33 *)v2->f0x8_64;
    v5 = v2->f0x10_32;
    v6 = a1->f0xb8_32;
    v7 = v4->f0x0_64;
    v8 = v5 + v7;
    if (v8 >= v6 || v4->f0x18_32 + v7 <= v6) {
        v9 = v4->f0x18_32 - v5;
    } else {
        v9 = v6 - (uint32_t)v8;
    }
    a1->f0xc8_32 = a1->f0xc8_32 - v9;
    sub_1410a8e40(a1);
    v10 = v2->f0x10_32;
    v11 = a1->f0x98_64 - a1->f0xa0_64;
    v12 = *(uint64_u *)(v2->f0x8_64 + 8);
    *(uint32_u *)a2 = *(uint32_u *)a2 - (uint32_t)v11;
    v13 = (struct s_1410a6a70_33 *)v2->f0x8_64;
    v14 = v13->f0x18_32 + v13->f0x0_64;
    a1->f0xa0_64 = v14;
    a1->f0x98_64 = v14;
    return v12 + v10 + v11;
}
