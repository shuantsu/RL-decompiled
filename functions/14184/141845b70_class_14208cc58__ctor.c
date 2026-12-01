/* class_14208cc58::class_14208cc58 @ 0x141845b70
 * name: class_14208cc58::class_14208cc58 (vtable); C name class_14208cc58__ctor
 * 237 bytes, 7 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ff330, unwind sub_1419ff33c
 * calls:
 *   0x141845bb5 class_14208bc40::class_14208bc40
 *   0x141845be3 (indirect)
 *   0x141845bec (indirect)
 *   0x141845c12 (indirect)
 *   0x141845c33 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14208cf48 "NxPointInPlaneJoint"
 * globals:
 *   0x14208cb80 g_14208cb80 stored
 *   0x14208cc58 g_14208cc58 stored
 *   0x14208cd38 g_14208cd38 stored
 *   0x1425578c8 g_1425578c8 read 8
 * constructor candidate of class_14208cc58 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14208cc58__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208cc58; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x30_64, f0x48_64 */

struct s_141845b70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141845b70_32) == 40, "");

struct s_141845b70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141845b70_33) == 40, "");

// 0x141845b70 class_14208cc58__ctor (237 bytes)
// likely: the result (heuristic)
struct class_14208cc58 *class_14208cc58__ctor(struct class_14208cc58 *this, uint64_t a2, void *a3)
{
    struct s_141845b70_32 *v1;
    void *v2, *v4;
    struct s_141845b70_33 *v3;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->vt = (void *)&g_14208cb80;
    class_14208bc40__ctor((struct class_14208bc40 *)&this->f0x18_64);
    this->vt = (void *)&g_14208cc58;
    this->f0x18_64 = (uint64_t)&g_14208cd38;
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
        VCALL(v4, 5)(v4, this == NULL ? 0 : (uint64_t)&this->f0x18_64, 10, "NxPointInPlaneJoint", 8) /* likely */;
    }
    this->f0x10_64 = 0;
    this->f0x48_64 = 0;
    this->f0x8_64 = a2;
    this->f0x30_64 = (uint64_t)a3;
    return this;
}
