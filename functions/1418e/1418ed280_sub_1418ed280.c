/* sub_1418ed280 @ 0x1418ed280
 * 220 bytes, 9 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ed2ae sub_141747170
 *   0x1418ed2c2 (indirect)
 *   0x1418ed2fb memcpy (import)
 *   0x1418ed30a sub_141747170
 *   0x1418ed31c (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1418ed280(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418ed280_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ed280_0) == 184, "");

// 0x1418ed280 sub_1418ed280 (220 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1418ed280(struct s_1418ed280_0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v7;
    void *v2, *v3, *v6, *v8;
    uint64_t v5;

    if ((uint32_t)a2 < a1->f0xa8_32) {
        return (void *)a1->f0xb0_64;
    }
    v1 = (uint32_t)(a2 + 1) + ((uint32_t)a2 >> 2);
    v2 = (void *)sub_141747170();
    v3 = (void *)VCALL(v2, 0)(v2, (uint64_t)v1 << 2, 0) /* likely */;
    v4 = a1->f0xa8_32;
    if (v4 < v1) {
        v5 = v1 - v4;
        v6 = v3 + ((uint64_t)v4 << 2);
        while (v5 != 0) {
            *(uint32_u *)v6 = 0xffffffff;
            v5 = v5 - 1;
            v6 = v6 + 4;
        }
    }
    v7 = a1->f0xa8_32;
    if (v7 != 0) {
        memcpy(v3, a1->f0xb0_64, (uint64_t)v7 << 2) /* likely */;
    }
    if (a1->f0xb0_64 != 0) {
        v8 = (void *)sub_141747170();
        VCALL(v8, 3)(v8, a1->f0xb0_64) /* likely */;
        a1->f0xb0_64 = 0;
    }
    a1->f0xb0_64 = (uint64_t)v3;
    a1->f0xa8_32 = v1;
    return v3;
}
