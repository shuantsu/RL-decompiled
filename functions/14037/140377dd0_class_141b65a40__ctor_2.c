/* class_141b65a40::class_141b65a40 (2) @ 0x140377dd0
 * name: class_141b65a40::class_141b65a40 (2) (vtable); C name class_141b65a40__ctor_2
 * 449 bytes, 17 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b9ac0, unwind sub_1419b9ad0, unwind sub_1419b9af0, unwind sub_1419b9b10, unwind sub_1419b9b30, unwind sub_1419b9b50
 * calls:
 *   0x140377dea class_141b72ed8::class_141b72ed8 (2)
 *   0x140377e4c memset (import)
 *   0x140377eca wcslen (import)
 *   0x140377ef0 sub_140324c10
 *   0x140377f0c memcpy (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b65a40 g_141b65a40 stored
 *   0x1423b0ce0 g_1423b0ce0 read 4
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e04 g_1423b8e04 read 4
 *   0x1423b8e2c g_1423b8e2c read 4
 *   0x1423b8e30 g_1423b8e30 read 4
 * constructor candidate of class_141b65a40 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b65a40__ctor_2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b65a40; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x78_64, f0x80_64, f0xc8_64, f0xd0_64, f0xe8_64, f0xf0_64, f0xf8_64, f0x100_64, f0x108_64, f0x110_64, f0x118_32, f0x140_64, f0x148_64, f0x150_64, f0x158_64, … (31 in all) */

// 0x140377dd0 class_141b65a40__ctor_2 (449 bytes)
// likely: the result (heuristic)
struct class_141b65a40 *class_141b65a40__ctor_2(struct class_141b65a40 *this, uint64_t a2, void *a3)
{
    int32_t v1, v3;
    uint64_t v2, v4;

    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->vt = (void *)&g_141b65a40;
    this->f0x60_64 = a2;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_64 = 0;
    this->f0xe8_64 = 0;
    this->f0xf0_64 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_64 = 0;
    this->f0x108_64 = 0;
    this->f0x110_64 = 0;
    this->f0x118_32 = 0;
    memset((void *)this + 104, 0, 216) /* likely */;
    this->f0x140_64 = 0;
    this->f0x148_64 = 0;
    this->f0x150_64 = 0;
    this->f0x158_64 = 0;
    this->f0x160_64 = 0;
    this->f0x168_64 = 0;
    this->f0x170_64 = 0;
    this->f0x178_64 = 0;
    this->f0x180_64 = 0;
    this->f0x188_64 = 0;
    this->f0x1a0_64 = 0;
    this->f0x1a8_64 = 0;
    this->f0x1b0_64 = 0;
    this->f0x1c0_64 = 0;
    this->f0x1c8_32 = 0;
    if (a3 == NULL || *(uint16_u *)a3 == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)(wcslen(a3) /* likely */ + 1);
    }
    this->f0x1d0_64 = 0;
    this->f0x1d8_32 = v1;
    this->f0x1dc_32 = v1;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        this->f0x1d0_64 = v2;
    }
    v3 = this->f0x1d8_32;
    if (v3 != 0) {
        memcpy(v2, a3, (int64_t)v3 << 1) /* likely */;
    }
    this->f0x1e0_64 = 0;
    if (*(uint32_u *)&g_1423b8e00 == 0 || (*(uint32_u *)&g_1423b8e04 != 0 && (*(uint32_u *)&g_1423b0ce0 & 0x3fffe) != 0)) {
        v4 = 0;
    } else {
        this->f0x1e0_64 = 0x4000000000000;
        v4 = 0x4000000000000;
    }
    if (*(uint32_u *)&g_1423b8e2c != 0) {
        v4 = v4 | 0x1000000000000;
        this->f0x1e0_64 = v4;
    }
    if (*(uint32_u *)&g_1423b8e30 != 0) {
        this->f0x1e0_64 = v4 | 0x2000000000000;
    }
    return this;
}
