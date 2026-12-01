/* sub_140321ca0 @ 0x140321ca0
 * 36 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1403963c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141b52570 u"Seeking not supported with FArchiveSaveCompressedProxy"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b55f70 slot 14, class_141b92ab8 slot 14
 * vtable slots:
 *   slot 14 of 0x141b55f70 vtable_141b55f70 [code]
 *   slot 14 of 0x141b92ab8 vtable_141b92ab8 [code]
 * interface:
 *   signature: void sub_140321ca0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140321ca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[24];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140321ca0_0) == 188, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140321ca0 sub_140321ca0 (36 bytes)
void sub_140321ca0(struct s_140321ca0_0 *a1, uint64_t a2)
{
    if (a1->f0xb8_32 == 0) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Seeking not supported with FArchiveSaveCompressedProxy") /* likely */; return;
    }
    a1->f0x98_64 = a2;
    return;
}
