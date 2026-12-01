/* sub_14043a7a0 @ 0x14043a7a0
 * 329 bytes, 17 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14043a802 sub_140324c10
 *   0x14043a81c memcpy (import)
 *   0x14043a841 sub_140324c10
 *   0x14043a87b sub_140324c10
 *   0x14043a891 memcpy (import)
 *   0x14043a8b6 sub_140324c10
 *   0x14043a8c6 sub_14032c7d0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14043a7a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14043a7a0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14043a7a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043a7a0_1) == 44, "");

struct s_14043a7a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043a7a0_0) == 48, "");

// 0x14043a7a0 sub_14043a7a0 (329 bytes)
// likely: the result (heuristic)
struct s_14043a7a0_0 *sub_14043a7a0(struct s_14043a7a0_0 *a1, struct s_14043a7a0_1 *a2)
{
    int32_t v1, v4;
    uint32_t v2, v5;
    uint64_t v3, v6;

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_32 = a2->f0x8_32;
    if ((void *)&a1->f0x10_64 != &a2->f0x10_64) {
        v1 = a2->f0x18_32;
        a1->f0x18_32 = 0;
        v2 = a1->f0x1c_32;
        if (v1 < 1) {
            if (v2 != 0) {
                a1->f0x1c_32 = 0;
                v3 = a1->f0x10_64;
                if (v3 != 0) {
                    a1->f0x10_64 = sub_140324c10(v3, 0, 8) /* likely */;
                }
            }
        } else {
            if (v2 != (uint32_t)v1) {
                a1->f0x1c_32 = v1;
                a1->f0x10_64 = sub_140324c10(a1->f0x10_64, (uint32_t)(v1 * 12), 8) /* likely */;
            }
            memcpy(a1->f0x10_64, a2->f0x10_64, (int64_t)(int32_t)a2->f0x18_32 * 12) /* likely */;
            a1->f0x18_32 = a2->f0x18_32;
        }
    }
    if ((void *)&a1->f0x20_64 == &a2->f0x20_64) {
        sub_14032c7d0((void *)a1 + 48, (void *)a2 + 48);
        return a1;
    }
    v4 = a2->f0x28_32;
    a1->f0x28_32 = 0;
    v5 = a1->f0x2c_32;
    if (v4 < 1) {
        if (v5 != 0) {
            a1->f0x2c_32 = 0;
            v6 = a1->f0x20_64;
            if (v6 != 0) {
                a1->f0x20_64 = sub_140324c10(v6, 0, 8) /* likely */;
            }
        }
    } else {
        if (v5 != (uint32_t)v4) {
            a1->f0x2c_32 = v4;
            a1->f0x20_64 = sub_140324c10(a1->f0x20_64, (uint32_t)(v4 << 3), 8) /* likely */;
        }
        memcpy(a1->f0x20_64, a2->f0x20_64, (int64_t)(int32_t)a2->f0x28_32 << 3) /* likely */;
        a1->f0x28_32 = a2->f0x28_32;
    }
    sub_14032c7d0((void *)a1 + 48, (void *)a2 + 48);
    return a1;
}
