/* class_142022cf8::vf1 @ 0x14150c230
 * name: class_142022cf8::vf1 (vtable); C name class_142022cf8__vf1
 * 175 bytes, 6 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150c25d (indirect)
 *   0x14150c26e (indirect)
 *   0x14150c27b (indirect)
 *   0x14150c298 (indirect)
 *   0x14150c2ac (indirect)
 *   0x14150c2cf sub_14135f700
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142022cf8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x142022cf8 vtable_142022cf8 [code]
 * interface:
 *   signature: void class_142022cf8__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142022cf8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_32 */

struct s_14150c230_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150c230_32) == 8, "");

// 0x14150c230 class_142022cf8__vf1 (175 bytes)
// likely: that there is no result (heuristic)
void class_142022cf8__vf1(struct class_142022cf8 *this, void *a2, void *a3)
{
    struct s_14150c230_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;

    v1 = (struct s_14150c230_32 *)VCALL(a3, 1)(a3, (*(uint64_u *)a2 & 0xfffffffffffffffc) + 12, 33, 438) /* likely */;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v1, 2)(v1) /* likely */ != 0) {
        v2 = (uint32_t)VCALL(v1, 6)(v1) /* likely */;
        this->f0x20_32 = v2;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_14251f348;
            v4 = VCALL(v3, 10)(v3, (int64_t)(int32_t)(v2 + 2), 0) /* likely */;
            v5 = this->f0x20_32;
            this->f0x18_64 = v4;
            VCALL(v1, 10)(v1, v4, v5) /* likely */;
            *(uint8_t *)((int32_t)(this->f0x20_32 + 1) + this->f0x18_64) = 0;
            *(uint8_t *)((int32_t)this->f0x20_32 + this->f0x18_64) = 0;
        }
    }
    sub_14135f700(v1);
    return;
}
