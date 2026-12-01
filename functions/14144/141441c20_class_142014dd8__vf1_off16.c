/* class_142014dd8::vf1_off16 @ 0x141441c20
 * name: class_142014dd8::vf1_off16 (vtable); C name class_142014dd8__vf1_off16
 * 209 bytes, 14 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141441c3a sub_1414447e0
 *   0x141441c7b (indirect)
 *   0x141441c94 (indirect)
 *   0x141441ca0 (indirect)
 *   0x141441cbd (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142014dd8 (slot 1 of its table at +0x10, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 1 of 0x142014de0 vtable_142014de0 [code]
 * interface:
 *   signature: void class_142014dd8__vf1_off16(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141441c20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4444];
    uint32_t f0x11d0_32;
    uint8_t _pad_0x11d4[148];
    uint64_t f0x1268_64; /* struct s_141441c20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141441c20_0) == 4720, "");

struct s_141441c20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141441c20_32) == 20, "");

// 0x141441c20 class_142014dd8__vf1_off16 (209 bytes)
// likely: that there is no result (heuristic)
void class_142014dd8__vf1_off16(struct s_141441c20_0 *a1)
{
    uint64_t v1, v3;
    uint32_t v2, v4, v10;
    void *v5, *v6, *v7, *v8, *v9;

    if (a1->f0x11d0_32 == 1) {
        sub_1414447e0((void *)a1 - 16);
    }
    if (a1->f0x70_32 == 0) {
        v1 = a1->f0x1268_64 + 16;
        *(uint32_u *)v1 = *(uint32_u *)v1 & 0xfffffffd;
        return;
    }
    v2 = 0;
    do {
        v3 = ((uint64_t)v2 << 7) + (uint64_t)a1;
        v4 = *(uint32_u *)(v3 + 140);
        if (v4 == 0) {
            if (*(uint8_t *)(v3 + 256) == 0) goto continue_b11;
            v5 = *(ptr_u *)(v3 + 240);
            VCALL(v5, 18)(v5) /* likely */;
        } else {
            if (v4 != 2 || *(uint8_t *)(v3 + 256) == 0) goto continue_b11;
            v6 = (void *)(v3 + 232);
            v7 = *(ptr_u *)v6;
            VCALL(v7, 18)(v7) /* likely */;
            v8 = *(ptr_u *)v6;
            v9 = (void *)VCALL(v8, 21)(v8, *(uint64_u *)(v3 + 144)) /* likely */;
            VCALL(v9, 17)(v9) /* likely */;
        }
        *(uint8_t *)(v3 + 256) = 0;
    continue_b11:
        v10 = v2 + 1;
        v2 = v10;
    } while (v2 < a1->f0x70_32);
    v1 = a1->f0x1268_64 + 16;
    *(uint32_u *)v1 = *(uint32_u *)v1 & 0xfffffffd;
    return;
}
