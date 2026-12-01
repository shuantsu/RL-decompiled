/* sub_141429ad0 @ 0x141429ad0
 * 306 bytes, 18 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141429af9 memset (import)
 * structure: 8 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141429ad0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141420360_0 (likely: the first parameter of 44 functions, structs.tsv)
 */
struct s_141429ad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[484];
    uint64_t f0x200_64;
    uint64_t f0x208_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141429ad0_0) == 528, "");

struct s_141429ad0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141429ad0_1) == 40, "");

struct s_141429ad0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[20];
            uint16_t f0x14_16;
            uint8_t f0x16_8;
            uint8_t _pad_0x17[1];
            uint16_t f0x18_16;
            uint16_t f0x1a_16;
            uint8_t _pad_0x1c[2];
            uint16_t f0x1e_16;
            uint8_t _pad_0x20[2];
            uint16_t f0x22_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[22];
            uint16_t f0x16_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141429ad0_32) == 36, "");

// 0x141429ad0 sub_141429ad0 (306 bytes)
// likely: that there is no result (heuristic)
void sub_141429ad0(struct s_141429ad0_0 *a1, struct s_141429ad0_1 *a2)
{
    uint64_t v1, v4, v6, v8, v10, v11;
    uint16_t v2, v13;
    struct s_141429ad0_32 *v3;
    void *v5, *v7, *v9, *v12;

    memset(a1->f0x208_64, 0, a1->f0x200_64 << 2) /* likely */;
    if (a2->f0x8_64 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(*(uint64_u *)(a2->f0x20_64 + (v1 >> 4 << 3)) + ((uint64_t)((uint32_t)v1 & 0xf) << 3));
        v3->f0x16_16 = v3->f0x16_16 & 0xfffb;
        if ((v3->f0x16_8 & 2) != 0) goto continue_b14;
        v4 = v3->f0x18_16;
        v5 = (void *)a1->f0x208_64;
        v6 = v3->f0x1a_16;
        if (a1->f0x18_32 != 0) {
            v7 = v5 + (v4 << 2);
            *(uint32_u *)v7 = *(uint32_u *)v7 ^ 1;
            v8 = a1->f0x208_64 + (v6 << 2);
            *(uint32_u *)v8 = *(uint32_u *)v8 ^ 1;
        } else {
            v9 = v5 + (v4 << 2);
            *(uint32_u *)v9 = *(uint32_u *)v9 + (int16_t)v3->f0x14_16;
            v10 = a1->f0x208_64 + (v6 << 2);
            *(uint32_u *)v10 = *(uint32_u *)v10 - (int16_t)v3->f0x14_16;
        }
        v11 = a1->f0x200_64;
        v12 = (void *)(a1->f0x208_64 + ((v11 - 1) << 2));
        while (v11 != 0) {
            if (*(uint32_u *)v12 != 0) {
                v13 = (uint16_t)v11 - 1;
                goto L_b11;
            }
            v12 = v12 - 4;
            v11 = v11 - 1;
        }
        v13 = 0;
    L_b11:
        v3->f0x22_16 = v13;
        v3->f0x1e_16 = v2;
        if (v2 != v13) {
            v3->f0x16_16 = v3->f0x16_16 | 4;
        }
        v2 = v13;
    continue_b14:
        v1 = v1 + 1;
    } while (v1 < a2->f0x8_64);
    return;
}
