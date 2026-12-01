/* class_142076ac0::class_142076ac0 @ 0x1417a9430
 * name: class_142076ac0::class_142076ac0 (vtable); C name class_142076ac0__ctor
 * 119 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc710
 * calls:
 *   0x1417a948b sub_1417eed30
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142076ac0 g_142076ac0 stored
 *   0x14255aba0 g_14255aba0 arg
 *   0x14255ad3c g_14255ad3c read|write 4
 *   0x14255ad40 g_14255ad40 arg
 *   0x14255aee0 g_14255aee0 arg
 *   0x14255b080 g_14255b080 arg
 *   0x14255b220 g_14255b220 write 8
 *   0x14255b228 g_14255b228 write 8
 * constructor candidate of class_142076ac0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142076ac0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142076ac0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x1417a9430 class_142076ac0__ctor (119 bytes)
// likely: the result (heuristic)
struct class_142076ac0 *class_142076ac0__ctor(struct class_142076ac0 *this, void *a2, uint64_t a3, void *a4)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142076ac0;
    *(uint32_u *)&g_14255ad3c = 0;
    *(ptr_u *)&g_14255b220 = this;
    *(ptr_u *)&g_14255b228 = a2;
    *(uint32_u *)a4 = 0;
    sub_1417eed30(&g_14255aba0, &g_14255ad40, &g_14255aee0, &g_14255b080);
    *(uint32_u *)&g_14255ad3c = *(uint32_u *)&g_14255ad3c + 1;
    this->f0x8_64 = 0;
    return this;
}
