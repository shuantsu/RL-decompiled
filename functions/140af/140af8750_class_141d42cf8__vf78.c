/* class_141d42cf8::vf78 @ 0x140af8750
 * name: class_141d42cf8::vf78 (vtable); C name class_141d42cf8__vf78
 * 284 bytes, 19 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dbe80
 * calls:
 *   0x140af87a2 (indirect)
 *   0x140af87bc sub_14038f5c0
 *   0x140af87ce class_141d30700::class_141d30700
 *   0x140af87ec (indirect)
 *   0x140af87f9 sub_14038f5c0
 *   0x140af880b class_141d30540::class_141d30540
 *   0x140af8829 (indirect)
 *   0x140af8844 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d42cf8 (slot 78, overrides class_141d42a58::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141d42cf8 vtable_141d42cf8 [code]
 * interface:
 *   signature: i64@rax class_141d42cf8__vf78(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d42cf8; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_32, f0x88_8 */

struct s_140af8750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140af8750_33 * */
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af8750_32) == 136, "");

struct class_141d30540; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x20_64 */

struct s_140af8750_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[123];
    uint8_t f0x7b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af8750_33) == 124, "");

struct class_141d30700; /* likely: a class, its layout is in types.h */

// 0x140af8750 class_141d42cf8__vf78 (284 bytes)
// likely: the result; parameter a2 (heuristic)
struct class_141d30540 *class_141d42cf8__vf78(struct class_141d42cf8 *this, uint64_t a2)
{
    int32_t v1;
    struct s_140af8750_32 *v2;
    void *v3;
    struct class_141d30700 *v4;
    struct class_141d30540 *v5;
    struct class_141d30540 *v6;

    if ((this->f0x88_8 & 8) != 0) {
        return NULL;
    }
    v1 = this->f0x80_32;
    if (v1 == 0) {
        return NULL;
    }
    if (v1 > 0) {
        v2 = *(ptr_u *)this->f0x78_64;
    } else {
        v2 = NULL;
    }
    v3 = (void *)v2->f0x80_64;
    if (v3 == NULL) {
        if (*(uint8_t *)(v2->f0x68_64 + 123) == 0) goto L_b13;
        v4 = (struct class_141d30700 *)sub_14038f5c0(432) /* likely */;
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v5 = (struct class_141d30540 *)class_141d30700__ctor(v4);
        }
        v5->vt->vf4(v5, this, a2, 1) /* likely */;
    } else {
        v5 = (struct class_141d30540 *)VCALL(v3, 107)(v3, this, a2) /* likely */;
    }
    if (v5 == NULL) {
    L_b13:
        v6 = (struct class_141d30540 *)sub_14038f5c0(432) /* likely */;
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            v5 = (struct class_141d30540 *)class_141d30540__ctor(v6);
        }
        v5->vt->vf4(v5, this, a2, 1) /* likely */;
    }
    v5->f0x18_32 = 0;
    v5->f0x20_64 = *(uint64_u *)this->f0x78_64;
    v5->vt->vf5(v5) /* likely */;
    return v5;
}
