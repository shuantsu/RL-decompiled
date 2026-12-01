/* class_1420147b8::class_1420147b8 (2) @ 0x141417d90
 * name: class_1420147b8::class_1420147b8 (2) (vtable); C name class_1420147b8__ctor_2
 * 172 bytes, 12 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141417dbd sub_1413709c0
 *   0x141417dee sub_141466240
 *   0x141417dfb sub_14135f720
 *   0x141417e11 sub_14135f720
 *   0x141417e27 (indirect)
 * tail calls:
 *   class_142014750::class_142014750 (2)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420147b8 g_1420147b8 stored
 *   0x1423a1290 g_1423a1290 addr
 * constructor candidate of class_1420147b8 [likely: installs]
 * interface:
 *   signature: void class_1420147b8__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420147b8; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64, f0x98_64, f0xb0_64 */

struct s_1413709c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141417d90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141417d90_32) == 12, "");

// 0x141417d90 class_1420147b8__ctor_2 (172 bytes)
// likely: that there is no result (heuristic)
void class_1420147b8__ctor_2(struct class_1420147b8 *this)
{
    void *v1, *v5;
    struct s_141417d90_32 *v2, *v3, *v4;

    this->vt = (void *)&g_1420147b8;
    v1 = (void *)this->f0xb0_64;
    if ((void *)v1 != &g_1423a1290) {
        sub_1413709c0(*(uint64_u *)v1);
    }
    if (this->f0x98_64 != 0) {
        v2 = (struct s_141417d90_32 *)this->f0x98_64;
        if (v2 != NULL) {
            v2->f0x8_32 = v2->f0x8_32 + 1;
        }
        v3 = (struct s_141417d90_32 *)this->f0x98_64;
        sub_141466240(v3, (void *)this + 112);
        if (v3 != NULL) {
            sub_14135f720(v3);
        }
    }
    v4 = (struct s_141417d90_32 *)this->f0x98_64;
    if (v4 != NULL) {
        sub_14135f720(v4);
    }
    v5 = (void *)this->f0x88_64;
    VCALL(v5, 2)(v5, this->f0x90_64) /* likely */;
    class_142014750__ctor_2((struct class_142014750 *)this); return;
}
