/* class_141dfaab0::vf11 @ 0x140cd9980
 * name: class_141dfaab0::vf11 (vtable); C name class_141dfaab0__vf11
 * 299 bytes, 14 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cd99b6 sub_140dc2060
 *   0x140cd99c1 class_142008a50::vf11
 *   0x140cd9a25 (indirect)
 *   0x140cd9a37 (indirect)
 *   0x140cd9a62 (indirect)
 *   0x140cd9a74 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141dbd898 u"GFxBeginDisplay"
 * globals:
 *   0x1423c1784 g_1423c1784 read 4
 * class: class_141dfaab0 (slot 11, overrides class_142008a50::vf11) [likely]
 * vtable slots:
 *   slot 11 of 0x141dfaab0 vtable_141dfaab0 [code]
 * interface:
 *   signature: void class_141dfaab0__vf11(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cd9980_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd9980_1) == 64, "");

struct class_141dfaab0; /* likely: a class, its layout is in types.h; fields used here: f0x260_64, f0x268_64 */

struct s_140cd9980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140cd9980_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd9980_32) == 40, "");

struct s_140cd9980_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64; /* pointer */
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd9980_33) == 112, "");

// 0x140cd9980 class_141dfaab0__vf11 (299 bytes)
// likely: that there is no result (heuristic)
void class_141dfaab0__vf11(struct class_141dfaab0 *this, struct s_140cd9980_1 *a2)
{
    struct s_140cd9980_33 *v1;
    uint16_t v2;
    void *v3, *v4, *v5, *v6;

    if (*(uint32_u *)&g_1423c1784 != 0) {
        sub_140dc2060();
    }
    class_142008a50__vf11((struct class_142008a50 *)this, a2);
    if (this->f0x268_64 == 0) {
        return;
    }
    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x268_64 * 784 + this->f0x260_64 - 784) + 32);
    if (v1->f0x68_64 != 0) {
        return;
    }
    v2 = a2->f0x3c_32;
    if ((v2 >> 8) & 1) {
        v1->f0x58_32 = 0x3f800000;
        return;
    }
    v3 = (void *)v1->f0x60_64;
    v4 = *(ptr_u *)v3;
    if ((v2 >> 9) & 1) {
        if (!(as_f32((uint32_t)VTCALL(v4, 4)(v3) /* likely */) > 0.0f)) {
            v1->f0x58_32 = 0x400ccccd;
            return;
        }
        v5 = (void *)v1->f0x60_64;
        v1->f0x58_32 = (uint32_t)VCALL(v5, 4)(v5, 0.0) /* likely */;
        return;
    }
    if (as_f32((uint32_t)VTCALL(v4, 4)(v3) /* likely */) > 0.0f) {
        v6 = (void *)v1->f0x60_64;
        v1->f0x58_f32 = 1.0f / as_f32((uint32_t)VCALL(v6, 4)(v6, 0.0) /* likely */);
        return;
    }
    v1->f0x58_32 = 0x3ee8ba2e;
    return;
}
