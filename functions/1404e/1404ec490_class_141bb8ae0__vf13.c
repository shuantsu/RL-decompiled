/* class_141bb8ae0::vf13 @ 0x1404ec490
 * name: class_141bb8ae0::vf13 (vtable); C name class_141bb8ae0__vf13
 * 180 bytes, 16 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ec49d sub_1403b6a50
 *   0x1404ec4af sub_1404631b0
 *   0x1404ec4e7 sub_1404631b0
 *   0x1404ec519 (indirect)
 *   0x1404ec534 sub_1403b2ec0
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bb8ae0 (slot 13, overrides sub_1403b6a50; also inherited by 129 classes) [likely]
 * vtable slots:
 *   slot 13 of 0x141bb8ae0 vtable_141bb8ae0 [code]
 *   slot 13 of 0x141bb8e00 vtable_141bb8e00 [code]
 *   slot 13 of 0x141bb9120 vtable_141bb9120 [code]
 *   slot 13 of 0x141bb9440 vtable_141bb9440 [code]
 *   slot 13 of 0x141bb9760 vtable_141bb9760 [code]
 *   slot 13 of 0x141bb9a80 vtable_141bb9a80 [code]
 *   slot 13 of 0x141bb9da0 vtable_141bb9da0 [code]
 *   slot 13 of 0x141bba0c0 vtable_141bba0c0 [code]
 *   slot 13 of 0x141bba3e0 vtable_141bba3e0 [code]
 *   slot 13 of 0x141bba700 vtable_141bba700 [code]
 *   slot 13 of 0x141bbaa20 vtable_141bbaa20 [code]
 *   slot 13 of 0x141bbad40 vtable_141bbad40 [code]
 *   slot 13 of 0x141bbb060 vtable_141bbb060 [code]
 *   slot 13 of 0x141bbb380 vtable_141bbb380 [code]
 *   slot 13 of 0x141bbb6a0 vtable_141bbb6a0 [code]
 *   slot 13 of 0x141bbb9c0 vtable_141bbb9c0 [code]
 * interface:
 *   signature: i64@rax class_141bb8ae0__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bb8ae0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x40_64 */

struct s_1403b6a50_1; /* likely: accessed elsewhere (types.h) */

struct s_1404ec490_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1404ec490_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ec490_32) == 88, "");

struct s_1404ec490_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404ec490_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ec490_33) == 136, "");

// 0x1404ec490 class_141bb8ae0__vf13 (180 bytes)
// likely: the result (heuristic)
uint64_t class_141bb8ae0__vf13(struct class_141bb8ae0 *this, struct s_1403b6a50_1 *a2)
{
    uint64_t v1, v5;
    struct s_1404ec490_32 *v2, *v4;
    struct s_1404ec490_33 *v3, *v6;

    v1 = sub_1403b6a50(this, a2);
    v2 = (struct s_1404ec490_32 *)this->f0x40_64;
    if (v2 == NULL) {
        return v1;
    }
    v1 = sub_1404631b0();
    if (v1 != 0) {
        v3 = (struct s_1404ec490_33 *)v2->f0x50_64;
        if (v3 == NULL) {
            return v1;
        }
        while ((uint64_t)v3 != v1) {
            v3 = (struct s_1404ec490_33 *)v3->f0x80_64;
            if (v3 == NULL) {
                return v1;
            }
        }
    }
    v4 = (struct s_1404ec490_32 *)this->f0x40_64;
    if (v4 != NULL) {
        v5 = sub_1404631b0();
        if (v5 != 0) {
            v6 = (struct s_1404ec490_33 *)v4->f0x50_64;
            if (v6 == NULL) {
                v4 = NULL;
            } else {
                while ((uint64_t)v6 != v5) {
                    v6 = (struct s_1404ec490_33 *)v6->f0x80_64;
                    if (v6 == NULL) {
                        v4 = NULL;
                        break;
                    }
                }
            }
        }
    }
    v1 = VCALL(v4, 111)(v4) /* likely */;
    if ((uint32_t)v1 != 0) {
        this->f0x10_64 = this->f0x10_64 & 0xfff7ffffffffffff;
        sub_1403b2ec0(this);
        v1 = 0xfff7ffffffffffff;
    }
    return v1;
}
