/* sub_140d63e70 @ 0x140d63e70
 * 213 bytes, 14 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d63eb3 sub_140324820
 *   0x140d63ecc sub_140324820
 *   0x140d63ee4 sub_140324820
 *   0x140d63f04 sub_140324820
 *   0x140d63f11 sub_140d5f420
 *   0x140d63f24 sub_1417096b8
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140d63e70(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d63e70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d63e70_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[88];
            uint64_t f0x58_64; /* pointer */
            uint32_t f0x60_32;
            uint8_t _pad_0x64[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint64_t f0x60_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d63e70_0) == 104, "");

// 0x140d63e70 sub_140d63e70 (213 bytes)
// likely: the result (heuristic)
struct s_140d63e70_0 *sub_140d63e70(struct s_140d63e70_0 *a1, uint8_t a2)
{
    int32_t v1;
    uint64_t v2, v3, v4, v6, v8, v9, v10;
    void *v5, *v7;

    v1 = a1->f0x60_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = a1->f0x58_64 + v2;
            *(uint64_u *)(v4 + 40) = 0;
            v5 = (void *)(v4 + 32);
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
                *(uint64_u *)v5 = 0;
            }
            *(uint64_u *)(v4 + 24) = 0;
            v7 = (void *)(v4 + 16);
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_140324820(v8) /* likely */;
                *(uint64_u *)v7 = 0;
            }
            *(uint64_u *)(v4 + 8) = 0;
            v9 = *(uint64_u *)v4;
            if (v9 != 0) {
                sub_140324820(v9) /* likely */;
                *(uint64_u *)v4 = 0;
            }
            v2 = v2 + 64;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a1->f0x60_64 = 0;
    v10 = a1->f0x58_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        a1->f0x58_64 = 0;
    }
    sub_140d5f420((void *)a1 + 8);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
