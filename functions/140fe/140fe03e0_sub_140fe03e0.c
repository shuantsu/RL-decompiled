/* sub_140fe03e0 @ 0x140fe03e0
 * 212 bytes, 12 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe0400 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fe0416 sub_14104f080
 *   0x140fe0437 sub_14104f200
 *   0x140fe044c sub_140fbc1b0
 *   0x140fe0488 sub_140fdba60
 *   0x140fe0492 void AK::MemoryMgr::Free(int, void*)
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i64@rax sub_140fe03e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbc1b0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_140fe03e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe03e0_0) == 16, "");

struct s_14104f200_1; /* likely: accessed elsewhere (types.h) */

struct s_14104f080_0; /* likely: accessed elsewhere (types.h) */

struct s_140fdba60_0; /* likely: accessed elsewhere (types.h) */

struct s_140fe03e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe03e0_32) == 140, "");

// 0x140fe03e0 sub_140fe03e0 (212 bytes)
// likely: the result (heuristic)
void *sub_140fe03e0(struct s_140fe03e0_0 *a1, struct s_14104f200_1 *a2, uint32_t a3)
{
    struct s_140fe03e0_0 *v1;
    struct s_14104f080_0 *v2;
    struct s_140fdba60_0 *v3;
    uint32_t v4, v5;
    uint64_t v6;

    v1 = (struct s_140fe03e0_0 *)(a3 != 1 ? (uint64_t)a1 : (uint64_t)a1 + 16);
    v2 = (struct s_14104f080_0 *)AK__MemoryMgr__Malloc(0, 80) /* likely */;
    if (v2 == NULL) {
        return (void *)v2;
    }
    v3 = (struct s_140fdba60_0 *)sub_14104f080(v2);
    if (v3 == NULL) {
        return (void *)v3;
    }
    if ((uint32_t)sub_14104f200(v3, a2, *(uint32_u *)(*(uint64_u *)&g_142517c30 + 136)) != 2) {
        v4 = v1->f0x8_32;
        if (v4 >= v1->f0xc_32) {
            if ((uint8_t)sub_140fbc1b0(v1) == 0 || v4 >= v1->f0xc_32) goto L_b9;
        }
        v5 = v1->f0x8_32;
        v1->f0x8_32 = v5 + 1;
        v6 = v1->f0x0_64 + ((uint64_t)v5 << 3);
        if (v6 != 0) {
            *(ptr_u *)v6 = v3;
            return (void *)v3;
        }
    }
L_b9:
    sub_140fdba60(v3);
    AK__MemoryMgr__Free(0) /* likely */;
    return NULL;
}
