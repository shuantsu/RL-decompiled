/* class_141c9dd98::vf79 @ 0x14078be20
 * name: class_141c9dd98::vf79 (vtable); C name class_141c9dd98__vf79
 * 122 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14078be5f sub_140788670
 *   0x14078be7a sub_14094ce20
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c9dd98 (slot 79, introduced; also inherited by 4 classes)
 * vtable slots:
 *   slot 79 of 0x141c9dd98 vtable_141c9dd98 [code]
 *   slot 79 of 0x141c9e840 vtable_141c9e840 [code]
 *   slot 79 of 0x141c9eae8 vtable_141c9eae8 [code]
 *   slot 79 of 0x141c9ed90 vtable_141c9ed90 [code]
 *   slot 79 of 0x141c9f038 vtable_141c9f038 [code]
 * interface:
 *   signature: i64@rax class_141c9dd98__vf79(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c9dd98; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_14078be20_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078be20_2) == 48, "");

struct s_14078be20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint8_t f0x120_8;
    uint8_t _pad_0x121[3];
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078be20_1) == 296, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

// 0x14078be20 class_141c9dd98__vf79 (122 bytes)
// likely: the result (heuristic)
uint64_t class_141c9dd98__vf79(struct class_141c9dd98 *this, struct s_14078be20_1 *a2, struct s_14078be20_2 *a3)
{
    void *v1;
    uint64_t v2;
    struct s_14094ce20_0 *v3;

    v1 = (void *)this->f0x60_64;
    if (v1 != NULL) {
        return VCALL(v1, 79)(v1, a2, a3) /* likely */;
    }
    v2 = sub_140788670((void *)a3 + 28, a3->f0x2c_32, (void *)a2 + 96, (void *)a2 + 104, 0);
    if ((uint32_t)v2 != 0) {
        return 1;
    }
    a2->f0x120_8 = v2;
    v3 = *(ptr_u *)&g_1424ffc98;
    if (v3 != NULL) {
        a2->f0x124_32 = (uint32_t)sub_14094ce20(v3);
    }
    return 0;
}
