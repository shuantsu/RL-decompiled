/* sub_1414f4090 @ 0x1414f4090
 * 124 bytes, 9 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f40c2 sub_14135f720
 *   0x1414f40ca sub_14135f720
 *   0x1414f40ec (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201b668 slot 6, class_14201b668 slot 7, class_14201b758 slot 6, class_14201b758 slot 7, class_14201c5f8 slot 6, class_14201c5f8 slot 7, class_14201c6e8 slot 6, class_14201c6e8 slot 7, … (12 in all)
 * vtable slots:
 *   slot 6 of 0x14201b668 vtable_14201b668 [code]
 *   slot 7 of 0x14201b668 vtable_14201b668 [code]
 *   slot 6 of 0x14201b758 vtable_14201b758 [code]
 *   slot 7 of 0x14201b758 vtable_14201b758 [code]
 *   slot 6 of 0x14201c5f8 vtable_14201c5f8 [code]
 *   slot 7 of 0x14201c5f8 vtable_14201c5f8 [code]
 *   slot 6 of 0x14201c6e8 vtable_14201c6e8 [code]
 *   slot 7 of 0x14201c6e8 vtable_14201c6e8 [code]
 *   slot 6 of 0x14201ccb8 vtable_14201ccb8 [code]
 *   slot 7 of 0x14201ccb8 vtable_14201ccb8 [code]
 *   slot 6 of 0x14201cda8 vtable_14201cda8 [code]
 *   slot 7 of 0x14201cda8 vtable_14201cda8 [code]
 * interface:
 *   signature: i64@rax sub_1414f4090(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414f4090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_1414f4090_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4090_0) == 112, "");

struct s_1414f4090_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1414f4090_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4090_32) == 16, "");

struct s_1414f4090_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4090_16) == 12, "");

// 0x1414f4090 sub_1414f4090 (124 bytes)
// likely: the result (heuristic)
struct s_1414f4090_16 *sub_1414f4090(struct s_1414f4090_0 *a1)
{
    struct s_1414f4090_32 *v1;
    struct s_1414f4090_16 *v2;
    uint32_t v3, v5;
    void *v4;

    v1 = (struct s_1414f4090_32 *)a1->f0x68_64;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_1414f4090_16 *)v1->f0x8_64;
    if (v2 == NULL) {
        v3 = v1->f0x0_32;
        v1->f0x0_32 = v3 - 1;
        if (v3 == 1) {
            v4 = *(ptr_u *)&g_14251f348;
            VCALL(v4, 12)(v4, v1) /* likely */;
        }
        a1->f0x68_64 = 0;
    } else {
        v5 = v2->f0x8_32;
        if (v5 != 0) {
            v2->f0x8_32 = v5 + 1;
            v2->f0x8_32 = v2->f0x8_32 + 1;
            sub_14135f720(v2);
            sub_14135f720(v2);
            return v2;
        }
    }
    return NULL;
}
