/* class_142012a48::class_142012a48 @ 0x1413f9b40
 * name: class_142012a48::class_142012a48 (vtable); C name class_142012a48__ctor
 * 211 bytes, 8 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f9b71 sub_14135f680
 *   0x1413f9b8f (indirect)
 *   0x1413f9ba2 memset (import)
 *   0x1413f9bad (indirect)
 *   0x1413f9bbf strcpy_s (import)
 *   0x1413f9bd5 (indirect)
 *   0x1413f9be7 sub_14170e960
 *   0x1413f9bf3 sub_1413fa700
 *   0x1413f9c03 __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142012a48 g_142012a48 stored
 * constructor candidate of class_142012a48 [likely: installs]
 * interface:
 *   signature: i64@rax class_142012a48__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f9b40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f9b40_1) == 8, "");

struct class_142012a48; /* likely: a class, its layout is in types.h; fields used here: f0x198_64, f0x1a0_8 */

// 0x1413f9b40 class_142012a48__ctor (211 bytes)
// likely: the result (heuristic)
struct class_142012a48 *class_142012a48__ctor(struct class_142012a48 *this, struct s_1413f9b40_1 *a2)
{
    bool v1;
    uint32_t v2;
    uint8_t local_18[8];

    this->vt = (void *)&g_142012a48;
    v1 = a2 == NULL;
    if (!v1) {
        sub_14135f680(a2);
    }
    this->f0x198_64 = (uint64_t)a2;
    this->f0x1a0_8 = 0;
    if (v1) {
        return this;
    }
    if ((uint8_t)VCALL(a2, 2)(a2) /* likely */ != 0) {
        memset((void *)this + 8, 0, 400) /* likely */;
        strcpy_s((void *)this + 148, 256, VCALL(a2, 1)(a2) /* likely */) /* likely */;
        v2 = (uint32_t)VCALL(a2, 10)(a2, local_18, 8) /* likely */;
        if (v2 == 8) {
            if ((uint32_t)sub_14170e960(local_18, 0, v2) == 0) {
                sub_1413fa700(this);
            }
        }
    }
    return this;
}
