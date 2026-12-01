/* class_142029c10::vf35 @ 0x141563e40
 * name: class_142029c10::vf35 (vtable); C name class_142029c10__vf35
 * 177 bytes, 6 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141563e7c (indirect)
 *   0x141563e8d class_142027670::class_142027670 (2)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142029220 g_142029220 stored
 *   0x142029c10 g_142029c10 stored
 * class: class_142029c10 (slot 35, overrides class_142029220::vf35) [likely]
 * vtable slots:
 *   slot 35 of 0x142029c10 vtable_142029c10 [code]
 * interface:
 *   signature: i64@rax class_142029c10__vf35(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142029c10; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x40_64, f0x48_64 */

struct s_141563e40_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563e40_2) == 36, "");

struct s_141563e40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141563e40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563e40_32) == 136, "");

struct s_141563e40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563e40_33) == 64, "");

struct s_141563e40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563e40_34) == 28, "");

// 0x141563e40 class_142029c10__vf35 (177 bytes)
// likely: the result (heuristic)
void *class_142029c10__vf35(struct class_142029c10 *this, void *a2, struct s_141563e40_2 *a3)
{
    struct s_141563e40_32 *v1;
    void *v2;
    struct class_142029c10 *v3;
    struct s_141563e40_34 *v4;

    v1 = (struct s_141563e40_32 *)this->f0x28_64;
    v2 = *(ptr_u *)(v1->f0x80_64 + 56);
    v3 = (struct class_142029c10 *)VCALL(v2, 10)(v2, 80, 0) /* likely */;
    if (v3 == NULL) {
        *(uint64_u *)a2 = 0;
    } else {
        class_142027670__ctor_2((struct class_142027670 *)v3, v1);
        v3->vt = (void *)&g_142029220;
        v4 = (struct s_141563e40_34 *)this->f0x40_64;
        v3->f0x40_64 = (uint64_t)v4;
        v4->f0x18_32 = v4->f0x18_32 + 1;
        v3->f0x48_64 = (uint64_t)a3;
        if (a3 != NULL) {
            a3->f0x20_32 = (a3->f0x20_32 + 1) & 0x8fbfffff;
        }
        *(ptr_u *)a2 = v3;
        v3->vt = (void *)&g_142029c10;
    }
    return a2;
}
