/* class_141b90da8::class_141b90da8 (80) @ 0x140a08fe0
 * name: class_141b90da8::class_141b90da8 (80) (vtable); C name class_141b90da8__ctor_80
 * 246 bytes, 7 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a09014 (indirect)
 *   0x140a0902e (indirect)
 *   0x140a09045 (indirect)
 *   0x140a09052 (indirect)
 *   0x140a09063 (indirect)
 *   0x140a09074 (indirect)
 *   0x140a090aa (indirect)
 *   0x140a090ba sub_140501ff0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b90da8 g_141b90da8 stored
 *   0x1422f2ba0 g_1422f2ba0 arg
 * constructor candidate of class_141b90da8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b90da8__ctor_80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b90da8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_32, f0x24_64, f0x30_64 */

struct s_140a08fe0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a08fe0_3) == 8, "");

struct s_140501ff0_2; /* likely: accessed elsewhere (types.h) */

// 0x140a08fe0 class_141b90da8__ctor_80 (246 bytes)
// likely: the result (heuristic)
struct class_141b90da8 *class_141b90da8__ctor_80(struct class_141b90da8 *this, void *a2, void *a3, struct s_140a08fe0_3 *a4)
{
    bool v1;
    uint64_t v2;
    uint32_t v3, v4;

    this->f0x8_64 = (uint64_t)a2;
    this->vt = (void *)&g_141b90da8;
    this->f0x18_64 = (uint64_t)a4;
    this->f0x10_64 = (uint64_t)a3;
    v1 = (uint32_t)VCALL(a4, 7)(a4) /* likely */ != 0;
    this->f0x20_32 = this->f0x20_32 & 0xfffffffe;
    this->f0x20_32 = this->f0x20_32 | v1;
    v2 = VCALL(a4, 17)(a4, __noarg, v1) /* likely */;
    this->f0x20_32 = this->f0x20_32 ^ ((((uint32_t)v2 << 1) ^ this->f0x20_32) & 2);
    if ((uint32_t)VCALL(a4, 7)(a4) /* likely */ == 0) {
        v3 = 0;
    } else if ((uint32_t)VCALL(a4, 61)(a4) /* likely */ == 1) {
        v3 = 0;
    } else if ((uint32_t)VCALL(a4, 61)(a4) /* likely */ == 2) {
        v3 = 0;
    } else if ((uint32_t)VCALL(a4, 8)(a4) /* likely */ == 0) {
        v3 = 0;
    } else {
        v3 = 4;
    }
    v4 = this->f0x20_32 & 0xfffffffb;
    this->f0x24_64 = 0;
    this->f0x20_32 = (v4 | v3) & 0xfffffff7;
    this->vt = (void *)&g_141b90da8;
    this->f0x30_64 = sub_140501ff0(a4, &g_1422f2ba0, VCALL(a2, 10)(a2) /* likely */);
    return this;
}
