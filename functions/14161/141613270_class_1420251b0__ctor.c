/* class_1420251b0::class_1420251b0 @ 0x141613270
 * name: class_1420251b0::class_1420251b0 (vtable); C name class_1420251b0__ctor
 * 263 bytes, 15 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416132f3 (indirect)
 *   0x141613358 sub_141543270
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420251b0 g_1420251b0 stored
 *   0x142051b18 g_142051b18 stored
 * constructor candidate of class_1420251b0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420251b0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141613270_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[92];
    uint64_t f0x80_64; /* struct class_4412 * */
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64; /* struct class_4131 * */
    uint8_t _pad_0x98[48];
    uint64_t f0xc8_64; /* struct class_4407 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141613270_1) == 208, "");

struct class_1420251b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_32, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64 */

struct class_142051eb8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct class_142025148; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct class_142051d18; /* likely: a class, its layout is in types.h; fields used here: f0x88_64 */

// 0x141613270 class_1420251b0__ctor (263 bytes)
// likely: the result (heuristic)
struct class_1420251b0 *class_1420251b0__ctor(struct class_1420251b0 *this, struct s_141613270_1 *a2)
{
    uint64_t v1, v5;
    struct class_142025148 *v2;
    struct class_1420251b0 *v3;
    struct class_142051d18 *v4;
    struct class_1420251b0 *v6;
    uint32_t v7;

    v1 = *(uint64_u *)(a2->f0x80_64 + 24);
    this->vt = (void *)&g_142051b18;
    this->f0x20_32 = 1;
    this->f0x8_64 = v1;
    this->f0x28_64 = (uint64_t)a2;
    a2->f0x20_32 = (a2->f0x20_32 + 1) & 0x8fbfffff;
    this->f0x30_64 = 0;
    this->vt = (void *)&g_1420251b0;
    this->f0x38_64 = 0;
    v2 = (struct class_142025148 *)a2->f0x90_64;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v4 = (struct class_142051d18 *)v2->f0xc8_64;
        if (v4->f0x88_64 == 0) {
            v4->vt->vf11_DumpTempAllocsToFile(v4, a2, v1) /* likely */;
        }
        v3 = (struct class_1420251b0 *)v4->f0x88_64;
    }
    this->f0x40_64 = (uint64_t)v3;
    if (v3 != NULL) {
        v3->f0x20_32 = (v3->f0x20_32 + 1) & 0x8fbfffff;
    }
    this->f0x48_64 = 0;
    v5 = a2->f0xc8_64 + 136;
    v6 = *(ptr_u *)v5;
    if (this == v6) {
        return this;
    }
    if (v6 == NULL) {
        *(ptr_u *)v5 = this;
        return this;
    }
    if (((uint8_t)(uint64_t)v6 & 1) == 0) {
        v7 = v6->f0x20_32;
        if ((v7 & 0x3fffff) != 0) {
            v6->f0x20_32 = v7 - 1;
            sub_141543270(v6);
        }
    } else {
        *(ptr_u *)v5 = (void *)v6 - 1;
    }
    *(ptr_u *)v5 = this;
    return this;
}
