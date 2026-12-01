/* sub_141728900 @ 0x141728900
 * 191 bytes, 11 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172891a (indirect)
 *   0x141728948 (indirect)
 *   0x14172895d memcpy (import)
 *   0x141728971 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141728900(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141728900_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141728900_0) == 40, "");

// 0x141728900 sub_141728900 (191 bytes)
// likely: that there is no result (heuristic)
void sub_141728900(struct s_141728900_0 *a1)
{
    void *v1, *v5, *v8, *v10;
    uint64_t v2, v4, v6, v7, v9;
    uint32_t v3;

    v1 = (void *)a1->f0x0_64;
    v2 = VCALL(v1, 3)(v1, (uint64_t)a1->f0x10_32 << 5) /* likely */;
    v3 = a1->f0x20_32;
    if (v3 >= a1->f0x24_32) {
        if (v3 == 0) {
            v4 = 1;
        } else {
            v4 = v3 << 1;
        }
        v5 = (void *)a1->f0x0_64;
        a1->f0x24_32 = v4;
        v6 = VCALL(v5, 3)(v5, v4 << 3) /* likely */;
        memcpy(v6, a1->f0x18_64, (uint64_t)a1->f0x20_32 << 3) /* likely */;
        v7 = a1->f0x18_64;
        if (v7 != 0) {
            v8 = (void *)a1->f0x0_64;
            VCALL(v8, 5)(v8, v7) /* likely */;
        }
        a1->f0x18_64 = v6;
    }
    *(uint64_u *)(a1->f0x18_64 + ((uint64_t)a1->f0x20_32 << 3)) = v2;
    v9 = a1->f0x10_32;
    a1->f0x20_32 = a1->f0x20_32 + 1;
    v10 = (void *)((v9 << 5) + v2);
    while ((uint64_t)v10 != v2) {
        v10 = v10 - 32;
        *(uint64_u *)v10 = a1->f0x8_64;
        a1->f0x8_64 = (uint64_t)v10;
    }
    return;
}
