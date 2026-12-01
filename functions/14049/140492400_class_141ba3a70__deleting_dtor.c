/* class_141ba3a70::~class_141ba3a70 (deleting) @ 0x140492400
 * name: class_141ba3a70::~class_141ba3a70 (deleting) (vtable); C name class_141ba3a70__deleting_dtor
 * 162 bytes, 3 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140492494 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ba3a68 g_141ba3a68 stored
 *   0x141ba3a70 g_141ba3a70 stored
 *   0x1424f4d00 g_1424f4d00 read 8
 *   0x1424f4d10 g_1424f4d10 addr
 *   0x1424f4d20 g_1424f4d20 read 8
 *   0x1424f4d30 g_1424f4d30 read|write 4
 *   0x1424f4d34 g_1424f4d34 read|write 4
 * class: class_141ba3a70 (slot 0 * destructor of class_141ba3a70 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141ba3a70 vtable_141ba3a70 [code]
 * interface:
 *   signature: i64@rax class_141ba3a70__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba3a70; /* likely: a class, its layout is in types.h; fields used here: f0x18_32 */

// 0x140492400 class_141ba3a70__deleting_dtor (162 bytes)
// likely: the result (heuristic)
struct class_141ba3a70 *class_141ba3a70__deleting_dtor(struct class_141ba3a70 *this, uint8_t a2)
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
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
