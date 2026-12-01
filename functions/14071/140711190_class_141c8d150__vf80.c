/* class_141c8d150::vf80 @ 0x140711190
 * name: class_141c8d150::vf80 (vtable); C name class_141c8d150__vf80
 * 255 bytes, 12 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071119e class_141c8a330::vf80
 *   0x1407111aa (indirect)
 *   0x1407111ce (indirect)
 *   0x1407111e7 sub_140875100
 *   0x140711210 sub_14071df60
 *   0x140711228 sub_14063d250
 *   0x140711234 sub_14063f5e0
 *   0x140711273 sub_1407183e0
 *   0x140711282 sub_140843160
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fb490 g_1424fb490 read|write 8
 * class: class_141c8d150 (slot 80, overrides class_141c8cec0::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141c8d150 vtable_141c8d150 [code]
 * interface:
 *   signature: void class_141c8d150__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c8d150; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x70_64, f0x80_64 */

struct s_140711190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140711190_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140711190_32) == 88, "");

struct s_140711190_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140711190_33) == 48, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140711190_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140711190_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140711190_34) == 136, "");

struct s_1403adf90_0; /* likely: accessed elsewhere (types.h) */

// 0x140711190 class_141c8d150__vf80 (255 bytes)
// likely: that there is no result (heuristic)
void class_141c8d150__vf80(struct class_141c8d150 *this, void *a2)
{
    void *v1, *v5;
    struct s_140711190_32 *v2;
    uint64_t v3;
    struct s_140711190_33 *v4;
    struct s_140711190_34 *v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    class_141c8a330__vf80((struct class_141c8a330 *)this, a2);
    v1 = (void *)this->f0x40_64;
    v2 = (struct s_140711190_32 *)VCALL(v1, 78)(v1) /* likely */;
    if (v2 == NULL) {
        return;
    }
    VCALL(a2, 103)(a2, &shadow_0) /* likely */;
    v3 = shadow_0;
    shadow_2 = 0;
    this->f0x70_64 = sub_140875100(v2, v3, &shadow_2);
    v4 = (struct s_140711190_33 *)shadow_2;
    this->f0x80_64 = (uint64_t)v4;
    if (v4 != NULL) {
        v4->f0x2c_32 = v4->f0x2c_32 | 1;
    }
    sub_14071df60(this, v2, &shadow_0);
    v5 = *(ptr_u *)&g_1424fb490;
    if (v5 == NULL) {
        *(uint64_u *)&g_1424fb490 = sub_14063d250(u"Engine");
        sub_14063f5e0();
        v5 = *(ptr_u *)&g_1424fb490;
        if (v5 == NULL) goto L_b10;
    }
    v6 = (struct s_140711190_34 *)v2->f0x50_64;
    if (v6 == NULL) {
        return;
    }
    while (v6 != v5) {
        v6 = (struct s_140711190_34 *)v6->f0x80_64;
        if (v6 == NULL) {
            return;
        }
    }
L_b10:
    sub_140843160((void *)v2 + 632, sub_1407183e0(shadow_3, &shadow_0));
    return;
}
