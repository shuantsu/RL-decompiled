/* class_14200ec80::class_14200ec80 @ 0x1413a0510
 * name: class_14200ec80::class_14200ec80 (vtable); C name class_14200ec80__ctor
 * 186 bytes, 5 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a0550 (indirect)
 *   0x1413a056c (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200ea30 g_14200ea30 stored
 *   0x14200eaf0 g_14200eaf0 stored
 *   0x14200ec80 g_14200ec80 stored
 * constructor candidate of class_14200ec80 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200ec80__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a0510_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a0510_2) == 16, "");

struct class_14200ec80; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32 */

// 0x1413a0510 class_14200ec80__ctor (186 bytes)
// likely: the result (heuristic)
struct class_14200ec80 *class_14200ec80__ctor(struct class_14200ec80 *this, void *a2, struct s_1413a0510_2 *a3, void *a4)
{
    uint32_t v1, v2, v4, v5, v6;
    bool v3;

    v1 = a3->f0x0_32;
    v2 = a3->f0x4_32;
    this->vt = (void *)&g_14200ea30;
    v3 = a2 == NULL;
    if (!v3) {
        VCALL(a2, 1)(a2) /* likely */;
    }
    this->f0x8_64 = (uint64_t)a2;
    this->vt = (void *)&g_14200eaf0;
    if (!v3) {
        VCALL(a2, 1)(a2) /* likely */;
    }
    this->f0x10_64 = (uint64_t)a2;
    v4 = a3->f0xc_32;
    v5 = a3->f0x8_32;
    v6 = a3->f0x4_32;
    this->f0x18_32 = a3->f0x0_32;
    this->f0x1c_32 = v6;
    this->f0x20_32 = v5;
    this->f0x24_32 = v4;
    this->f0x28_32 = v1;
    this->f0x2c_32 = v2;
    this->vt = (void *)&g_14200ec80;
    *(uint128_u *)((void *)this + 48) = *(uint128_u *)a4;
    *(uint128_u *)((void *)this + 64) = *(uint128_u *)(a4 + 16);
    return this;
}
