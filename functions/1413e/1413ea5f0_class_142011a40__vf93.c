/* class_142011a40::vf93 @ 0x1413ea5f0
 * name: class_142011a40::vf93 (vtable); C name class_142011a40__vf93
 * 187 bytes, 7 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ea620 (indirect)
 *   0x1413ea629 (indirect)
 *   0x1413ea698 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142011a40 (slot 93, overrides sub_140273090) [likely]
 * vtable slots:
 *   slot 93 of 0x142011a40 vtable_142011a40 [code]
 * interface:
 *   signature: i8@rax class_142011a40__vf93(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x6d_8 */

struct s_1413ea5f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413ea5f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ea5f0_32) == 24, "");

struct s_1413ea5f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17216];
    uint32_t f0x4340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ea5f0_33) == 17220, "");

// 0x1413ea5f0 class_142011a40__vf93 (187 bytes)
// likely: the result (heuristic)
int8_t class_142011a40__vf93(struct class_142011a40 *this, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint8_t v1;
    void *v2, *v3, *v6;
    struct s_1413ea5f0_33 *v4;
    uint32_t v5;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_1c;
    uint8_t local_18;
    uint8_t local_17;
    uint16_t local_16;

    if (a4 != 2) {
        return 1;
    }
    v1 = this->f0x6d_8;
    if (v1 == 0) {
        return 1;
    }
    v2 = (void *)this + ((uint64_t)v1 << 2);
    v3 = (void *)VCALL(v2, 1)(v2) /* likely */;
    if ((uint8_t)VCALL(v3, 12)(v3) /* likely */ != 0) {
        v4 = *(ptr_u *)(this->f0x20_64 + 16);
        if (*(uint8_t *)((void *)v4 + (uint64_t)*(uint8_t *)((void *)v4 + a3 + 0x4314) * 96 + 0x3d60) != 0) {
            v5 = (v4->f0x4340_32 >> 28) & 3;
            if ((v5 == 3 ? 0xffffffff : v5) != 1) {
                local_28 = 0x4000;
                local_20 = 0;
                local_1c = 0;
                local_18 = 0;
                local_16 = 0;
                v6 = (void *)(uint64_t)this->vt;
                local_17 = a3;
                ((struct class_142011a40_vtbl *)v6)->vf101(this, &local_28) /* likely */;
            }
        }
    }
    return 1;
}
