/* class_142025148::class_142025148 (139) @ 0x1415da2a0
 * name: class_142025148::class_142025148 (139) (vtable); C name class_142025148__ctor_139
 * 229 bytes, 5 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415da2bc class_142025148::class_142025148 (218)
 *   0x1415da2dd (indirect)
 *   0x1415da2f2 class_142027710::class_142027710 (3)
 *   0x1415da2fd sub_141654c40
 *   0x1415da310 (indirect)
 *   0x1415da321 class_1420251b0::class_1420251b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142040414 "DELETE"
 *   0x14204041c "GET"
 *   0x142040420 "HEAD"
 *   0x142040428 "OPTIONS"
 *   0x142040430 "POST"
 *   0x142040438 "PUT"
 * globals:
 *   0x142025148 g_142025148 stored
 *   0x14203e3f8 g_14203e3f8 arg
 *   0x142042220 g_142042220 stored
 * constructor candidate of class_142025148 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142025148__ctor_139(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415da2a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415da2a0_1) == 64, "");

struct class_142025148; /* likely: a class, its layout is in types.h */

struct class_142027710; /* likely: a class, its layout is in types.h */

struct class_142042220; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64 */

// 0x1415da2a0 class_142025148__ctor_139 (229 bytes)
// likely: the result (heuristic)
struct class_142025148 *class_142025148__ctor_139(struct class_142025148 *this, struct s_1415da2a0_1 *a2)
{
    void *v1;
    struct class_142027710 *v2;
    struct class_142042220 *v3;

    class_142025148__ctor_218(this, a2, &g_14203e3f8);
    this->vt = (void *)&g_142025148;
    v1 = (void *)a2->f0x38_64;
    v2 = (struct class_142027710 *)VCALL(v1, 10)(v1, 240, 0) /* likely */;
    if (v2 != NULL) {
        v2 = (struct class_142027710 *)class_142027710__ctor_3(v2, a2, &g_14203e3f8);
    }
    sub_141654c40(this, v2);
    v3 = (struct class_142042220 *)VCALL(v1, 10)(v1, 128, 0) /* likely */;
    if (v3 != NULL) {
        class_1420251b0__ctor((struct class_1420251b0 *)v3, this);
        v3->vt = (void *)&g_142042220;
        v3->f0x50_64 = (uint64_t)"DELETE";
        v3->f0x58_64 = (uint64_t)"GET";
        v3->f0x60_64 = (uint64_t)"HEAD";
        v3->f0x68_64 = (uint64_t)"OPTIONS";
        v3->f0x70_64 = (uint64_t)"POST";
        v3->f0x78_64 = (uint64_t)"PUT";
    }
    return this;
}
