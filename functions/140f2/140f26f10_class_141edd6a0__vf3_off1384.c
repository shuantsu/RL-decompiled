/* class_141edd6a0::vf3_off1384 @ 0x140f26f10
 * name: class_141edd6a0::vf3_off1384 (vtable); C name class_141edd6a0__vf3_off1384
 * 127 bytes, 9 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f26f38 sub_140efca70
 *   0x140f26f4e sub_140eb97c0
 *   0x140f26f62 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141edd6a0 (slot 3 of its table at +0x568, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 3 of 0x141eddf00 vtable_141eddf00 [code]
 * interface:
 *   signature: void class_141edd6a0__vf3_off1384(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f26f10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[416];
    uint64_t f0x1b8_64; /* pointer */
    uint8_t _pad_0x1c0[216];
    uint64_t f0x298_64; /* struct s_140f26f10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26f10_0) == 672, "");

struct s_140eb97c0_2; /* likely: accessed elsewhere (types.h) */

struct s_140f26f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* struct s_140f26f10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26f10_32) == 328, "");

struct s_140f26f10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26f10_33) == 73, "");

// 0x140f26f10 class_141edd6a0__vf3_off1384 (127 bytes)
// likely: that there is no result (heuristic)
void class_141edd6a0__vf3_off1384(struct s_140f26f10_0 *a1)
{
    uint32_t v1;
    void *v2, *v3;
    struct s_140f26f10_32 *v4;
    struct s_140f26f10_33 *v5;
    uint8_t local_48[64];

    v1 = a1->f0x14_32;
    if (((uint8_t)v1 & 0x40) == 0) {
        v2 = (void *)a1 - 1384;
        sub_140eb97c0(v2, (void *)a1 + 248, sub_140efca70(v2, local_48));
    } else {
        a1->f0x14_32 = v1 & 0xffffffbf;
    }
    v3 = (void *)a1->f0x1b8_64;
    if (v3 != NULL) {
        VCALL(v3, 85)(v3) /* likely */;
    }
    v4 = (struct s_140f26f10_32 *)a1->f0x298_64;
    if (v4 != NULL) {
        v5 = (struct s_140f26f10_33 *)v4->f0x140_64;
        if (v5 != NULL) {
            v5->f0x48_8 = 0;
        }
    }
    return;
}
