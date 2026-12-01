/* class_142055f58::class_142055f58 @ 0x1416757b0
 * name: class_142055f58::class_142055f58 (vtable); C name class_142055f58__ctor
 * 258 bytes, 7 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416757d5 class_142025148::class_142025148 (218)
 *   0x141675813 (indirect)
 *   0x14167583e sub_141646bc0
 *   0x14167585e class_142055ed8::class_142055ed8
 *   0x141675869 sub_141654c40
 *   0x14167587c (indirect)
 *   0x14167588d class_1420251b0::class_1420251b0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142055478 g_142055478 arg
 *   0x142055f58 g_142055f58 stored
 *   0x142055fc0 g_142055fc0 stored
 *   0x1423a5f08 g_1423a5f08 read 8
 * constructor candidate of class_142055f58 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142055f58__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416757b0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416757b0_3) == 36, "");

struct s_1416757b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[416];
    uint64_t f0x1e0_64; /* struct s_1416757b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416757b0_1) == 488, "");

struct class_142055f58; /* likely: a class, its layout is in types.h; fields used here: f0x78_32, f0xd0_64 */

struct class_142055ed8; /* likely: a class, its layout is in types.h */

struct s_1416757b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416757b0_32) == 208, "");

struct class_142055fc0; /* likely: a class, its layout is in types.h */

// 0x1416757b0 class_142055f58__ctor (258 bytes)
// likely: the result (heuristic)
struct class_142055f58 *class_142055f58__ctor(struct class_142055f58 *this, struct s_1416757b0_1 *a2, void *a3, struct s_1416757b0_3 *a4)
{
    void *v1, *v4;
    struct class_142055ed8 *v2;
    uint64_t v3;
    struct class_142055fc0 *v5;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    class_142025148__ctor_218((struct class_142025148 *)this, a2, &g_142055478);
    this->vt = (void *)&g_142055f58;
    this->f0xd0_64 = (uint64_t)a4;
    if (a4 != NULL) {
        a4->f0x20_32 = (a4->f0x20_32 + 1) & 0x8fbfffff;
    }
    this->f0x78_32 = 11;
    v1 = (void *)a2->f0x38_64;
    v2 = (struct class_142055ed8 *)VCALL(v1, 10)(v1, 216, 0) /* likely */;
    if (v2 != NULL) {
        v3 = *(uint64_u *)(a2->f0x1e0_64 + 200);
        v2 = (struct class_142055ed8 *)class_142055ed8__ctor(v2, a2, a3, *(uint64_u *)sub_141646bc0(a2, shadow_0, 0, *(uint64_u *)&g_1423a5f08), v3, 1, 1);
    }
    sub_141654c40(this, v2);
    v4 = (void *)a2->f0x38_64;
    v5 = (struct class_142055fc0 *)VCALL(v4, 10)(v4, 80, 0) /* likely */;
    if (v5 != NULL) {
        class_1420251b0__ctor((struct class_1420251b0 *)v5, this);
        v5->vt = (void *)&g_142055fc0;
    }
    return this;
}
