/* class_141e37488::vf99 @ 0x140d96fa0
 * name: class_141e37488::vf99 (vtable); C name class_141e37488__vf99
 * 279 bytes, 13 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d96fb2 sub_140da6620
 *   0x140d96fbc sub_1403378d0
 *   0x140d96feb (indirect)
 *   0x140d97001 sub_140d9a410
 *   0x140d97015 sub_1403ab3f0
 *   0x140d97040 sub_140396550
 *   0x140d97059 sub_140324820
 *   0x140d97099 sub_140da13d0
 * tail calls:
 *   sub_14085b9a0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e32990 u"UAkMusicDevice::Play - Sound %s isn't loaded "
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141e37488 (slot 99, overrides class_141c813f8::vf99) [likely]
 * vtable slots:
 *   slot 99 of 0x141e37488 vtable_141e37488 [code]
 * interface:
 *   signature: void class_141e37488__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e37488; /* likely: a class, its layout is in types.h; fields used here: f0x178_64 */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d96fa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140d9a410_0 * */
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d96fa0_32) == 116, "");

struct s_140d96fa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d96fa0_33) == 1888, "");

struct s_140d9a410_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d96fa0 class_141e37488__vf99 (279 bytes)
// likely: that there is no result (heuristic)
void class_141e37488__vf99(struct class_141e37488 *this)
{
    struct s_140d96fa0_32 *v1;
    struct s_140d96fa0_33 *v2;
    void *v3;
    uint64_t v4, v5, v6;
    uint64_t local_18;
    uint8_t local_10[8];

    sub_1403378d0(sub_140da6620(), 0);
    v1 = (struct s_140d96fa0_32 *)this->f0x178_64;
    v2 = *(ptr_u *)&g_1424fb810;
    if (v2 == NULL) {
        sub_14085b9a0(this, 0); return;
    }
    v3 = (void *)v2->f0x758_64;
    if (v3 == NULL) {
        sub_14085b9a0(this, 0); return;
    }
    v4 = VCALL(v3, 86)(v3) /* likely */;
    if (v4 == 0) {
        sub_14085b9a0(this, 0); return;
    }
    if ((uint8_t)sub_140d9a410(v1->f0x60_64) != 0) {
        if (v1->f0x70_32 == 0) {
            v5 = (uint64_t)&g_141a682c0;
        } else {
            v5 = v1->f0x68_64;
            if (v5 == 0) {
                sub_14085b9a0(this, 0); return;
            }
        }
        sub_140da13d0(v4, v5, 1, 8193, sub_140d98050, this);
    } else {
        sub_1403ab3f0(v1, &local_18, 0);
        sub_140396550(*(uint64_u *)&g_1423b8e70, 775, u"UAkMusicDevice::Play - Sound %s isn't loaded ", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_10 = 0;
        v6 = local_18;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
        }
    }
    sub_14085b9a0(this, 0); return;
}
