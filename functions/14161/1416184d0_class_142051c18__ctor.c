/* class_142051c18::class_142051c18 @ 0x1416184d0
 * name: class_142051c18::class_142051c18 (vtable); C name class_142051c18__ctor
 * 185 bytes, 9 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141618513 sub_14154f150
 *   0x141618533 (indirect)
 *   0x14161856d sub_141543270
 * tail calls:
 *   class_142051bb8::class_142051bb8 (2)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142051c18 g_142051c18 stored
 *   0x142051c98 g_142051c98 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_142051c18 [likely: installs]
 * interface:
 *   signature: void class_142051c18__ctor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051c18; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd8_64, f0xe0_64 */

struct s_14154f150_0; /* likely: accessed elsewhere (types.h) */

struct s_1416184d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416184d0_32) == 36, "");

// 0x1416184d0 class_142051c18__ctor (185 bytes)
// likely: that there is no result (heuristic)
void class_142051c18__ctor(struct class_142051c18 *this)
{
    uint64_t v1;
    struct s_14154f150_0 *v2;
    void *v3;
    struct s_1416184d0_32 *v4;
    uint32_t v5;

    this->vt = (void *)&g_142051c98;
    v1 = this->f0xe0_64;
    v2 = (struct s_14154f150_0 *)(this->f0xd8_64 - 48 + v1 * 48);
    while (v1 != 0) {
        sub_14154f150(v2);
        v2 = (void *)v2 - 48;
        v1 = v1 - 1;
    }
    v3 = *(ptr_u *)&g_14251f348;
    VCALL(v3, 12)(v3, this->f0xd8_64) /* likely */;
    this->vt = (void *)&g_142051c18;
    v4 = (struct s_1416184d0_32 *)this->f0xc8_64;
    if (v4 == NULL) {
        class_142051bb8__ctor_2((struct class_142051bb8 *)this); return;
    }
    if (((uint8_t)(uint64_t)v4 & 1) == 0) {
        v5 = v4->f0x20_32;
        if ((v5 & 0x3fffff) != 0) {
            v4->f0x20_32 = v5 - 1;
            sub_141543270(v4);
        }
    } else {
        this->f0xc8_64 = (uint64_t)v4 - 1;
    }
    class_142051bb8__ctor_2((struct class_142051bb8 *)this); return;
}
