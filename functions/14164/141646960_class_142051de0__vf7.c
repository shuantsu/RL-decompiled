/* class_142051de0::vf7 @ 0x141646960
 * name: class_142051de0::vf7 (vtable); C name class_142051de0__vf7
 * 127 bytes, 4 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416469a2 (indirect)
 *   0x1416469b6 class_142027d70::class_142027d70
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142051de0 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x142051de0 vtable_142051de0 [code]
 * interface:
 *   signature: i64@rax class_142051de0__vf7(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051de0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x90_64 */

struct s_141646960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646960_32) == 352, "");

struct s_141646960_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646960_33) == 64, "");

struct s_141620a80_2; /* likely: accessed elsewhere (types.h) */

struct class_142027d70; /* likely: a class, its layout is in types.h */

// 0x141646960 class_142051de0__vf7 (127 bytes)
// likely: the result (heuristic)
void *class_142051de0__vf7(struct class_142051de0 *this, void *a2, int32_t a3)
{
    struct s_141646960_33 *v1;
    void *v2, *v3;
    struct s_141620a80_2 *v4;
    struct class_142027d70 *v5;

    v1 = (struct s_141646960_33 *)this->f0x28_64;
    v2 = *(ptr_u *)(this->f0x90_64 + 344);
    v3 = (void *)v1->f0x38_64;
    v4 = *(ptr_u *)(v2 + ((int64_t)a3 << 3));
    v5 = (struct class_142027d70 *)VCALL(v3, 10)(v3, 216, 0, v2) /* likely */;
    if (v5 == NULL) {
        *(uint64_u *)a2 = 0;
    } else {
        *(uint64_u *)a2 = class_142027d70__ctor(v5, this, v1, v4);
    }
    return a2;
}
