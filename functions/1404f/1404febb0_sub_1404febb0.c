/* sub_1404febb0 @ 0x1404febb0
 * 124 bytes, 9 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404fec12 sub_1403963c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bd4040 u"FMaterialUniformExpressionTexture had invalid TextureIndex! ..."
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424f5f04 g_1424f5f04 read|write 4
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141bd5a90 slot 8, class_141bd7360 slot 8
 * vtable slots:
 *   slot 8 of 0x141bd5a90 vtable_141bd5a90 [code]
 *   slot 8 of 0x141bd7360 vtable_141bd7360 [code]
 * interface:
 *   signature: i64@rax sub_1404febb0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404febb0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404febb0_2) == 20, "");

struct s_1404febb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404febb0_0) == 48, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404febb0 sub_1404febb0 (124 bytes)
// likely: the result (heuristic)
uint64_t sub_1404febb0(struct s_1404febb0_0 *a1, uint64_t a2, struct s_1404febb0_2 *a3, void *a4, uint32_t a5)
{
    uint64_t v1;
    int32_t v2;
    void *v3;

    if (a5 != 0) {
        v1 = a1->f0x28_64;
        if (v1 != 0) {
            *(uint64_u *)a4 = v1;
            return (uint64_t)a3;
        }
    }
    v2 = a1->f0x10_32;
    if (v2 >= 0 && v2 < (int32_t)a3->f0x10_32) {
        v3 = (void *)a3->f0x8_64;
        *(uint64_u *)a4 = *(uint64_u *)(v3 + ((int64_t)v2 << 3));
        return (uint64_t)v3;
    }
    if (*(uint32_u *)&g_1424f5f04 == 0) {
        a3 = (struct s_1404febb0_2 *)sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"FMaterialUniformExpressionTexture had invalid TextureIndex! (%u/%u)", (int64_t)v2, a3->f0x10_32) /* likely */;
        *(uint32_u *)&g_1424f5f04 = 1;
    }
    *(uint64_u *)a4 = 0;
    return (uint64_t)a3;
}
