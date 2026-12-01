/* class_141f1e9d8::vf2_off16 @ 0x1410527b0
 * name: class_141f1e9d8::vf2_off16 (vtable); C name class_141f1e9d8__vf2_off16
 * 168 bytes, 11 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141052826 sub_140fdbd50
 *   0x141052832 sub_141052860
 * tail calls:
 *   sub_141003080
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c00 g_pRegistryMgr read 8
 * class: class_141f1e9d8 (slot 2 of its table at +0x10, overrides class_141f1cea8::vf2)
 * vtable slots:
 *   slot 2 of 0x141f1ec70 vtable_141f1ec70 [code]
 * interface:
 *   signature: void class_141f1e9d8__vf2_off16(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a638; /* likely: a class, its layout is in types.h; fields used here: f0x10_32 */

struct s_1410527b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1410527b0_32 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_140fdbd50_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410527b0_32) == 56, "");

struct s_140fdbd50_2; /* likely: accessed elsewhere (types.h) */

// 0x1410527b0 class_141f1e9d8__vf2_off16 (168 bytes)
// likely: that there is no result (heuristic)
void class_141f1e9d8__vf2_off16(struct class_141f1a638 *this)
{
    void *v1, *v4;
    struct s_1410527b0_32 *v2, *v3;
    struct s_140fdbd50_2 *v5;

    v1 = (void *)this + 376;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        sub_141003080(this); return;
    }
    do {
        v3 = (struct s_1410527b0_32 *)v2->f0x8_64;
        if ((uint64_t)v2 != *(uint64_u *)v1) {
            *(ptr_u *)8 = v3;
        } else {
            *(ptr_u *)v1 = v3;
        }
        v4 = (void *)this + 368;
        *(uint32_u *)v4 = *(uint32_u *)v4 - 1;
        if (*(uint8_t *)((void *)this + 384) == 0) goto continue_b8;
        v5 = (struct s_140fdbd50_2 *)v2->f0x30_64;
        if (v5 != NULL) {
            sub_140fdbd50(*(uint64_u *)&g_pRegistryMgr, this->f0x10_32, v5);
        }
    continue_b8:
        sub_141052860((void *)this - 16, v2);
        v2 = v3;
    } while (v2 != NULL);
    sub_141003080(this); return;
}
