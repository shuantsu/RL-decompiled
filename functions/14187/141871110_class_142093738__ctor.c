/* class_142093738::class_142093738 @ 0x141871110
 * name: class_142093738::class_142093738 (vtable); C name class_142093738__ctor
 * 148 bytes, 8 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187113b (indirect)
 *   0x141871166 (indirect)
 *   0x141871190 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142093738 g_142093738 addr|stored
 *   0x142093a48 g_142093a48 stored
 *   0x1425578d0 g_1425578d0 read 8
 *   0x14255b970 g_14255b970 write 8
 * constructor candidate of class_142093738 [likely: installs]
 * interface:
 *   signature: void class_142093738__ctor(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142093738; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x40_64, f0x158_64 */

struct s_141871110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141871110_32) == 32, "");

// 0x141871110 class_142093738__ctor (148 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void class_142093738__ctor(struct class_142093738 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v3, *v4;
    struct s_141871110_32 *v2;

    this->vt = (void *)&g_142093a48;
    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 30)(v1, this, a3, a4, 0xfffffffffffffffe) /* likely */;
    }
    while (this->f0x20_64 != 0) {
        v2 = (struct s_141871110_32 *)this->f0x20_64;
        this->f0x20_64 = v2->f0x18_64;
        v3 = *(ptr_u *)&g_1425578d0;
        VCALL(v3, 5)(v3, v2) /* likely */;
    }
    *(uint64_u *)&g_14255b970 = 0;
    v4 = (void *)this->f0x158_64;
    if (v4 != NULL) {
        VCALL(v4, 3)(v4, 1) /* likely */;
    }
    this->vt = (void *)&g_142093738;
    return;
}
