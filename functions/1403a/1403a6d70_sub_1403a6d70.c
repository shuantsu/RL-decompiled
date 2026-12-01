/* sub_1403a6d70 @ 0x1403a6d70
 * 219 bytes, 12 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a6db4 (indirect)
 *   0x1403a6dc4 (indirect)
 *   0x1403a6df3 (indirect)
 *   0x1403a6e1a (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1403a6d70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1403a6d70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a6d70_0) == 32, "");

struct s_1403a6d70_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* struct s_1403a6d70_32 * */
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a6d70_1) == 24, "");

struct s_1403a6d70_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[152];
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[152];
            uint64_t f0x98_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a6d70_32) == 160, "");

struct s_1403a6d70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a6d70_33) == 84, "");

// 0x1403a6d70 sub_1403a6d70 (219 bytes)
// likely: the result (heuristic)
struct s_1403a6d70_0 *sub_1403a6d70(struct s_1403a6d70_0 *a1, struct s_1403a6d70_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;
    struct s_1403a6d70_33 *v4;
    uint64_t v5;
    int32_t v6, v7, v8;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    if (a1->f0x1c_32 == 0) {
        v1 = 0xffffffff;
    } else {
        v1 = a2->f0x10_32 - *(uint32_u *)(a2->f0x8_64 + 152);
    }
    v2 = (void *)a1->f0x0_64;
    *(uint32_u *)shadow_0 = v1;
    v3 = (void *)VTCALL(v2, 7)(a1) /* likely */;
    v4 = (struct s_1403a6d70_33 *)VCALL(v3, 7)(v3, (void *)a2 + 8) /* likely */;
    if (v4->f0x50_32 == 0) {
        VCALL(v4, 1)(v4, shadow_0, 4) /* likely */;
    } else {
        v5 = (uint64_t)&shadow_0[3];
        v6 = 3;
        do {
            VCALL(v4, 1)(v4, v5, 1) /* likely */;
            v7 = v6 - 1;
            v5 = v5 - 1;
            v6 = v7;
        } while (v6 > -1);
    }
    v8 = *(uint32_u *)shadow_0;
    if (v8 != -1) {
        a2->f0x10_64 = v8 + *(uint64_u *)(a2->f0x8_64 + 152);
    }
    return a1;
}
