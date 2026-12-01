/* sub_140a121b0 @ 0x140a121b0
 * 211 bytes, 6 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a121d4 (indirect)
 *   0x140a121df (indirect)
 *   0x140a121ea sub_140506bf0
 *   0x140a121fe (indirect)
 *   0x140a1223a (indirect)
 *   0x140a1224a (indirect)
 *   0x140a12266 sub_1409f1e70
 * structure: 3 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140a121b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a70850_1 (likely: the first parameter of 5 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140a121b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[52];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[32];
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a121b0_1) == 336, "");

// 0x140a121b0 sub_140a121b0 (211 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_140a121b0(void *a1, struct s_140a121b0_1 *a2, uint64_t a3)
{
    void *v1, *v2, *v4;
    uint64_t v3, v5;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;

    v1 = (void *)a2->f0x120_64;
    v2 = (void *)VCALL(v1, 0)(v1, a2, a3) /* likely */;
    v3 = VCALL(v2, 60)(v2) /* likely */;
    if ((uint32_t)sub_140506bf0((uint32_t)v3) == 0 && (uint32_t)v3 != 6) {
        if ((uint32_t)VCALL(v2, 18)(v2) /* likely */ == 0) goto L_b4;
    }
    if ((a2->f0xe8_32 & 0x40000) == 0) {
        return;
    }
L_b4:
    local_28 = a2->f0x148_64;
    v4 = *(ptr_u *)v2;
    local_48 = (uint64_t)a1;
    local_40 = (uint64_t)a2;
    local_38 = (uint64_t)a2;
    local_30 = (uint64_t)v2;
    local_20 = (uint32_t)VTCALL(v4, 60)(v2) /* likely */;
    v5 = VCALL(v2, 61)(v2) /* likely */;
    local_18 = 0;
    local_1c = v5;
    sub_1409f1e70(&local_38, &local_48);
    return;
}
