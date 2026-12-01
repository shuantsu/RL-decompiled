/* class_141f17d80::vf23 @ 0x140fbce20
 * name: class_141f17d80::vf23 (vtable); C name class_141f17d80__vf23
 * 228 bytes, 17 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbcebc (indirect)
 * structure: 9 ifs, 0 switches, 3 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425183c8 g_1425183c8 read 1
 * class: class_141f17d80 (slot 23, overrides sub_140fbcc50; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 23 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 23 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: void class_141f17d80__vf23(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f17d80::vf62 at 0x140fbe5d2, through class_141f17d80::vf23 (vf23__purecall)
 */
struct class_141f17d80; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x18c_8 */

struct s_140fbce20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[12];
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbce20_32) == 217, "");

// 0x140fbce20 class_141f17d80__vf23 (228 bytes)
// likely: that there is no result (heuristic)
void class_141f17d80__vf23(struct class_141f17d80 *this, uint64_t a2, void *a3)
{
    struct s_140fbce20_32 *v1;
    bool v2;
    uint64_t v3;
    uint32_t v4, v5, v7;
    void *v6;

    v1 = (struct s_140fbce20_32 *)this->f0x68_64;
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0xffffffff;
    } else {
        v1->f0xd8_8 = v1->f0xd8_8 | 4;
        v4 = v1->f0xc8_32;
        if (v4 == -1) goto L_b14;
        v5 = v4;
        for (;;) {
            v3 = v5 - 1;
            if (v5 == 0) goto L_b14;
            if (*(uint32_u *)(v1->f0xc0_64 + (v3 << 4) + 8) != 0) break;
            v5 = v3;
        }
    }
    for (;;) {
        if ((uint32_t)v3 == -1) break;
        v6 = *(ptr_u *)(v1->f0xc0_64 + ((uint64_t)(uint32_t)v3 << 4));
        VCALL(v6, 23)(v6, a2, a3, 1) /* likely */;
        v7 = v3;
        do {
            v3 = v7 - 1;
            if (v7 == 0) goto L_b14;
            v7 = v3;
        } while (*(uint32_u *)(v1->f0xc0_64 + (v3 << 4) + 8) == 0);
        a2 = __clobbered_rdx;
    }
L_b14:
    if (!v2) {
        v1->f0xd8_8 = v1->f0xd8_8 & 0xfb;
    }
    return;
}
