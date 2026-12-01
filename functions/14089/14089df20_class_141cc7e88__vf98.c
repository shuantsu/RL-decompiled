/* class_141cc7e88::vf98 @ 0x14089df20
 * name: class_141cc7e88::vf98 (vtable); C name class_141cc7e88__vf98
 * 135 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14089df4f sub_14094ce20
 *   0x14089df99 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cc7e88 (slot 98, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 98 of 0x141cc7e88 vtable_141cc7e88 [code]
 * interface:
 *   signature: i32@rax class_141cc7e88__vf98(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cc7e88; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0x160_32, f0x164_32 */

struct s_14089df20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089df20_32) == 81, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

// 0x14089df20 class_141cc7e88__vf98 (135 bytes)
// likely: the result (heuristic)
int32_t class_141cc7e88__vf98(struct class_141cc7e88 *this, float a2)
{
    void *v1;
    struct s_14094ce20_0 *v2;
    float v3;

    if ((*(uint8_t *)(this->f0xf0_64 + 80) & 1) == 0) {
        v1 = (void *)(uint64_t)this->vt;
        this->f0x164_f32 = a2 + this->f0x164_f32;
        ((struct class_141cc7e88_vtbl *)v1)->vf96(this) /* likely */;
        return 0;
    }
    v2 = *(ptr_u *)&g_1424ffc98;
    if (v2 == NULL) {
        this->f0x164_32 = 0;
        return 1;
    }
    v3 = this->f0x160_f32;
    this->f0x164_f32 = as_f32((uint32_t)sub_14094ce20(v2)) - v3;
    return 1;
}
