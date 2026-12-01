/* class_141c21be0::vf96 @ 0x140759b20
 * name: class_141c21be0::vf96 (vtable); C name class_141c21be0__vf96
 * 230 bytes, 16 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140759b2d class_141b7eaa0::vf96
 *   0x140759b55 sub_14044fca0
 *   0x140759b61 sub_140453730
 *   0x140759bb6 sub_14044fd40
 *   0x140759bc2 sub_1404537b0
 * structure: 11 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f3a98 g_1424f3a98 read|write 8
 *   0x1424f3aa0 g_1424f3aa0 read|write 8
 * class: class_141c21be0 (slot 96, overrides class_141b7eaa0::vf96; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 96 of 0x141c21be0 vtable_141c21be0 [code]
 *   slot 96 of 0x141c222a0 vtable_141c222a0 [code]
 *   slot 96 of 0x141c22960 vtable_141c22960 [code]
 *   slot 96 of 0x141c23020 vtable_141c23020 [code]
 * interface:
 *   signature: i64@rax class_141c21be0__vf96(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c21be0; /* likely: a class, its layout is in types.h; fields used here: f0x268_64 */

struct s_140759b20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140759b20_16 * */
    uint8_t _pad_0x58[396];
    uint32_t f0x1e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140759b20_32) == 488, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140759b20_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140759b20_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140759b20_16) == 136, "");

// 0x140759b20 class_141c21be0__vf96 (230 bytes)
// likely: the result (heuristic)
uint64_t class_141c21be0__vf96(struct class_141c21be0 *this)
{
    struct s_140759b20_16 *v1;
    struct s_140759b20_32 *v2, *v5;
    void *v3, *v4;

    v1 = (struct s_140759b20_16 *)class_141b7eaa0__vf96((struct class_141b7eaa0 *)this);
    v2 = (struct s_140759b20_32 *)this->f0x268_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = *(ptr_u *)&g_1424f3a98;
    if (v3 == NULL) {
        *(uint64_u *)&g_1424f3a98 = sub_14044fca0(u"Engine");
        sub_140453730();
        v3 = *(ptr_u *)&g_1424f3a98;
        if (v3 == NULL) goto L_b8;
    }
    v1 = (struct s_140759b20_16 *)v2->f0x50_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    while (v1 != v3) {
        v1 = (struct s_140759b20_16 *)v1->f0x80_64;
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
    }
L_b8:
    v4 = *(ptr_u *)&g_1424f3aa0;
    v5 = (struct s_140759b20_32 *)this->f0x268_64;
    if (v4 == NULL) {
        *(uint64_u *)&g_1424f3aa0 = sub_14044fd40(u"Engine");
        v1 = (struct s_140759b20_16 *)sub_1404537b0();
        v4 = *(ptr_u *)&g_1424f3aa0;
        if (v4 == NULL) {
            return (uint64_t)v1;
        }
    }
    v1 = (struct s_140759b20_16 *)v5->f0x50_64;
    while (v1 != NULL) {
        if (v1 == v4) {
            return (uint64_t)v1;
        }
        v1 = (struct s_140759b20_16 *)v1->f0x80_64;
    }
    v2->f0x1e4_32 = 0x3f800000;
    return (uint64_t)v1;
}
