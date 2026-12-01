/* class_142027df0::class_142027df0 @ 0x14154ccb0
 * name: class_142027df0::class_142027df0 (vtable); C name class_142027df0__ctor
 * 125 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154cd0b sub_1413c4ca0
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142027df0 g_142027df0 stored
 * constructor candidate of class_142027df0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142027df0__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051eb8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64 */

struct class_142027df0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_32, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_32, f0x50_64 */

struct s_14154ccb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154ccb0_32) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14154ccb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154ccb0_33) == 28, "");

// 0x14154ccb0 class_142027df0__ctor (125 bytes)
// likely: the result (heuristic)
struct class_142027df0 *class_142027df0__ctor(struct class_142027df0 *this, struct class_142051eb8 *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v3;
    struct s_14154ccb0_32 *v2;
    struct s_14154ccb0_33 *v4;

    this->f0x8_64 = a2->f0x18_64;
    this->f0x20_32 = 1;
    this->vt = (void *)&g_142027df0;
    v1 = this->f0x28_64 & 0xffffffffffffffe0;
    this->f0x30_64 = (uint64_t)a2;
    this->f0x28_64 = (a3 & 0xf) | v1;
    v2 = (struct s_14154ccb0_32 *)a2->f0x10_64;
    v3 = 0xffffffffffffffff;
    do {
        v3 = v3 + 1;
    } while (*(uint8_t *)(a4 + v3) != 0);
    v4 = (struct s_14154ccb0_33 *)sub_1413c4ca0(v2->f0x1f8_64, a4, v3, 0);
    this->f0x38_64 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    return this;
}
