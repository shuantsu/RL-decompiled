/* class_141c9e040::vf78 @ 0x140793410
 * name: class_141c9e040::vf78 (vtable); C name class_141c9e040__vf78
 * 149 bytes, 7 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140793453 sub_14094ce20
 *   0x140793496 sub_14077d010
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c9e040 (slot 78, overrides class_141c9dd98::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141c9e040 vtable_141c9e040 [code]
 * interface:
 *   signature: i32@rax class_141c9e040__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407d0620_0; /* likely: accessed elsewhere (types.h) */

struct class_141c9e040; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x98_64 */

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_140793410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint8_t f0x120_8;
    uint8_t _pad_0x121[3];
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140793410_32) == 296, "");

// 0x140793410 class_141c9e040__vf78 (149 bytes)
// likely: the result (heuristic)
int32_t class_141c9e040__vf78(struct class_141c9e040 *this, uint64_t a2, struct s_1407d0620_0 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    struct s_140793410_32 *v2;
    struct s_14094ce20_0 *v3;

    v1 = (void *)a6;
    v2 = (struct s_140793410_32 *)a5;
    if ((uint64_t)a3 == this->f0x98_64) {
        this->f0x90_32 = this->f0x90_32 | 4;
        return 1;
    }
    if (a3 != NULL) {
        sub_14077d010(v2, a3, v1, 0, a4, a2, 0xffffffff, 0xffffffff);
        return 1;
    }
    v2->f0x120_8 = 2;
    v3 = *(ptr_u *)&g_1424ffc98;
    if (v3 != NULL) {
        v2->f0x124_32 = (uint32_t)sub_14094ce20(v3);
    }
    return 0;
}
