/* sub_140fb8ab0 @ 0x140fb8ab0
 * 178 bytes, 9 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb8ad8 sub_140fb2770
 *   0x140fb8b06 sub_14102f030
 *   0x140fb8b17 (indirect)
 *   0x140fb8b24 sub_140fe2f40
 *   0x140fb8b3f (indirect)
 *   0x140fb8b4a (indirect)
 * tail calls:
 *   void AK::MemoryMgr::Free(int, void*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c18 g_142517c18 read 8
 * interface:
 *   signature: void sub_140fb8ab0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fb19d0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_140fb8ab0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140fb8ab0_32 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb8ab0_1) == 52, "");

struct s_140fb8ab0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb8ab0_0) == 140, "");

struct s_140fb8ab0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[28];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb8ab0_32) == 54, "");

struct s_140fe2f40_0; /* likely: accessed elsewhere (types.h) */

// 0x140fb8ab0 sub_140fb8ab0 (178 bytes)
// likely: that there is no result (heuristic)
void sub_140fb8ab0(struct s_140fb8ab0_0 *a1, struct s_140fb8ab0_1 *a2)
{
    struct s_140fb8ab0_32 *v1, *v3, *v4, *v5;
    uint16_t v2;
    uint32_t v6;
    uint32_t local_58;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    a2->f0x10_32 = a2->f0x10_32 + (a1->f0x88_32 - a2->f0x18_32);
    if ((uint32_t)sub_140fb2770((void *)a1 + 56, a2->f0x10_32, &shadow_1) == 1) {
        return;
    }
    v1 = (struct s_140fb8ab0_32 *)a2->f0x8_64;
    local_58 = 0;
    v2 = v1->f0x34_16;
    if (v2 == 1027) {
        v3 = (struct s_140fb8ab0_32 *)a2->f0x8_64;
        VCALL(v3, 10)(v3, &local_58) /* likely */;
    } else if (v2 == 1283) {
        sub_14102f030(v1);
        v4 = (struct s_140fb8ab0_32 *)a2->f0x8_64;
        VCALL(v4, 10)(v4, &local_58) /* likely */;
    }
    sub_140fe2f40(*(uint64_u *)&g_142517c18, a2->f0x30_32);
    v5 = (struct s_140fb8ab0_32 *)a2->f0x8_64;
    v6 = v5->f0x14_32;
    v5->f0x14_32 = v6 - 1;
    if (v6 == 1) {
        VCALL(v5, 3)(v5) /* likely */;
    }
    VCALL(a2, 1)(a2, 0) /* likely */;
    AK__MemoryMgr__Free(0) /* likely */; return;
}
