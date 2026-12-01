/* class_141c41c48::vf89 @ 0x140629750
 * name: class_141c41c48::vf89 (vtable); C name class_141c41c48__vf89
 * 160 bytes, 13 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406297b8 (indirect)
 *   0x1406297c4 (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c41c48 (slot 89, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 89 of 0x141c41c48 vtable_141c41c48 [code]
 *   slot 89 of 0x141e483c8 vtable_141e483c8 [code]
 * interface:
 *   signature: void class_141c41c48__vf89(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c41c48; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64, f0xd8_32 */

struct s_140629750_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140629750_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140629750_32) == 24, "");

struct s_140629750_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140629750_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140629750_33) == 24, "");

struct s_140629750_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[196];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140629750_34) == 205, "");

// 0x140629750 class_141c41c48__vf89 (160 bytes)
// likely: that there is no result (heuristic)
void class_141c41c48__vf89(struct class_141c41c48 *this, uint32_t a2)
{
    uint64_t v1;
    int32_t v2, v8;
    struct s_140629750_32 *v3;
    struct s_140629750_33 *v4;
    bool v5, v7;
    struct s_140629750_34 *v6;

    if ((int32_t)this->f0xd8_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + this->f0xd0_64);
        v4 = (struct s_140629750_33 *)v3->f0x10_64;
        v5 = v4 == NULL;
        if (!v5) {
            v6 = (struct s_140629750_34 *)v4->f0x10_64;
            v7 = v6 == NULL;
            if (!v7) {
                if ((v6->f0xcc_8 & 4) != 0) {
                    if (a2 == 0) goto continue_b10;
                    if (v5) goto L_b9;
                }
                if (!v7) {
                    VCALL(v6, 93)(v6) /* likely */;
                }
            }
        }
    L_b9:
        VCALL(v3, 4)(v3) /* likely */;
    continue_b10:
        v8 = v2 + 1;
        v1 = v1 + 8;
        v2 = v8;
    } while (v2 < (int32_t)this->f0xd8_32);
    return;
}
