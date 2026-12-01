/* class_141d471c0::class_141d471c0 @ 0x140b0efc0
 * name: class_141d471c0::class_141d471c0 (vtable); C name class_141d471c0__ctor
 * 553 bytes, 7 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dbec0, unwind sub_1419dbee0, unwind sub_1419dbf00
 * calls:
 *   0x140b0efd2 class_141d2e888::class_141d2e888
 *   0x140b0f168 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140b0f1ad sub_1406b8690
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d30378 g_141d30378 stored
 *   0x141d471c0 g_141d471c0 stored
 *   0x1422c3e3c g_1422c3e3c read 4
 *   0x1424fb810 g_1424fb810 read 8
 * constructor candidate of class_141d471c0 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d471c0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d471c0; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x20_64, f0x88_64, f0x90_64, f0x98_64, f0xa0_64, f0xa8_32, f0xb8_64, f0xc0_64, f0xc8_32, f0xd0_64, f0xd8_64, f0xe0_64, f0xe8_64, f0xf0_64, f0xf8_64, … (54 in all) */

struct s_140ab9220_1; /* likely: accessed elsewhere (types.h) */

struct s_140b0efc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint32_t f0x3e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0efc0_32) == 1004, "");

// 0x140b0efc0 class_141d471c0__ctor (553 bytes)
// likely: the result (heuristic)
struct class_141d471c0 *class_141d471c0__ctor(struct class_141d471c0 *this, struct s_140ab9220_1 *a2)
{
    struct s_140b0efc0_32 *v1;
    uint64_t local_18;

    class_141d2e888__ctor((struct class_141d2e888 *)this, a2);
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0xa8_32 = this->f0xa8_32 & 0xfffffffe;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    this->vt = (void *)&g_141d471c0;
    this->f0xc0_64 = 0;
    this->f0xc8_32 = 0;
    this->f0xd0_64 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_64 = 0;
    this->f0xe8_64 = 0;
    this->f0xf0_64 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_32 = 0x3f800000;
    this->f0x104_32 = 0x3f800000;
    this->f0x108_64 = 0x3f800000;
    this->f0x110_64 = 0;
    this->f0x118_64 = 0;
    this->f0x120_32 = 0;
    this->f0x128_8 = 0;
    this->f0x12c_64 = 0;
    this->f0x134_64 = 1;
    this->f0x13c_8 = 0;
    this->f0x140_64 = 0;
    this->f0x148_64 = 0;
    this->f0x150_32 = 0;
    this->f0x154_8 = 0;
    this->f0x170_64 = 0;
    this->f0xb8_64 = (uint64_t)&g_141d30378;
    this->f0x178_64 = 0;
    this->f0x180_64 = 0;
    this->f0x188_64 = 0;
    this->f0x190_8 = 0;
    this->f0x194_32 = 0;
    this->f0x198_64 = 0x3f800000;
    this->f0x1a0_32 = 0;
    this->f0x1a8_32 = 0xffffffff;
    this->f0x1b0_64 = 0;
    this->f0x1b8_64 = 0;
    this->f0x1c0_64 = 0;
    this->f0x1c8_64 = 0;
    this->f0x1d0_64 = 0;
    this->f0x1d8_64 = 0;
    this->f0x1e0_32 = this->f0x1e0_32 & 0xfffffffe;
    this->f0x1e0_32 = this->f0x1e0_32 | 2;
    this->f0x1e8_64 = 0;
    local_18 = (uint64_t)sub_140b0f680;
    eh_vector_constructor_iterator((void *)this + 496, 16, 2, sub_1402d32a0);
    this->f0x210_32 = 0xffffffff;
    this->f0x218_64 = 0;
    this->f0x220_32 = this->f0x220_32 & 0xfffffffe;
    this->f0x224_64 = 0;
    this->f0x22c_32 = 0;
    this->f0x230_32 = this->f0x230_32 & 0xfffffff8;
    this->f0x234_8 = 0;
    if (*(uint64_u *)&g_1424fb810 == 0) {
        this->f0x1e0_32 = this->f0x1e0_32 | 2;
        return this;
    }
    v1 = (struct s_140b0efc0_32 *)sub_1406b8690();
    if (v1 != NULL && (v1->f0x3e8_32 & 0x600) != 0 && *(uint32_u *)&g_1422c3e3c != 0) {
        this->f0x1e0_32 = this->f0x1e0_32 & 0xfffffffd;
        return this;
    }
    this->f0x1e0_32 = this->f0x1e0_32 | 2;
    return this;
}
