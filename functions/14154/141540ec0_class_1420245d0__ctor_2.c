/* class_1420245d0::class_1420245d0 (2) @ 0x141540ec0
 * name: class_1420245d0::class_1420245d0 (2) (vtable); C name class_1420245d0__ctor_2
 * 176 bytes, 1 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141540edb class_142023d60::class_142023d60
 *   0x141540f01 sub_1414fd840
 *   0x141540f14 sub_14152f950
 *   0x141540f42 sub_141508960
 *   0x141540f52 sub_1414ddd30
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420245d0 g_1420245d0 stored
 *   0x142024618 g_142024618 stored
 * constructor candidate of class_1420245d0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420245d0__ctor_2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141540ec0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414fd840_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141540ec0_1) == 240, "");

struct class_1420245d0; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_64 */

struct s_1414fd840_0; /* likely: accessed elsewhere (types.h) */

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

// 0x141540ec0 class_1420245d0__ctor_2 (176 bytes)
// likely: the result (heuristic)
struct class_1420245d0 *class_1420245d0__ctor_2(struct class_1420245d0 *this, struct s_141540ec0_1 *a2)
{
    void *v1;

    class_142023d60__ctor((struct class_142023d60 *)this, a2);
    this->vt = (void *)&g_1420245d0;
    v1 = (void *)this + 32;
    *(ptr_u *)v1 = (void *)&g_142024618;
    sub_14152f950((struct class_14201a6b0 *)v1, (void *)a2 + 232, sub_1414fd840(a2->f0xe8_64, 23));
    this->f0x78_64 = 0xbff0000000000000;
    this->f0x80_64 = 0xbff0000000000000;
    sub_141508960((void *)a2 + 232, this == NULL ? 0 : (uint64_t)v1);
    sub_1414ddd30(a2, v1, v1);
    return this;
}
