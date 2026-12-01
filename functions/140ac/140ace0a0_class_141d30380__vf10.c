/* class_141d30380::vf10 @ 0x140ace0a0
 * name: class_141d30380::vf10 (vtable); C name class_141d30380__vf10
 * 167 bytes, 10 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ace0d4 sub_140b268b0
 *   0x140ace0e0 sub_140b2b830
 *   0x140ace131 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x142508f98 g_142508f98 read|write 8
 * class: class_141d30380 (slot 10, introduced; also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 10 of 0x141d2e9e0 vtable_141d2e9e0 [code]
 *   slot 10 of 0x141d30380 vtable_141d30380 [code]
 *   slot 10 of 0x141d30540 vtable_141d30540 [code]
 *   slot 10 of 0x141d30700 vtable_141d30700 [code]
 *   slot 10 of 0x141d308c0 vtable_141d308c0 [code]
 *   slot 10 of 0x141d39258 vtable_141d39258 [code]
 *   slot 10 of 0x141d39418 vtable_141d39418 [code]
 *   slot 10 of 0x141d395d8 vtable_141d395d8 [code]
 *   slot 10 of 0x141d39798 vtable_141d39798 [code]
 *   slot 10 of 0x141d39978 vtable_141d39978 [code]
 *   slot 10 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: void class_141d30380__vf10(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d2e9e0::vf7 at 0x140ab777c, through class_141d2e9e0::vf10
 * virtual caller (likely): class_141d30380::vf7 at 0x140acd593, through class_141d30380::vf10
 * virtual caller (likely): class_141d308c0::vf7 at 0x140acd98e, through class_141d308c0::vf10
 * virtual caller (likely): class_141d39798::vf7 at 0x140aea394, through class_141d39798::vf10
 */
struct s_140ace0a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ace0a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ace0a0_2) == 136, "");

struct class_141d30380; /* likely: a class, its layout is in types.h; fields used here: f0x28_32 */

struct s_140ace0a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140ace0a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ace0a0_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ace0a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ace0a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ace0a0_33) == 136, "");

// 0x140ace0a0 class_141d30380__vf10 (167 bytes)
// likely: that there is no result (heuristic)
void class_141d30380__vf10(struct class_141d30380 *this, uint128_t a2, struct s_140ace0a0_2 *a3)
{
    struct s_140ace0a0_32 *v1;
    void *v2;
    struct s_140ace0a0_33 *v3;

    v1 = (struct s_140ace0a0_32 *)a3->f0x80_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_142508f98;
    if (v2 == NULL) {
        *(uint64_u *)&g_142508f98 = sub_140b268b0(u"Engine");
        sub_140b2b830();
        v2 = *(ptr_u *)&g_142508f98;
        if (v2 == NULL) {
            VCALL(v1, 109)(v1, this, this->f0x28_32, a2) /* likely */;
            return;
        }
    }
    v3 = (struct s_140ace0a0_33 *)v1->f0x50_64;
    if (v3 == NULL) {
        return;
    }
    do {
        if (v3 == v2) {
            VCALL(v1, 109)(v1, this, this->f0x28_32, a2) /* likely */;
            return;
        }
        v3 = (struct s_140ace0a0_33 *)v3->f0x80_64;
    } while (v3 != NULL);
    return;
}
