/* class_141c49ad8::vf13 @ 0x140626ae0
 * name: class_141c49ad8::vf13 (vtable); C name class_141c49ad8__vf13
 * 551 bytes, 25 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140626b04 sub_1403b6a50
 *   0x140626b22 sub_140340df0
 *   0x140626b3e sub_140340df0
 *   0x140626b5a sub_140340df0
 *   0x140626b76 sub_140340df0
 *   0x140626b9b sub_140340df0
 *   0x140626bc0 sub_140340df0
 *   0x140626be5 sub_140340df0
 *   0x140626bfa sub_14033eb60
 *   0x140626c0f sub_14033eb60
 *   0x140626c24 sub_14033eb60
 *   0x140626c36 sub_14033eb60
 *   0x140626c7f sub_14033eb60
 *   0x140626c8b sub_14033eb60
 *   0x140626c97 sub_14033eb60
 *   0x140626ca3 sub_14033eb60
 *   0x140626caf sub_14033eb60
 *   0x140626cbb sub_14033eb60
 *   0x140626cc7 sub_14033eb60
 *   0x140626cd3 sub_14033eb60
 *   0x140626ce3 sub_14033eb60
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8ef4 g_1423b8ef4 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141c49ad8 (slot 13, overrides sub_1403b6a50; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 13 of 0x141c49ad8 vtable_141c49ad8 [code]
 *   slot 13 of 0x141c49e10 vtable_141c49e10 [code]
 * interface:
 *   signature: void class_141c49ad8__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c49ad8::vf94 at 0x1406170a6, through class_141c49ad8::vf13
 * virtual caller (likely): class_141c49ad8::vf61 at 0x140617228, through class_141c49ad8::vf13
 */
struct s_140626ae0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140626ae0_1) == 28, "");

struct class_141c49ad8; /* likely: a class, its layout is in types.h */

struct s_140626ae0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint8_t f0x450_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140626ae0_32) == 1105, "");

// 0x140626ae0 class_141c49ad8__vf13 (551 bytes)
// likely: that there is no result (heuristic)
void class_141c49ad8__vf13(struct class_141c49ad8 *this, struct s_140626ae0_1 *a2)
{
    void *v1, *v2, *v3, *v4;
    uint32_t v5;
    struct s_140626ae0_32 *v6;

    sub_1403b6a50(this, a2);
    v1 = (void *)this + 208;
    sub_140340df0(v1, a2, this, 0xffffffff, 0);
    v2 = (void *)this + 320;
    sub_140340df0(v2, a2, this, 0xffffffff, 0);
    v3 = (void *)this + 408;
    sub_140340df0(v3, a2, this, 0xffffffff, 0);
    v4 = (void *)this + 584;
    sub_140340df0(v4, a2, this, 0xffffffff, 0);
    if ((int32_t)a2->f0x8_32 >= 845) {
        sub_140340df0((void *)this + 672, a2, this, 0xffffffff, 0);
    }
    if ((int32_t)a2->f0x8_32 >= 851) {
        sub_140340df0((void *)this + 760, a2, this, 0xffffffff, 0);
    }
    if ((int32_t)a2->f0x8_32 >= 854) {
        sub_140340df0((void *)this + 848, a2, this, 0xffffffff, 0);
    }
    if ((int32_t)a2->f0x8_32 <= 538) {
        sub_14033eb60(v4);
    }
    if ((int32_t)a2->f0x8_32 <= 580) {
        sub_14033eb60(v3);
    }
    if ((int32_t)a2->f0x8_32 <= 866) {
        sub_14033eb60((void *)this + 760);
    }
    if ((int32_t)a2->f0x10_32 <= 6) {
        sub_14033eb60((void *)this + 936);
    }
    if (*(uint32_u *)&g_1423b8e00 != 0 || *(uint32_u *)&g_1423c1728 == 0) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)&g_1424fb810;
        if (v6 == NULL || (v6->f0x450_8 & 0x20) != 0) {
            v5 = 0;
        } else {
            v5 = 1;
        }
    }
    if (a2->f0x18_32 != 0 && (*(uint32_u *)&g_1423b8ef4 != 0 || v5 != 0)) {
        sub_14033eb60(v2);
        sub_14033eb60(v4);
        sub_14033eb60((void *)this + 936);
        sub_14033eb60((void *)this + 1024);
        sub_14033eb60(v3);
        sub_14033eb60((void *)this + 672);
        sub_14033eb60((void *)this + 760);
        sub_14033eb60((void *)this + 848);
        if (v5 != 0) {
            sub_14033eb60(v1);
        }
    }
    return;
}
