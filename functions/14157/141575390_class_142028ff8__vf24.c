/* class_142028ff8::vf24 @ 0x141575390
 * name: class_142028ff8::vf24 (vtable); C name class_142028ff8__vf24
 * 215 bytes, 11 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415753bf (indirect)
 *   0x1415753df class_142027b40::class_142027b40 (5)
 *   0x1415753f6 sub_141621d70
 *   0x141575409 class_142027670::class_142027670 (2)
 *   0x14157544f sub_141543270
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025c38 g_142025c38 arg
 *   0x142028ed8 g_142028ed8 stored
 * class: class_142028ff8 (slot 24, overrides class_1420251b0::vf24) [likely]
 * vtable slots:
 *   slot 24 of 0x142028ff8 vtable_142028ff8 [code]
 * interface:
 *   signature: i64@rax class_142028ff8__vf24(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142028ff8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_141575390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141575390_33 * */
    uint8_t _pad_0x88[64];
    uint64_t f0xc8_64; /* struct s_141621d70_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141575390_32) == 208, "");

struct s_141575390_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141575390_33) == 64, "");

struct class_142027b40; /* likely: a class, its layout is in types.h */

struct s_141575390_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141575390_34) == 36, "");

struct s_141621d70_0; /* likely: accessed elsewhere (types.h) */

struct class_142028ed8; /* likely: a class, its layout is in types.h; fields used here: f0x40_32, f0x44_8, f0x48_64 */

// 0x141575390 class_142028ff8__vf24 (215 bytes)
// likely: the result (heuristic)
void *class_142028ff8__vf24(struct class_142028ff8 *this, void *a2)
{
    void *v1;
    struct class_142027b40 *v2;
    struct s_141575390_34 *v3;
    struct class_142028ed8 *v4;
    uint32_t v5;

    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 128) + 56);
    v2 = (struct class_142027b40 *)VCALL(v1, 10)(v1, 240, 0) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_141575390_34 *)class_142027b40__ctor_5(v2, *(uint64_u *)(this->f0x28_64 + 128), &g_142025c38, this);
    }
    v4 = (struct class_142028ed8 *)sub_141621d70(*(uint64_u *)(this->f0x28_64 + 200));
    if (v4 != NULL) {
        class_142027670__ctor_2((struct class_142027670 *)v4, v3);
        v4->f0x40_32 = 0;
        v4->vt = (void *)&g_142028ed8;
        v4->f0x44_8 = 0;
        v4->f0x48_64 = 0;
    }
    *(ptr_u *)a2 = v4;
    if (v3 != NULL && ((uint8_t)(uint64_t)v3 & 1) == 0) {
        v5 = v3->f0x20_32;
        if ((v5 & 0x3fffff) != 0) {
            v3->f0x20_32 = v5 - 1;
            sub_141543270(v3);
        }
    }
    return a2;
}
