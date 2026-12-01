/* sub_140469720 @ 0x140469720
 * 386 bytes, 21 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14046976f (indirect)
 *   0x14046978a (indirect)
 *   0x1404697bf (indirect)
 *   0x1404697dd (indirect)
 *   0x14046980f (indirect)
 *   0x140469828 (indirect)
 *   0x14046985f (indirect)
 *   0x14046987d (indirect)
 * structure: 8 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140469720(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140469720_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140469720_0) == 84, "");

struct s_140469720_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[2];
            uint16_t f0x4_16;
            uint8_t _pad_0x6[6];
            uint16_t f0xc_16;
            uint8_t _pad_0xe[2];
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad1_0x8[4];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140469720_1) == 16, "");

// 0x140469720 sub_140469720 (386 bytes)
// likely: the result (heuristic)
struct s_140469720_0 *sub_140469720(struct s_140469720_0 *a1, struct s_140469720_1 *a2)
{
    uint32_t v1, v5, v12;
    uint64_t v2, v6, v13;
    int32_t v3, v4, v7, v8, v10, v11, v14, v15;
    void *v9;
    uint8_t shadow_0[2]; // in the caller's frame: entry sp + 8

    v1 = a1->f0x50_32;
    *(uint16_u *)shadow_0 = a2->f0x0_16;
    if (v1 == 0) {
        VCALL(a1, 1)(a1, shadow_0, 2) /* likely */;
    } else {
        v2 = (uint64_t)&shadow_0[1];
        v3 = 1;
        do {
            VCALL(a1, 1)(a1, v2, 1) /* likely */;
            v4 = v3 - 1;
            v2 = v2 - 1;
            v3 = v4;
        } while (v3 > -1);
    }
    a2->f0x0_32 = *(uint16_u *)shadow_0;
    v5 = a1->f0x50_32;
    *(uint16_u *)shadow_0 = a2->f0x4_16;
    if (v5 == 0) {
        VCALL(a1, 1)(a1, shadow_0, 2) /* likely */;
    } else {
        v6 = (uint64_t)&shadow_0[1];
        v7 = 1;
        do {
            VCALL(a1, 1)(a1, v6, 1) /* likely */;
            v8 = v7 - 1;
            v6 = v6 - 1;
            v7 = v8;
        } while (v7 > -1);
    }
    a2->f0x4_32 = *(uint16_u *)shadow_0;
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 8, 4) /* likely */;
    } else {
        v9 = (void *)a2 + 11;
        v10 = 3;
        do {
            VCALL(a1, 1)(a1, v9, 1) /* likely */;
            v11 = v10 - 1;
            v9 = v9 - 1;
            v10 = v11;
        } while (v10 > -1);
    }
    v12 = a1->f0x50_32;
    *(uint16_u *)shadow_0 = a2->f0xc_16;
    if (v12 == 0) {
        VCALL(a1, 1)(a1, shadow_0, 2) /* likely */;
    } else {
        v13 = (uint64_t)&shadow_0[1];
        v14 = 1;
        do {
            VCALL(a1, 1)(a1, v13, 1) /* likely */;
            v15 = v14 - 1;
            v13 = v13 - 1;
            v14 = v15;
        } while (v14 > -1);
    }
    a2->f0xc_32 = *(uint16_u *)shadow_0;
    return a1;
}
