/* class_141d26db0::class_141d26db0 @ 0x140a49480
 * name: class_141d26db0::class_141d26db0 (vtable); C name class_141d26db0__ctor
 * 1135 bytes, 1 blocks, 239 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d7860, unwind sub_1419d7870, unwind sub_1419d7890, unwind sub_1419d78b0, unwind sub_1419d78f0, unwind sub_1419d7930, unwind sub_1419d7970, unwind sub_1419d79b0 (+11)
 * calls:
 *   0x140a495a0 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140a495cb void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140a495f6 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140a49621 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140a4964c void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140a49677 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140a496a2 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140a496cd void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140a496f8 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140a49723 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140a4974e void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140a49779 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d26db0 g_141d26db0 stored
 *   0x141d26dc0 g_141d26dc0 stored
 *   0x141d26dd0 g_141d26dd0 stored
 *   0x141d26df0 g_141d26df0 stored
 * constructor candidate of class_141d26db0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141d26db0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d26db0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x38_64, f0x40_64, f0x48_64, f0x58_64, f0x60_32, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64, f0xa0_64, f0xa8_64, … (89 in all) */

// 0x140a49480 class_141d26db0__ctor (1135 bytes)
// likely: the result (heuristic)
struct class_141d26db0 *class_141d26db0__ctor(struct class_141d26db0 *this)
{
    uint64_t local_68;

    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->vt = (void *)&g_141d26db0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_32 = 0;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x68_64 = (uint64_t)&g_141d26dc0;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_32 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_64 = 0;
    this->f0xd0_64 = (uint64_t)&g_141d26dc0;
    this->f0xe8_64 = 0;
    this->f0xf0_64 = 0;
    this->f0x108_64 = 0;
    this->f0x110_64 = 0;
    this->f0x118_64 = 0;
    this->f0x128_64 = 0;
    this->f0x130_32 = 0;
    this->f0x140_64 = 0;
    this->f0x148_64 = 0;
    this->f0x138_64 = (uint64_t)&g_141d26dc0;
    this->f0x150_64 = 0;
    this->f0x158_64 = 0;
    this->f0x170_64 = 0;
    this->f0x178_64 = 0;
    this->f0x180_64 = 0;
    this->f0x190_64 = 0;
    this->f0x198_32 = 0;
    local_68 = (uint64_t)class_141d26dd0__ctor_4;
    eh_vector_constructor_iterator((void *)this + 416, 104, 4, class_141d26dd0__ctor);
    local_68 = (uint64_t)class_141d26dd0__ctor_3;
    eh_vector_constructor_iterator((void *)this + 832, 104, 4, class_141d26dd0__ctor);
    local_68 = (uint64_t)class_141d26dd0__ctor_3;
    eh_vector_constructor_iterator((void *)this + 1248, 104, 4, class_141d26dd0__ctor);
    local_68 = (uint64_t)class_141d26dd0__ctor_3;
    eh_vector_constructor_iterator((void *)this + 1664, 104, 4, class_141d26dd0__ctor);
    local_68 = (uint64_t)class_141d26dd0__ctor_3;
    eh_vector_constructor_iterator((void *)this + 2080, 104, 4, class_141d26dd0__ctor);
    local_68 = (uint64_t)class_141d26dd0__ctor_2;
    eh_vector_constructor_iterator((void *)this + 2496, 104, 4, class_141d26dd0__ctor);
    local_68 = (uint64_t)class_141d26dd0__ctor_5;
    eh_vector_constructor_iterator((void *)this + 2912, 104, 4, class_141d26dd0__ctor);
    local_68 = (uint64_t)class_141d26de0__ctor_3;
    eh_vector_constructor_iterator((void *)this + 3328, 104, 4, class_141d26de0__ctor);
    local_68 = (uint64_t)class_141d26de0__ctor_4;
    eh_vector_constructor_iterator((void *)this + 3744, 104, 4, class_141d26de0__ctor);
    local_68 = (uint64_t)class_141b93ed0__ctor_5;
    eh_vector_constructor_iterator((void *)this + 4160, 104, 4, class_141b93ed0__ctor);
    local_68 = (uint64_t)class_141d26de0__ctor_5;
    eh_vector_constructor_iterator((void *)this + 4576, 104, 4, class_141d26de0__ctor);
    local_68 = (uint64_t)class_141d26de0__ctor_2;
    eh_vector_constructor_iterator((void *)this + 4992, 104, 4, class_141d26de0__ctor);
    this->f0x1528_64 = 0;
    this->f0x1530_64 = 0;
    this->f0x1520_64 = (uint64_t)&g_141d26df0;
    this->f0x1538_64 = 0;
    this->f0x1540_64 = 0;
    this->f0x1558_64 = 0;
    this->f0x1560_64 = 0;
    this->f0x1568_64 = 0;
    this->f0x1578_64 = 0;
    this->f0x1580_32 = 0;
    this->f0x1590_64 = 0;
    this->f0x1598_64 = 0;
    this->f0x1588_64 = (uint64_t)&g_141d26df0;
    this->f0x15a0_64 = 0;
    this->f0x15a8_64 = 0;
    this->f0x15c0_64 = 0;
    this->f0x15c8_64 = 0;
    this->f0x15d0_64 = 0;
    this->f0x15e0_64 = 0;
    this->f0x15e8_32 = 0;
    this->f0x15f8_64 = 0;
    this->f0x1600_64 = 0;
    this->f0x15f0_64 = (uint64_t)&g_141d26df0;
    this->f0x1608_64 = 0;
    this->f0x1610_64 = 0;
    this->f0x1628_64 = 0;
    this->f0x1630_64 = 0;
    this->f0x1638_64 = 0;
    this->f0x1648_64 = 0;
    this->f0x1650_32 = 0;
    this->f0x1660_64 = 0;
    this->f0x1668_64 = 0;
    this->f0x1658_64 = (uint64_t)&g_141d26df0;
    this->f0x1670_64 = 0;
    this->f0x1678_64 = 0;
    this->f0x1690_64 = 0;
    this->f0x1698_64 = 0;
    this->f0x16a0_64 = 0;
    this->f0x16b0_64 = 0;
    this->f0x16b8_32 = 0;
    this->f0x16c8_64 = 0;
    this->f0x16d0_64 = 0;
    this->f0x16c0_64 = (uint64_t)&g_141d26dd0;
    this->f0x16d8_64 = 0;
    this->f0x16e0_64 = 0;
    this->f0x16f8_64 = 0;
    this->f0x1700_64 = 0;
    this->f0x1708_64 = 0;
    this->f0x1718_64 = 0;
    this->f0x1720_32 = 0;
    return this;
}
