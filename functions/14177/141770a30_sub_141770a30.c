/* sub_141770a30 @ 0x141770a30
 * 316 bytes, 23 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb8a0, unwind sub_1419fb8ba, unwind sub_1419fb8d4, unwind sub_1419fb8ee
 * calls:
 *   0x141770a69 (indirect)
 *   0x141770a98 sub_141747170
 *   0x141770aaa (indirect)
 *   0x141770aba class_1420747c8::class_1420747c8
 *   0x141770ac7 sub_141747170
 *   0x141770ad9 (indirect)
 *   0x141770ae9 class_142074788::class_142074788
 *   0x141770af7 sub_141747170
 *   0x141770b09 (indirect)
 *   0x141770b19 class_142074748::class_142074748
 *   0x141770b23 sub_141747170
 *   0x141770b35 (indirect)
 *   0x141770b45 class_142074708::class_142074708
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142072d70 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_141770a30(i64 a0@rcx, i8 a1@rdx, i8 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142072d70; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x20_64 */

struct s_141770a30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141770a30_32) == 8, "");

// 0x141770a30 sub_141770a30 (316 bytes)
// likely: the result; parameter a4 (heuristic)
int8_t sub_141770a30(struct class_142072d70 *this, uint8_t a2, uint64_t a3, uint64_t a4)
{
    struct s_141770a30_32 *v1, *v4, *v5, *v7, *v9, *v11;
    uint8_t v2;
    void *v3, *v6, *v8, *v10;

    v1 = (struct s_141770a30_32 *)this->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1, a3, a4, 0xfffffffffffffffe) /* likely */;
        this->f0x20_64 = 0;
    }
    if (a2 == 0) {
        this->f0x10_32 = this->f0x10_32 & 0xfffffffd;
    } else {
        this->f0x10_32 = this->f0x10_32 | 2;
    }
    if ((uint8_t)a3 == 0) {
        this->f0x10_32 = this->f0x10_32 & 0xfffffffe;
    } else {
        this->f0x10_32 = this->f0x10_32 | 1;
    }
    v2 = this->f0x10_32;
    if ((v2 & 2) == 0) {
        if ((v2 & 1) == 0) {
            v3 = (void *)sub_141747170();
            v4 = (struct s_141770a30_32 *)VCALL(v3, 0)(v3, 24, 0) /* likely */;
            if (v4 == NULL) {
                v5 = NULL;
            } else {
                v5 = (struct s_141770a30_32 *)class_142074708__ctor((struct class_142074708 *)v4);
            }
        } else {
            v6 = (void *)sub_141747170();
            v7 = (struct s_141770a30_32 *)VCALL(v6, 0)(v6, 48, 0) /* likely */;
            if (v7 == NULL) {
                v5 = NULL;
            } else {
                v5 = (struct s_141770a30_32 *)class_142074748__ctor((struct class_142074748 *)v7);
            }
        }
    } else if ((v2 & 1) == 0) {
        v8 = (void *)sub_141747170();
        v9 = (struct s_141770a30_32 *)VCALL(v8, 0)(v8, 24, 0) /* likely */;
        if (v9 == NULL) {
            v5 = NULL;
        } else {
            v5 = (struct s_141770a30_32 *)class_142074788__ctor((struct class_142074788 *)v9);
        }
    } else {
        v10 = (void *)sub_141747170();
        v11 = (struct s_141770a30_32 *)VCALL(v10, 0)(v10, 48, 0) /* likely */;
        if (v11 == NULL) {
            v5 = NULL;
        } else {
            v5 = (struct s_141770a30_32 *)class_1420747c8__ctor((struct class_1420747c8 *)v11);
        }
    }
    this->f0x20_64 = (uint64_t)v5;
    return v5 != NULL;
}
