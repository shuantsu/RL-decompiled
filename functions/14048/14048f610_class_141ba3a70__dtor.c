/* class_141ba3a70::~class_141ba3a70 @ 0x14048f610
 * name: class_141ba3a70::~class_141ba3a70 (vtable); C name class_141ba3a70__dtor
 * 123 bytes, 1 blocks, 30 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141ba3a68 g_141ba3a68 addr|stored
 *   0x141ba3a70 g_141ba3a70 stored
 *   0x1424f4d00 g_1424f4d00 read 8
 *   0x1424f4d10 g_1424f4d10 addr
 *   0x1424f4d20 g_1424f4d20 read 8
 *   0x1424f4d30 g_1424f4d30 read|write 4
 *   0x1424f4d34 g_1424f4d34 read|write 4
 * destructor of class_141ba3a70 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141ba3a70__dtor(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba3a70; /* likely: a class, its layout is in types.h; fields used here: f0x18_32 */

// 0x14048f610 class_141ba3a70__dtor (123 bytes)
// likely: that there is no result (heuristic)
void class_141ba3a70__dtor(struct class_141ba3a70 *this)
{
    int32_t v1;
    uint64_t v2, v3;

    this->vt = (void *)&g_141ba3a70;
    v1 = this->f0x18_32;
    *(uint32_u *)(*(uint64_u *)&g_1424f4d00 + ((int64_t)v1 << 3)) = *(int32_u *)&g_1424f4d34 > 0 ? *(uint32_u *)&g_1424f4d30 : 0xffffffff;
    v2 = *(uint64_u *)&g_1424f4d20;
    *(uint32_u *)&g_1424f4d34 = *(uint32_u *)&g_1424f4d34 + 1;
    *(uint32_u *)&g_1424f4d30 = v1;
    v3 = ((v2 == 0 ? (uint64_t)&g_1424f4d10 : 0) | v2) + ((int64_t)(v1 / 32) << 2);
    *(uint32_u *)v3 = *(uint32_u *)v3 & ~((uint32_t)1 << ((uint8_t)v1 & 0x1f));
    this->vt = (void *)&g_141ba3a68;
    return;
}
