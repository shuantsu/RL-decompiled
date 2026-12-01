/* sub_1413b4d60 @ 0x1413b4d60
 * 236 bytes, 10 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b4d89 sub_1413b3f00
 *   0x1413b4dcd (indirect)
 *   0x1413b4e07 sub_1413b3f00
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413b4d60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d32a0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1413b4d60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b4d60_0) == 104, "");

// 0x1413b4d60 sub_1413b4d60 (236 bytes)
// likely: the result (heuristic)
void *sub_1413b4d60(struct s_1413b4d60_0 *a1, void *a2)
{
    int32_t v1, v5, v7;
    uint32_t v2, v8;
    uint8_t v3, v9;
    void *v4;
    int64_t v6;

    v1 = a1->f0x50_32 - a1->f0x4c_32;
    a1->f0x29_8 = 0;
    if (v1 <= 0) {
        sub_1413b3f00(a1, 1);
    }
    v2 = a1->f0x4c_32;
    v3 = *(uint8_t *)(v2 + a1->f0x60_64);
    a1->f0x4c_32 = v2 + 1;
    if (v3 == 0) {
        return NULL;
    }
    v4 = (void *)VCALL(a2, 10)(a2, (uint64_t)v3 + 1, 0) /* likely */;
    if (v3 == 0) {
        v5 = 0;
        *(uint8_t *)(v4 + v5) = 0;
        return v4;
    }
    v6 = 0;
    do {
        v7 = a1->f0x50_32 - a1->f0x4c_32;
        a1->f0x29_8 = 0;
        if (v7 <= 0) {
            sub_1413b3f00(a1, 1);
        }
        v8 = a1->f0x4c_32;
        v9 = *(uint8_t *)(v8 + a1->f0x60_64);
        a1->f0x4c_32 = v8 + 1;
        *(uint8_t *)(v4 + v6) = v9;
        v6 = v6 + 1;
    } while (v6 < v3);
    v5 = v3;
    *(uint8_t *)(v4 + v5) = 0;
    return v4;
}
