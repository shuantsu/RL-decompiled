/* class_14207c708::class_14207c708 @ 0x1417dc040
 * name: class_14207c708::class_14207c708 (vtable); C name class_14207c708__ctor
 * 146 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fd600
 * calls:
 *   0x1417dc07f (indirect)
 *   0x1417dc088 (indirect)
 *   0x1417dc0a3 (indirect)
 *   0x1417dc0c4 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14207c7c8 "NxHeightField"
 * globals:
 *   0x14207c708 g_14207c708 stored
 *   0x1425578c8 g_1425578c8 read 8
 * constructor candidate of class_14207c708 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14207c708__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207c708; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64 */

struct s_1417dc040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dc040_32) == 40, "");

struct s_1417dc040_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dc040_33) == 40, "");

// 0x1417dc040 class_14207c708__ctor (146 bytes)
// likely: the result (heuristic)
struct class_14207c708 *class_14207c708__ctor(struct class_14207c708 *this, void *a2)
{
    struct s_1417dc040_32 *v1;
    void *v2, *v4;
    struct s_1417dc040_33 *v3;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->f0x8_32 = 0;
    this->vt = (void *)&g_14207c708;
    this->f0x10_64 = (uint64_t)a2;
    v1 = *(ptr_u *)&g_1425578c8;
    if (v1 == NULL) {
        __trap("bp");
    }
    v2 = (void *)VCALL(&v1->f0x20_64, 6)((void *)v1 + 32) /* likely */;
    if ((uint8_t)VCALL(v2, 3)(v2) /* likely */ != 0) {
        v3 = *(ptr_u *)&g_1425578c8;
        if (v3 == NULL) {
            __trap("bp");
        }
        v4 = (void *)VCALL(&v3->f0x20_64, 6)((void *)v3 + 32) /* likely */;
        VCALL(v4, 5)(v4, this, 20, "NxHeightField", 1) /* likely */;
    }
    return this;
}
