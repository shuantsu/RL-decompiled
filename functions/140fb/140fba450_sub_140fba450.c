/* sub_140fba450 @ 0x140fba450
 * 288 bytes, 15 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fba462 sub_140fba6e0
 *   0x140fba4a1 sub_140fbc2d0
 *   0x140fba4da memmove (import)
 *   0x140fba52f sub_140fbc2d0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fba450(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fba450_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140fba450_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fba450_0) == 24, "");

// 0x140fba450 sub_140fba450 (288 bytes)
// likely: the result (heuristic)
void *sub_140fba450(struct s_140fba450_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v5, v7, v8;
    uint32_t v2, v3, v4, v6;

    v1 = sub_140fba6e0(a1, a2, a3);
    v2 = a1->f0x10_32;
    v3 = a1->f0x14_32;
    if (v1 == 0) {
        if (v2 >= v3) {
            if ((uint8_t)sub_140fbc2d0(a1, v3 == 0 ? 1 : (v3 >> 1) + v3) == 0) {
                return NULL;
            }
        }
        if (v2 >= a1->f0x14_32) {
            return NULL;
        }
        v4 = a1->f0x10_32;
        a1->f0x10_32 = v4 + 1;
        return (void *)(a1->f0x8_64 + ((uint64_t)v4 << 3));
    }
    v5 = v1 - a1->f0x8_64;
    if (v2 >= v3) {
        if ((uint8_t)sub_140fbc2d0(a1, v3 == 0 ? 1 : (v3 >> 1) + v3) == 0) {
            return NULL;
        }
    }
    if (v2 >= a1->f0x14_32) {
        return NULL;
    }
    v6 = a1->f0x10_32;
    v7 = (uint64_t)(uint32_t)(v5 >> 3) << 3;
    v8 = a1->f0x8_64 + v7;
    if ((uint32_t)(v5 >> 3) < v6) {
        memmove(v8 + 8, v8, (v6 - (uint32_t)(v5 >> 3)) << 3) /* likely */;
    }
    a1->f0x10_32 = a1->f0x10_32 + 1;
    return (void *)(a1->f0x8_64 + v7);
}
