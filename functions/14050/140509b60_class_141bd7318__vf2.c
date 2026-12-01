/* class_141bd7318::vf2 @ 0x140509b60
 * name: class_141bd7318::vf2 (vtable); C name class_141bd7318__vf2
 * 276 bytes, 12 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140509b7a (indirect)
 *   0x140509b94 (indirect)
 *   0x140509bbf sub_14058f990
 *   0x140509bcb sub_140593970
 *   0x140509bf6 sub_1403c39d0
 *   0x140509c3f (indirect)
 *   0x140509c66 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141bd3ff8 u"EngineResources.DefaultTexture"
 * globals:
 *   0x1424f7a50 g_1424f7a50 read|write 8
 * class: class_141bd7318 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141bd7318 vtable_141bd7318 [code]
 * interface:
 *   signature: void class_141bd7318__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140509b60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140509b60_1) == 84, "");

struct class_141bd7318; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140509b60 class_141bd7318__vf2 (276 bytes)
// likely: that there is no result (heuristic)
void class_141bd7318__vf2(struct class_141bd7318 *this, struct s_140509b60_1 *a2)
{
    void *v1;
    int32_t v2, v3;
    uint64_t v4;

    VCALL(a2, 8)(a2, (void *)this + 48) /* likely */;
    if ((int32_t)a2->f0x8_32 > 655) {
        if (a2->f0x50_32 != 0) {
            v1 = (void *)this + 19;
            v2 = 3;
            do {
                VCALL(a2, 1)(a2, v1, 1) /* likely */;
                v3 = v2 - 1;
                v1 = v1 - 1;
                v2 = v3;
            } while (v2 > -1);
            return;
        }
        VCALL(a2, 1)(a2, (void *)this + 16, 4) /* likely */;
    } else {
        VCALL(a2, 7)(a2, (void *)this + 32) /* likely */;
        if (a2->f0x18_32 == 0) {
            return;
        }
        if (this->f0x20_64 == 0) {
            v4 = *(uint64_u *)&g_1424f7a50;
            if (v4 == 0) {
                *(uint64_u *)&g_1424f7a50 = sub_14058f990(u"Engine");
                sub_140593970();
                v4 = *(uint64_u *)&g_1424f7a50;
            }
            this->f0x20_64 = sub_1403c39d0(v4, 0, u"EngineResources.DefaultTexture", 0, 0, 0, 1) /* likely */;
            return;
        }
    }
    return;
}
