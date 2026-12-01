/* class_141e01428::vf12 @ 0x140cfc090
 * name: class_141e01428::vf12 (vtable); C name class_141e01428__vf12
 * 112 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cfc0ed (indirect)
 * tail calls:
 *   sub_1403aa140
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250bab0 g_14250bab0 read 8
 *   0x14250bab8 g_14250bab8 read 4
 * class: class_141e01428 (slot 12, overrides sub_1403aa140; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 12 of 0x141e01428 vtable_141e01428 [code]
 *   slot 12 of 0x141e68f20 vtable_141e68f20 [code]
 * interface:
 *   signature: void class_141e01428__vf12(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a67ee, through class_141b72ed8::vf12
 */
struct class_141e01428; /* likely: a class, its layout is in types.h */

struct s_140cfc090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfc090_32) == 56, "");

// 0x140cfc090 class_141e01428__vf12 (112 bytes)
// likely: that there is no result (heuristic)
void class_141e01428__vf12(struct class_141e01428 *this)
{
    int32_t v1, v3, v4, v6;
    uint64_t v2;
    struct s_140cfc090_32 *v5;

    v1 = *(uint32_u *)&g_14250bab8;
    if (v1 < 1) {
        this->vt->vf79(this) /* likely */;
        sub_1403aa140(this); return;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(v2 + *(uint64_u *)&g_14250bab0);
        if (v5->f0x10_64 == (uint64_t)this || v5->f0x30_64 == (uint64_t)this) {
            v5->f0x10_64 = 0;
            v5->f0x18_64 = 0;
            v4 = *(uint32_u *)&g_14250bab8;
        }
        v6 = v3 + 1;
        v2 = v2 + 8;
        v3 = v6;
    } while (v3 < v4);
    this->vt->vf79(this) /* likely */;
    sub_1403aa140(this); return;
}
