/* class_142010328::class_142010328 @ 0x1413c0c80
 * name: class_142010328::class_142010328 (vtable); C name class_142010328__ctor
 * 193 bytes, 6 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c0cc2 (indirect)
 *   0x1413c0cd4 class_1420086e0::class_1420086e0
 *   0x1413c0cec class_141dfda10::class_141dfda10
 *   0x1413c0cfc (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142010328 g_142010328 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_142010328 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142010328__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010328; /* likely: a class, its layout is in types.h; fields used here: f0x68_32, f0x6c_32, f0x70_32, f0x74_32, f0x78_32 */

struct s_1413c0c80_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c0c80_3) == 16, "");

struct s_1413c0c80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c0c80_1) == 32, "");

struct class_1420086e0; /* likely: a class, its layout is in types.h */

// 0x1413c0c80 class_142010328__ctor (193 bytes)
// likely: the result (heuristic)
struct class_142010328 *class_142010328__ctor(struct class_142010328 *this, struct s_1413c0c80_1 *a2, void *a3, struct s_1413c0c80_3 *a4)
{
    void *v1;
    struct class_1420086e0 *v2;
    struct class_1420086e0 *v3;
    uint32_t v4, v5, v6;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 3;
    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_1420086e0 *)VCALL(v1, 14)(v1, a2->f0x18_64, 64, &shadow_0) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_1420086e0 *)class_1420086e0__ctor(v2, a2->f0x18_64, a4);
    }
    class_141dfda10__ctor((struct class_141dfda10 *)this, v3, 1);
    if (v3 != NULL) {
        v3->vt->vf2(v3) /* likely */;
    }
    this->vt = (void *)&g_142010328;
    v4 = a4->f0xc_32;
    v5 = a4->f0x8_32;
    v6 = a4->f0x4_32;
    this->f0x68_32 = a4->f0x0_32;
    this->f0x6c_32 = v6;
    this->f0x70_32 = v5;
    this->f0x74_32 = v4;
    this->f0x78_32 = *(uint32_u *)a3;
    return this;
}
