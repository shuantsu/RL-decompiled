/* sub_141001cd0 @ 0x141001cd0
 * 270 bytes, 15 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141001cfa sub_141002410
 *   0x141001d2b sub_140fbc1b0
 *   0x141001d64 memmove (import)
 *   0x141001da6 sub_140fbc1b0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141001cd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbc1b0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_141001cd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141001cd0_1) == 12, "");

struct s_141001cd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141001cd0_0) == 16, "");

// 0x141001cd0 sub_141001cd0 (270 bytes)
// likely: the result (heuristic)
void *sub_141001cd0(struct s_141001cd0_0 *a1, struct s_141001cd0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v7;
    uint64_t v2, v6, v8, v9;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a2->f0x8_32;
    local_28 = a2->f0x0_64;
    local_20 = v1;
    v2 = sub_141002410(a1, &local_28, shadow_1);
    v3 = a1->f0x8_32;
    v4 = a1->f0xc_32;
    if (v2 == 0) {
        if (v3 >= v4) {
            if ((uint8_t)sub_140fbc1b0(a1) == 0) {
                return NULL;
            }
        }
        if (v3 >= a1->f0xc_32) {
            return NULL;
        }
        v5 = a1->f0x8_32;
        a1->f0x8_32 = v5 + 1;
        return (void *)(a1->f0x0_64 + ((uint64_t)v5 << 3));
    }
    v6 = v2 - a1->f0x0_64;
    if (v3 >= v4) {
        if ((uint8_t)sub_140fbc1b0(a1) == 0) {
            return NULL;
        }
    }
    if (v3 >= a1->f0xc_32) {
        return NULL;
    }
    v7 = a1->f0x8_32;
    v8 = (uint64_t)(uint32_t)(v6 >> 3) << 3;
    v9 = a1->f0x0_64 + v8;
    if ((uint32_t)(v6 >> 3) < v7) {
        memmove(v9 + 8, v9, (v7 - (uint32_t)(v6 >> 3)) << 3) /* likely */;
    }
    a1->f0x8_32 = a1->f0x8_32 + 1;
    return (void *)(a1->f0x0_64 + v8);
}
