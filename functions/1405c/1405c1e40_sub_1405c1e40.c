/* sub_1405c1e40 @ 0x1405c1e40
 * 102 bytes, 6 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c1e49 sub_1405c1700
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c21be0 slot 8, class_141c222a0 slot 8, class_141c22960 slot 8, class_141c23020 slot 8, class_141c236e0 slot 8, class_141c23da0 slot 8, class_141c24460 slot 8, class_141c24b20 slot 8, … (13 in all)
 * vtable slots:
 *   slot 8 of 0x141c21be0 vtable_141c21be0 [code]
 *   slot 8 of 0x141c222a0 vtable_141c222a0 [code]
 *   slot 8 of 0x141c22960 vtable_141c22960 [code]
 *   slot 8 of 0x141c23020 vtable_141c23020 [code]
 *   slot 8 of 0x141c236e0 vtable_141c236e0 [code]
 *   slot 8 of 0x141c23da0 vtable_141c23da0 [code]
 *   slot 8 of 0x141c24460 vtable_141c24460 [code]
 *   slot 8 of 0x141c24b20 vtable_141c24b20 [code]
 *   slot 8 of 0x141c25f60 vtable_141c25f60 [code]
 *   slot 8 of 0x141c26620 vtable_141c26620 [code]
 *   slot 8 of 0x141c26ce0 vtable_141c26ce0 [code]
 *   slot 8 of 0x141c273a0 vtable_141c273a0 [code]
 *   slot 8 of 0x141c27a60 vtable_141c27a60 [code]
 * interface:
 *   signature: i64@rax sub_1405c1e40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405c1e40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[3];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[360];
    uint64_t f0x268_64; /* struct s_1405c1e40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c1e40_0) == 624, "");

struct s_1405c1e40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64;
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c1e40_32) == 356, "");

// 0x1405c1e40 sub_1405c1e40 (102 bytes)
// likely: the result (heuristic)
uint64_t sub_1405c1e40(struct s_1405c1e40_0 *a1)
{
    struct s_1405c1e40_32 *v1;
    uint64_t v2;

    v1 = (struct s_1405c1e40_32 *)sub_1405c1700((struct class_141b7eaa0 *)a1);
    if ((a1->f0xf8_8 & 1) != 0 || (a1->f0xfc_32 & 0x40000) == 0) {
        v1 = (struct s_1405c1e40_32 *)a1->f0x268_64;
        v1->f0x160_32 = v1->f0x160_32 & 0xfffffdff;
    }
    if ((a1->f0xf8_8 & 1) != 0) {
        v2 = a1->f0x268_64 + 352;
        *(uint32_u *)v2 = *(uint32_u *)v2 | 0x400;
        v1 = (struct s_1405c1e40_32 *)a1->f0x268_64;
        v1->f0x158_64 = 0;
    }
    return (uint64_t)v1;
}
