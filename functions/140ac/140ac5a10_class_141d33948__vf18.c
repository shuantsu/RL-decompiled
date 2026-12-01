/* class_141d33948::vf18 @ 0x140ac5a10
 * name: class_141d33948::vf18 (vtable); C name class_141d33948__vf18
 * 235 bytes, 18 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac5a20 sub_1403b22b0
 *   0x140ac5a45 sub_140afbad0
 *   0x140ac5a51 sub_140afdd90
 *   0x140ac5a9f sub_140afba30
 *   0x140ac5aab sub_140afdd10
 *   0x140ac5aea (indirect)
 * structure: 13 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x142508cf8 g_142508cf8 read|write 8
 *   0x142508d08 g_142508d08 read|write 8
 * class: class_141d33948 (slot 18, overrides sub_1403b22b0) [likely]
 * vtable slots:
 *   slot 18 of 0x141d33948 vtable_141d33948 [code]
 * interface:
 *   signature: void class_141d33948__vf18(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d33948; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_140ac5a10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_140ac5a10_34 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140ac5a10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac5a10_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ac5a10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ac5a10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac5a10_33) == 136, "");

struct s_140ac5a10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140ac5a10_32 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140ac5a10_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac5a10_34) == 88, "");

struct s_140ac5a10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ac5a10_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac5a10_35) == 136, "");

// 0x140ac5a10 class_141d33948__vf18 (235 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_141d33948__vf18(struct class_141d33948 *this, uint64_t a2)
{
    struct s_140ac5a10_32 *v1;
    void *v2, *v5;
    struct s_140ac5a10_33 *v3;
    struct s_140ac5a10_34 *v4;
    struct s_140ac5a10_35 *v6;

    sub_1403b22b0(this);
    v1 = (struct s_140ac5a10_32 *)this->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_142508cf8;
    if (v2 == NULL) {
        *(uint64_u *)&g_142508cf8 = sub_140afbad0(u"Engine");
        sub_140afdd90();
        v2 = *(ptr_u *)&g_142508cf8;
        if (v2 == NULL) goto L_b8;
    }
    v3 = (struct s_140ac5a10_33 *)v1->f0x50_64;
    if (v3 == NULL) {
        VCALL(v1, 18)(v1, a2) /* likely */;
        return;
    }
    while (v3 != v2) {
        v3 = (struct s_140ac5a10_33 *)v3->f0x80_64;
        if (v3 == NULL) {
            VCALL(v1, 18)(v1, a2) /* likely */;
            return;
        }
    }
L_b8:
    v4 = (struct s_140ac5a10_34 *)v1->f0x40_64;
    if (v4 != NULL) {
        v5 = *(ptr_u *)&g_142508d08;
        if (v5 == NULL) {
            *(uint64_u *)&g_142508d08 = sub_140afba30(u"Engine");
            sub_140afdd10();
            v5 = *(ptr_u *)&g_142508d08;
            if (v5 == NULL) goto L_b15;
        }
        v6 = (struct s_140ac5a10_35 *)v4->f0x50_64;
        if (v6 == NULL) {
            v4 = NULL;
        } else {
            while (v6 != v5) {
                v6 = (struct s_140ac5a10_35 *)v6->f0x80_64;
                if (v6 == NULL) {
                    v4 = NULL;
                    break;
                }
            }
        }
    }
L_b15:
    v1 = (struct s_140ac5a10_32 *)v4->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 18)(v1, a2) /* likely */;
    }
    return;
}
