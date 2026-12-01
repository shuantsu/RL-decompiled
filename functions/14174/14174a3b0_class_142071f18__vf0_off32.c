/* class_142071f18::vf0_off32 @ 0x14174a3b0
 * name: class_142071f18::vf0_off32 (vtable); C name class_142071f18__vf0_off32
 * 71 bytes, 6 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14174a3c2 sub_141773350
 *   0x14174a3e4 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1425578c8 g_1425578c8 read|write 8
 * class: class_142071f18 (slot 0 of its table at +0x20, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 0 of 0x142071f20 vtable_142071f20 [code]
 * interface:
 *   signature: void class_142071f18__vf0_off32(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14174a3b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174a3b0_0) == 37, "");

struct s_14174a3b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174a3b0_32) == 40, "");

// 0x14174a3b0 class_142071f18__vf0_off32 (71 bytes)
// likely: that there is no result (heuristic)
void class_142071f18__vf0_off32(struct s_14174a3b0_0 *a1)
{
    uint32_t v1;
    struct s_14174a3b0_32 *v2;

    v1 = a1->f0x20_32;
    a1->f0x20_32 = v1 - 1;
    if (v1 != 1) {
        return;
    }
    a1->f0x24_8 = 0;
    if ((uint32_t)sub_141773350((void *)a1 - 32) == 0) {
        v2 = *(ptr_u *)&g_1425578c8;
        if (v2 != NULL) {
            VCALL(&v2->f0x20_64, 9)((void *)v2 + 32, 1) /* likely */;
        }
        *(uint64_u *)&g_1425578c8 = 0;
    }
    return;
}
