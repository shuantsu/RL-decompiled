/* class_142027df0::class_142027df0 (3) @ 0x14154f1c0
 * name: class_142027df0::class_142027df0 (3) (vtable); C name class_142027df0__ctor_3
 * 125 bytes, 11 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154f1ea sub_141549c10
 *   0x14154f207 sub_141650600
 *   0x14154f20e sub_141650390
 *   0x14154f21c sub_14135f700
 *   0x14154f22b sub_1413c5580
 * tail calls:
 *   class_142027578::class_142027578
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142027df0 g_142027df0 stored
 * constructor candidate of class_142027df0 [likely: installs]
 * interface:
 *   signature: void class_142027df0__ctor_3(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142027df0; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_64, f0x48_32 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14154f1c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154f1c0_32) == 28, "");

// 0x14154f1c0 class_142027df0__ctor_3 (125 bytes)
// likely: that there is no result (heuristic)
void class_142027df0__ctor_3(struct class_142027df0 *this)
{
    struct s_14135f700_0 *v1, *v3;
    uint32_t v2, v5;
    struct s_14154f1c0_32 *v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    this->vt = (void *)&g_142027df0;
    v1 = (struct s_14135f700_0 *)this->f0x40_64;
    if (v1 != NULL) {
        shadow_0 = (uint64_t)this;
        sub_141549c10((void *)v1 + 16, &shadow_0);
    }
    v2 = this->f0x48_32;
    if ((uint8_t)(v2 & 0x1f) >= 10) {
        if (((uint8_t)(v2 >> 9) & 1) == 0) {
            sub_141650390((void *)this + 72);
        } else {
            sub_141650600((void *)this + 72);
        }
    }
    v3 = (struct s_14135f700_0 *)this->f0x40_64;
    if (v3 != NULL) {
        sub_14135f700(v3);
    }
    v4 = (struct s_14154f1c0_32 *)this->f0x38_64;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v4);
    }
    class_142027578__ctor((struct class_142027578 *)this); return;
}
