/* sub_1405033b0 @ 0x1405033b0
 * 134 bytes, 9 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14050341c sub_1403963c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bd4040 u"FMaterialUniformExpressionTexture had invalid TextureIndex! ..."
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424f5f04 g_1424f5f04 read|write 4
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141bd5a90 slot 7, class_141bd7360 slot 7
 * vtable slots:
 *   slot 7 of 0x141bd5a90 vtable_141bd5a90 [code]
 *   slot 7 of 0x141bd7360 vtable_141bd7360 [code]
 * interface:
 *   signature: i64@rax sub_1405033b0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405033b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64; /* struct s_1405033b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405033b0_0) == 48, "");

struct s_1405033b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405033b0_2) == 20, "");

struct s_1405033b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405033b0_32) == 288, "");

struct s_1405033b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405033b0_33) == 288, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1405033b0 sub_1405033b0 (134 bytes)
// likely: the result (heuristic)
uint64_t sub_1405033b0(struct s_1405033b0_0 *a1, uint64_t a2, struct s_1405033b0_2 *a3, void *a4)
{
    struct s_1405033b0_32 *v1;
    uint64_t v2, v5;
    int32_t v3;
    struct s_1405033b0_33 *v4;

    v1 = (struct s_1405033b0_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        v2 = v1->f0x118_64;
        *(uint64_u *)a4 = v2;
        return v2;
    }
    v3 = a1->f0x10_32;
    if (v3 < 0 || v3 >= (int32_t)a3->f0x10_32) {
        if (*(uint32_u *)&g_1424f5f04 == 0) {
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"FMaterialUniformExpressionTexture had invalid TextureIndex! (%u/%u)", (int64_t)v3, a3->f0x10_32) /* likely */;
            *(uint32_u *)&g_1424f5f04 = 1;
        }
    } else {
        v4 = *(ptr_u *)(a3->f0x8_64 + ((int64_t)v3 << 3));
        if (v4 != NULL) {
            v5 = v4->f0x118_64;
            *(uint64_u *)a4 = v5;
            return v5;
        }
    }
    *(uint64_u *)a4 = 0;
    return 0;
}
