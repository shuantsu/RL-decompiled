/* sub_140474240 @ 0x140474240
 * 139 bytes, 6 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404742b0 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140474240(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140474240_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[344];
    uint8_t f0x160_8;
    uint8_t _pad_0x161[15];
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140474240_1) == 372, "");

struct s_140474240_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140474240_0) == 52, "");

struct s_140474240_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140474240_2) == 12, "");

// 0x140474240 sub_140474240 (139 bytes)
// likely: the result (heuristic)
int32_t sub_140474240(struct s_140474240_0 *a1, struct s_140474240_1 *a2, struct s_140474240_2 *a3)
{
    uint32_t v1, v2, v3, v5;
    uint64_t v4, v6;
    void *v7;
    bool v8;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_1c;
    uint32_t local_14;
    uint32_t local_10;

    if ((a2->f0x160_8 & 1) == 0) {
        return 0;
    }
    v1 = a2->f0x170_32;
    v2 = v1 & 0xfffffff7;
    if (((uint8_t)v2 & 0x10) == 0) {
        v3 = v2;
    } else {
        v3 = (v1 & 0xffffffe7) | 8;
    }
    if ((a1->f0x30_32 & v3 & 0xfffffffe) != 0) {
        v4 = a3->f0x0_64;
        local_20 = a3->f0x8_32;
        v5 = a1->f0x1c_32;
        local_28 = v4;
        v6 = a1->f0x14_64;
        local_14 = v5;
        v7 = (void *)a2->f0x0_64;
        local_1c = v6;
        local_10 = a1->f0x20_32;
        v8 = (uint32_t)VTCALL(v7, 93)(a2, &local_28, a3) /* likely */ != 0;
        return v8;
    }
    return 0;
}
