/* class_141e48388::vf3 @ 0x140dd98d0
 * name: class_141e48388::vf3 (vtable); C name class_141e48388__vf3
 * 208 bytes, 14 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd9967 (indirect)
 *   0x140dd997a (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e47d10 u"Start"
 * globals:
 *   0x1423851f0 g_1423851f0 read|write 4
 *   0x1423851f4 g_1423851f4 read 4
 *   0x1423851f8 g_1423851f8 read|write 4
 * class: class_141e48388 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141e48388 vtable_141e48388 [code]
 * interface:
 *   signature: void class_141e48388__vf3(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e48388; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x18_64, f0x38_64, f0x48_64, f0x80_64, f0xf0_64 */

struct s_140dd98d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd98d0_32) == 116, "");

struct class_141e483c8; /* likely: a class, its layout is in types.h */

// 0x140dd98d0 class_141e48388__vf3 (208 bytes)
// likely: that there is no result (heuristic)
void class_141e48388__vf3(struct class_141e48388 *this)
{
    uint32_t v1, v3;
    int32_t v2;
    void *v4;
    struct class_141e483c8 *v5;
    uint64_t v6;

    if (this->f0x10_64 == 0) {
        return;
    }
    if (this->f0x18_32 == 0) {
        if (*(int32_u *)(this->f0x80_64 + 112) >= 6) {
            v1 = *(uint32_u *)&g_1423851f0;
            v2 = v1 + 1;
            v3 = *(uint32_u *)&g_1423851f8;
            *(uint32_u *)&g_1423851f0 = v2;
            if (v3 == 0) {
                if (*(uint32_u *)&g_1423851f4 == 0 && v1 == -1) {
                    *(uint32_u *)&g_1423851f8 = 1;
                }
            } else if (*(uint32_u *)&g_1423851f4 == 1 || v2 >= 1) {
                *(uint32_u *)&g_1423851f8 = 0;
            }
        }
    }
    v4 = (void *)this->f0x48_64;
    if (v4 != NULL) {
        v5 = (struct class_141e483c8 *)this->f0x38_64;
        v6 = (uint64_t)v5->vt->vf82;
        ((fn_t)v6)(v5, u"Start", (uint32_t)VCALL(v4, 19)(v4, 0, 0) /* likely */) /* likely */;
    }
    this->f0xf0_64 = 0;
    this->f0x18_64 = 1;
    return;
}
