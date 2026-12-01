/* class_141edd6a0::vf6_off1384 @ 0x140f2a690
 * name: class_141edd6a0::vf6_off1384 (vtable); C name class_141edd6a0__vf6_off1384
 * 117 bytes, 8 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2a699 sub_140f2a580
 *   0x140f2a6db sub_140f2a710
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141edd6a0 (slot 6 of its table at +0x568, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 6 of 0x141eddf00 vtable_141eddf00 [code]
 * interface:
 *   signature: void class_141edd6a0__vf6_off1384(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3, xmm7, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f2a690_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64; /* struct s_140f2a690_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2a690_0) == 672, "");

struct s_140f2a690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[7];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2a690_32) == 172, "");

struct s_140f2a710_0; /* likely: accessed elsewhere (types.h) */

// 0x140f2a690 class_141edd6a0__vf6_off1384 (117 bytes)
// likely: that there is no result (heuristic)
void class_141edd6a0__vf6_off1384(struct s_140f2a690_0 *a1)
{
    struct s_140f2a690_32 *v1;
    uint64_t v2;
    int32_t v3, v4;

    sub_140f2a580(a1);
    v1 = (struct s_140f2a690_32 *)a1->f0x298_64;
    if (v1 == NULL || (v1->f0x98_8 & 1) == 0) {
        return;
    }
    if ((int32_t)v1->f0xa8_32 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            sub_140f2a710(*(uint64_u *)(v1->f0xa0_64 + v2));
            v1 = (struct s_140f2a690_32 *)a1->f0x298_64;
            v4 = v3 + 1;
            v2 = v2 + 8;
            v3 = v4;
        } while (v3 < (int32_t)v1->f0xa8_32);
    }
    return;
}
