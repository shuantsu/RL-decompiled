/* class_141c79330::vf13 @ 0x1406f05f0
 * name: class_141c79330::vf13 (vtable); C name class_141c79330__vf13
 * 357 bytes, 20 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406f0603 sub_1403b6a50
 *   0x1406f063c sub_1406d4a90
 *   0x1406f0648 sub_14043afe0
 *   0x1406f0673 (indirect)
 *   0x1406f068f (indirect)
 *   0x1406f06a9 sub_1406d5c40
 *   0x1406f06c5 sub_140324c10
 *   0x1406f06e1 sub_1406dcfd0
 *   0x1406f071f (indirect)
 *   0x1406f0744 (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c79330 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141c79330 vtable_141c79330 [code]
 * interface:
 *   signature: i64@rax class_141c79330__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c79330::vf61 at 0x1406e4fd6, through class_141c79330::vf13
 */
struct s_1406f05f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f05f0_1) == 84, "");

struct class_141c79330; /* likely: a class, its layout is in types.h; fields used here: f0x88_32, f0xb4_32, f0xc0_64, f0xc8_32 */

struct s_14043afe0_0; /* likely: accessed elsewhere (types.h) */

struct s_1406f05f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f05f0_32) == 84, "");

struct s_1406d5c40_0; /* likely: accessed elsewhere (types.h) */

// 0x1406f05f0 class_141c79330__vf13 (357 bytes)
// likely: the result (heuristic)
uint64_t class_141c79330__vf13(struct class_141c79330 *this, struct s_1406f05f0_1 *a2)
{
    struct s_1406f05f0_32 *v1;
    void *v2, *v5, *v8;
    int32_t v3, v4, v9, v11;
    struct s_1406d5c40_0 *v6;
    uint64_t v7, v10;

    sub_1403b6a50(this, a2);
    if ((int32_t)a2->f0x8_32 <= 510) {
        if (a2->f0x18_32 != 0) {
            v1 = (struct s_1406f05f0_32 *)sub_14043afe0(sub_1406d4a90(a2, (void *)this + 96), (void *)this + 112);
            if (v1->f0x50_32 == 0) {
                VCALL(v1, 1)(v1, (void *)this + 228, 4) /* likely */;
            } else {
                v2 = (void *)this + 231;
                v3 = 3;
                do {
                    VCALL(v1, 1)(v1, v2, 1) /* likely */;
                    v4 = v3 - 1;
                    v2 = v2 - 1;
                    v3 = v4;
                } while (v3 > -1);
            }
        }
    }
    v5 = (void *)this + 128;
    v6 = (struct s_1406d5c40_0 *)sub_1406d5c40(a2, v5);
    if (a2->f0x18_32 != 0) {
        v7 = this->f0xc0_64;
        if (v7 != 0) {
            this->f0xc0_64 = sub_140324c10(v7, 0, 8) /* likely */;
        }
        this->f0xc8_32 = 0;
        v6 = (struct s_1406d5c40_0 *)sub_1406dcfd0(v5, this->f0x88_32 - this->f0xb4_32, 0);
    }
    if ((int32_t)a2->f0x8_32 > 510 || a2->f0x18_32 == 0) {
        return (uint64_t)v6;
    }
    if (a2->f0x50_32 != 0) {
        v8 = (void *)this + 211;
        v9 = 3;
        do {
            v10 = VCALL(a2, 1)(a2, v8, 1) /* likely */;
            v11 = v9 - 1;
            v8 = v8 - 1;
            v9 = v11;
        } while (v9 > -1);
        return v10;
    }
    v6 = (struct s_1406d5c40_0 *)VCALL(a2, 1)(a2, (void *)this + 208, 4) /* likely */;
    return (uint64_t)v6;
}
