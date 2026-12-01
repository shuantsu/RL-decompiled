/* class_141b65cb0::vf9_off496 @ 0x1403835f0
 * name: class_141b65cb0::vf9_off496 (vtable); C name class_141b65cb0__vf9_off496
 * 144 bytes, 11 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14038361f wcslen (import)
 *   0x140383649 sub_140324c10
 *   0x140383668 memcpy (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141b65cb0 (slot 9 of its table at +0x1f0, overrides sub_14031aa60)
 * vtable slots:
 *   slot 9 of 0x141b65f30 vtable_141b65f30 [code]
 * interface:
 *   signature: i64@rax class_141b65cb0__vf9_off496(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403835f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403835f0_1) == 16, "");

struct class_141a681c8; /* likely: a class, its layout is in types.h */

// 0x1403835f0 class_141b65cb0__vf9_off496 (144 bytes)
// likely: the result (heuristic)
struct s_1403835f0_1 *class_141b65cb0__vf9_off496(struct class_141a681c8 *this, struct s_1403835f0_1 *a2)
{
    void *v1;
    int32_t v2, v4;
    uint64_t v3;

    if (*(uint32_u *)((void *)this - 24) == 0) {
        v1 = (void *)&g_141a682c0;
        v2 = 0;
    } else {
        v1 = *(ptr_u *)((void *)this - 32);
        if (v1 == NULL) {
            v2 = 0;
        } else if (*(uint16_u *)v1 == 0) {
            v2 = 0;
        } else {
            v2 = (uint32_t)(wcslen(v1) /* likely */ + 1);
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = v2;
    a2->f0xc_32 = v2;
    if (v2 < 1) {
        v3 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        a2->f0x0_64 = v3;
    }
    v4 = a2->f0x8_32;
    if (v4 != 0) {
        memcpy(v3, v1, (int64_t)v4 << 1) /* likely */;
    }
    return a2;
}
