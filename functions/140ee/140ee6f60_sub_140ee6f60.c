/* sub_140ee6f60 @ 0x140ee6f60
 * 185 bytes, 12 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee6f89 (indirect)
 *   0x140ee6fad sub_140324c10
 *   0x140ee6fd4 sub_140324c10
 *   0x140ee6ffb sub_140324c10
 *   0x140ee7004 sub_14039d920
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: void sub_140ee6f60(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ee6f60_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140ee6f60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee6f60_0) == 72, "");

// 0x140ee6f60 sub_140ee6f60 (185 bytes)
// likely: that there is no result (heuristic)
void sub_140ee6f60(struct s_140ee6f60_0 *a1)
{
    uint64_t v1, v4, v6, v8;
    void *v2;
    int32_t v3, v5, v7;

    v1 = a1->f0x0_64;
    if (v1 == 0) {
        return;
    }
    a1->f0x10_32 = 0;
    v2 = *(ptr_u *)&g_14250ade0;
    VCALL(v2, 9)(v2, v1) /* likely */;
    a1->f0x0_64 = 0;
    v3 = a1->f0x24_32;
    a1->f0x20_32 = 0;
    if (v3 <= -1) {
        a1->f0x24_32 = 0;
        v4 = a1->f0x18_64;
        if (v4 != 0) {
            a1->f0x18_64 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    v5 = a1->f0x34_32;
    a1->f0x30_32 = 0;
    if (v5 <= -1) {
        a1->f0x34_32 = 0;
        v6 = a1->f0x28_64;
        if (v6 != 0) {
            a1->f0x28_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    v7 = a1->f0x44_32;
    a1->f0x40_32 = 0;
    if (v7 <= -1) {
        a1->f0x44_32 = 0;
        v8 = a1->f0x38_64;
        if (v8 != 0) {
            a1->f0x38_64 = sub_140324c10(v8, 0, 8) /* likely */;
        }
    }
    a1->f0x8_64 = (uint64_t)sub_14039d920();
    return;
}
