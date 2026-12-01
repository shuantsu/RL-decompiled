/* sub_1403e1dc0 @ 0x1403e1dc0
 * 266 bytes, 15 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e1dea sub_14038e7a0
 *   0x1403e1dfd lstrlenA (import)
 *   0x1403e1e2c sub_140324c10
 *   0x1403e1e49 sub_1402d7bd0
 *   0x1403e1e65 sub_140324c10
 *   0x1403e1e7c memcpy (import)
 *   0x1403e1ea4 sub_14038f780
 *   0x1403e1eb4 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1403e1dc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404bec80_1 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1403e1dc0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e1dc0_1) == 16, "");

// 0x1403e1dc0 sub_1403e1dc0 (266 bytes)
// likely: that there is no result (heuristic)
void sub_1403e1dc0(void *a1, struct s_1403e1dc0_1 *a2)
{
    uint64_t v1, v3, v7;
    uint32_t v2;
    int32_t v4, v5, v6;
    void *v8;
    uint8_t local_a8[128];
    uint64_t local_28;

    sub_14038e7a0(local_a8, *(uint64_u *)a1);
    v1 = local_28;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)lstrlenA(v1) /* likely */;
    }
    a2->f0x8_32 = 0;
    if (a2->f0xc_32 != v2) {
        a2->f0xc_32 = v2;
        v3 = a2->f0x0_64;
        if (v3 != 0 || (int32_t)v2 >= 1) {
            a2->f0x0_64 = sub_140324c10(v3, v2, 8) /* likely */;
        }
    }
    v4 = a2->f0x8_32 + v2;
    a2->f0x8_32 = v4;
    v5 = a2->f0xc_32;
    if (v4 > v5) {
        v6 = (uint32_t)sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 1);
        a2->f0xc_32 = v6;
        v7 = a2->f0x0_64;
        if (v7 != 0 || v6 >= 1) {
            a2->f0x0_64 = sub_140324c10(v7, (uint32_t)v6, 8) /* likely */;
        }
    }
    memcpy(a2->f0x0_64, local_28, (int64_t)(int32_t)a2->f0x8_32) /* likely */;
    v8 = (void *)local_28;
    if (v8 != NULL) {
        *(uint8_t *)v8 = 0;
        if (local_28 != (uint64_t)local_a8) {
            sub_14038f780();
        }
    }
    return;
}
