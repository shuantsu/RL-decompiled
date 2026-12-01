/* sub_1418c6b30 @ 0x1418c6b30
 * 536 bytes, 6 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c6bba sub_141747170
 *   0x1418c6bd3 (indirect)
 *   0x1418c6bd9 sub_141747170
 *   0x1418c6bf1 (indirect)
 *   0x1418c6bf7 sub_141747170
 *   0x1418c6c0f (indirect)
 *   0x1418c6c15 sub_141747170
 *   0x1418c6c2d (indirect)
 *   0x1418c6c41 memcpy (import)
 *   0x1418c6c54 memcpy (import)
 *   0x1418c6c67 memcpy (import)
 *   0x1418c6c7a memcpy (import)
 *   0x1418c6c96 memset (import)
 *   0x1418c6cb2 memset (import)
 *   0x1418c6ccb memset (import)
 *   0x1418c6ce1 sub_1418c70c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1418c6b30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418c6a20_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1418c6b30_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint16_t f0x8_16;
            uint8_t _pad_0xa[2];
            uint32_t f0xc_32;
            uint64_t f0x10_64; /* pointer */
            uint64_t f0x18_64; /* pointer */
            uint64_t f0x20_64; /* pointer */
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c6b30_0) == 44, "");

// 0x1418c6b30 sub_1418c6b30 (536 bytes)
// likely: the result (heuristic)
int32_t sub_1418c6b30(struct s_1418c6b30_0 *a1, void *a2)
{
    uint64_t v1, v3, v7, v9, v11, v13;
    uint16_t v2;
    uint32_t v4, v5, v14, v15, v16, v17;
    void *v6, *v8, *v10, *v12;

    if (a1->f0x28_32 != 0) {
        v1 = a1->f0x8_32;
        v2 = *(uint16_u *)(a1->f0x18_64 + (v1 << 1));
        *(ptr_u *)(a1->f0x0_64 + (v1 << 3)) = a2;
        v3 = (uint64_t)v2 << 1;
        *(uint16_u *)(v3 + a1->f0x10_64) = a1->f0x8_16;
        a1->f0x8_32 = a1->f0x8_32 + 1;
        a1->f0x28_32 = a1->f0x28_32 - 1;
        return ((uint32_t)*(uint16_u *)(a1->f0x20_64 + v3) << 16) | v2;
    }
    v4 = a1->f0xc_32;
    if (a1->f0x8_32 == v4) {
        v5 = v4 << 1;
        a1->f0xc_32 = v5;
        a1->f0xc_32 = v5 > 0xffff ? 0xffff : v5;
        v6 = (void *)sub_141747170();
        v7 = VCALL(v6, 0)(v6, (uint64_t)a1->f0xc_32 << 3, 66) /* likely */;
        v8 = (void *)sub_141747170();
        v9 = VCALL(v8, 0)(v8, (uint64_t)a1->f0xc_32 << 1, 67) /* likely */;
        v10 = (void *)sub_141747170();
        v11 = VCALL(v10, 0)(v10, (uint64_t)a1->f0xc_32 << 1, 68) /* likely */;
        v12 = (void *)sub_141747170();
        v13 = VCALL(v12, 0)(v12, (uint64_t)a1->f0xc_32 << 1, 69) /* likely */;
        memcpy(v7, a1->f0x0_64, (uint64_t)a1->f0x8_32 << 3) /* likely */;
        memcpy(v9, a1->f0x10_64, (uint64_t)a1->f0x8_32 << 1) /* likely */;
        memcpy(v11, a1->f0x18_64, (uint64_t)a1->f0x8_32 << 1) /* likely */;
        memcpy(v13, a1->f0x20_64, (uint64_t)a1->f0x8_32 << 1) /* likely */;
        v14 = a1->f0x8_32;
        memset(v9 + ((uint64_t)v14 << 1), 255, (uint64_t)(a1->f0xc_32 - v14) << 1) /* likely */;
        v15 = a1->f0x8_32;
        memset(v11 + ((uint64_t)v15 << 1), 255, (uint64_t)(a1->f0xc_32 - v15) << 1) /* likely */;
        v16 = a1->f0x8_32;
        memset(v13 + ((uint64_t)v16 << 1), 0, (uint64_t)(a1->f0xc_32 - v16) << 1) /* likely */;
        sub_1418c70c0(a1, v7, v9, v11, v13);
    }
    *(ptr_u *)(a1->f0x0_64 + ((uint64_t)a1->f0x8_32 << 3)) = a2;
    *(uint16_u *)(a1->f0x10_64 + ((uint64_t)a1->f0x8_32 << 1)) = a1->f0x8_16;
    *(uint16_u *)(a1->f0x18_64 + ((uint64_t)a1->f0x8_32 << 1)) = a1->f0x8_16;
    v17 = a1->f0x8_32;
    a1->f0x8_32 = v17 + 1;
    return ((uint32_t)*(uint16_u *)(a1->f0x20_64 + ((uint64_t)v17 << 1)) << 16) | v17;
}
