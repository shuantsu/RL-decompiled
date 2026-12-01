/* class_14200fb08::~class_14200fb08 (deleting) @ 0x1413b3a30
 * name: class_14200fb08::~class_14200fb08 (deleting) (vtable); C name class_14200fb08__deleting_dtor
 * 116 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b3a68 (indirect)
 *   0x1413b3a74 sub_14135f700
 *   0x1413b3a91 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200c650 g_14200c650 stored
 *   0x14200fb08 g_14200fb08 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_14200fb08 (slot 0 * destructor of class_14200fb08 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x14200fb08 vtable_14200fb08 [code]
 * interface:
 *   signature: i64@rax class_14200fb08__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fb08; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x30_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413b3a30 class_14200fb08__deleting_dtor (116 bytes)
// likely: the result (heuristic)
struct class_14200fb08 *class_14200fb08__deleting_dtor(struct class_14200fb08 *this, uint8_t a2)
{
    void *v1, *v2, *v4;
    uint32_t v3;
    struct s_14135f700_0 *v5;

    v1 = (void *)(this->f0x30_64 & 0xfffffffffffffffc);
    this->vt = (void *)&g_14200fb08;
    v2 = v1 + 8;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v3 - 1;
    if (v3 == 1) {
        v4 = *(ptr_u *)&g_14251f348;
        VCALL(v4, 12)(v4, v1) /* likely */;
    }
    v5 = (struct s_14135f700_0 *)this->f0x20_64;
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    this->vt = (void *)&g_14200c650;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
