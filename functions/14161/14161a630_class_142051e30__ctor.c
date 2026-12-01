/* class_142051e30::class_142051e30 @ 0x14161a630
 * name: class_142051e30::class_142051e30 (vtable); C name class_142051e30__ctor
 * 130 bytes, 11 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161a66a sub_141543270
 *   0x14161a696 sub_141543270
 * tail calls:
 *   class_142027578::class_142027578
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142051e30 g_142051e30 stored
 *   0x142055090 g_142055090 stored
 * constructor candidate of class_142051e30 [likely: installs]
 * interface:
 *   signature: void class_142051e30__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051e30; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_64 */

struct s_14161a630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161a630_32) == 36, "");

struct s_14161a630_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161a630_33) == 36, "");

// 0x14161a630 class_142051e30__ctor (130 bytes)
// likely: that there is no result (heuristic)
void class_142051e30__ctor(struct class_142051e30 *this)
{
    struct s_14161a630_32 *v1;
    uint32_t v2, v4;
    struct s_14161a630_33 *v3;

    this->vt = (void *)&g_142055090;
    v1 = (struct s_14161a630_32 *)this->f0x40_64;
    if (v1 != NULL) {
        if (((uint8_t)(uint64_t)v1 & 1) == 0) {
            v2 = v1->f0x20_32;
            if ((v2 & 0x3fffff) != 0) {
                v1->f0x20_32 = v2 - 1;
                sub_141543270(v1);
            }
        } else {
            this->f0x40_64 = (uint64_t)v1 - 1;
        }
    }
    v3 = (struct s_14161a630_33 *)this->f0x38_64;
    if (v3 == NULL) {
        this->vt = (void *)&g_142051e30;
        class_142027578__ctor((struct class_142027578 *)this); return;
    }
    if (((uint8_t)(uint64_t)v3 & 1) == 0) {
        v4 = v3->f0x20_32;
        if ((v4 & 0x3fffff) != 0) {
            v3->f0x20_32 = v4 - 1;
            sub_141543270(v3);
        }
    } else {
        this->f0x38_64 = (uint64_t)v3 - 1;
    }
    this->vt = (void *)&g_142051e30;
    class_142027578__ctor((struct class_142027578 *)this); return;
}
