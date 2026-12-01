/* sub_141810f70 @ 0x141810f70
 * 134 bytes, 9 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141810fcf (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141810f70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141810f70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[176];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141810f70_0) == 200, "");

struct s_141810f70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64; /* struct s_141810f70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141810f70_32) == 64, "");

struct s_141810f70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141810f70_33) == 56, "");

// 0x141810f70 sub_141810f70 (134 bytes)
// likely: the result (heuristic)
uint64_t sub_141810f70(struct s_141810f70_0 *a1, uint64_t a2)
{
    int64_t v1, v7;
    uint64_t v2;
    struct s_141810f70_32 *v3;
    void *v4, *v5;
    uint32_t v6;

    v1 = a1->f0x8_64 - a1->f0x0_64;
    if ((uint32_t)((uint64_t)v1 >> 3) == 0) {
        return v1 >> 3;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0x0_64 + (v2 << 3));
        if (v3->f0x20_32 != 0) goto continue_b7;
        v4 = *(ptr_u *)(v3->f0x38_64 + 48);
        if (a2 == 0) {
            v5 = NULL;
        } else {
            a1->f0xc0_64 = a2;
            v5 = (void *)a1 + 184;
        }
        VCALL(v4, 44)(v4, v5) /* likely */;
    continue_b7:
        v6 = (uint32_t)v2 + 1;
        v7 = a1->f0x8_64 - a1->f0x0_64;
        v2 = v6;
    } while (v6 < (uint32_t)((uint64_t)v7 >> 3));
    return v7 >> 3;
}
