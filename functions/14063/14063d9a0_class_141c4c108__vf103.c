/* class_141c4c108::vf103 @ 0x14063d9a0
 * name: class_141c4c108::vf103 (vtable); C name class_141c4c108__vf103
 * 158 bytes, 10 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14063d9cc sub_1405b63c0
 *   0x14063d9d8 sub_1405ba850
 *   0x14063da18 sub_1405f6850
 *   0x14063da27 (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7c78 g_1424f7c78 read|write 8
 * class: class_141c4c108 (slot 103, overrides class_141b842f8::vf103) [likely]
 * vtable slots:
 *   slot 103 of 0x141c4c108 vtable_141c4c108 [code]
 * interface:
 *   signature: i8@rax class_141c4c108__vf103(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4c108; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x184_8 */

struct s_14063d9a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14063d9a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063d9a0_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14063d9a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14063d9a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063d9a0_33) == 136, "");

// 0x14063d9a0 class_141c4c108__vf103 (158 bytes)
// likely: the result (heuristic)
int8_t class_141c4c108__vf103(struct class_141c4c108 *this)
{
    struct s_14063d9a0_32 *v1;
    void *v2;
    struct s_14063d9a0_33 *v3;

    v1 = (struct s_14063d9a0_32 *)this->f0x90_64;
    if (v1 == NULL) {
        return this->f0x184_8;
    }
    v2 = *(ptr_u *)&g_1424f7c78;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424f7c78 = sub_1405b63c0(u"Engine");
        sub_1405ba850();
        v2 = *(ptr_u *)&g_1424f7c78;
        if (v2 == NULL) goto L_b7;
    }
    v3 = (struct s_14063d9a0_33 *)v1->f0x50_64;
    if (v3 == NULL) {
        return this->f0x184_8;
    }
    while (v3 != v2) {
        v3 = (struct s_14063d9a0_33 *)v3->f0x80_64;
        if (v3 == NULL) {
            return this->f0x184_8;
        }
    }
L_b7:
    if ((uint32_t)sub_1405f6850(this) == 0) {
        if ((uint32_t)VCALL(v1, 173)(v1) /* likely */ == 0) {
            return this->f0x184_8;
        }
    }
    return 2;
}
